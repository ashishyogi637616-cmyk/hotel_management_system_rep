/*
 * Hotel Management System (C++)
 * Features: Room Status, Check-In, Food Service, Check-Out & Invoice, Guest Search
 */
#include <iostream>
#include <vector>
#include <string>
#include <iomanip>

using namespace std;

struct Guest {
    string name = "", phone = "";
    int days = 0;
    double foodBill = 0.0;
};

struct Room {
    int roomNo;
    string type;
    double rate;
    bool isOccupied = false;
    Guest guest;
};

vector<Room> rooms = {
    {101, "Standard", 1500.0}, {102, "Standard", 1500.0},
    {201, "Deluxe",   2500.0}, {202, "Deluxe",   2500.0},
    {301, "Suite",    4000.0}};

Room* findRoom(int roomNo) {
    for (auto& r : rooms)
        if (r.roomNo == roomNo) return &r;
    return nullptr;
}

void viewRooms() {
    cout << "\n=================================================================\n"
         << left << setw(8) << "Room" << setw(14) << "Type" << setw(14) << "Rate/Day" << setw(16) << "Status" << "Guest\n"
         << "-----------------------------------------------------------------\n";
    for (const auto& r : rooms) {
        cout << left << setw(8) << r.roomNo << setw(14) << r.type << "INR " << setw(10)
             << fixed << setprecision(2) << r.rate << setw(16)
             << (r.isOccupied ? "Occupied" : "Available") << (r.isOccupied ? r.guest.name : "-") << "\n";
    }
    cout << "=================================================================\n";
}

void checkIn() {
    int rNo;
    cout << "\nEnter Room Number to Check-In: ";
    if (!(cin >> rNo)) { cin.clear(); cin.ignore(1000, '\n'); return; }
    Room* r = findRoom(rNo);
    if (!r) { cout << "Error: Invalid Room Number!\n"; return; }
    if (r->isOccupied) { cout << "Error: Room " << rNo << " is already occupied!\n"; return; }

    cin.ignore();
    cout << "Enter Guest Name: "; getline(cin, r->guest.name);
    cout << "Enter Contact Number: "; getline(cin, r->guest.phone);
    cout << "Enter Days of Stay: ";
    if (!(cin >> r->guest.days) || r->guest.days <= 0) {
        cout << "Invalid days!\n"; cin.clear(); cin.ignore(1000, '\n'); return;
    }
    r->guest.foodBill = 0.0;
    r->isOccupied = true;
    cout << "Success: Room " << rNo << " checked-in to '" << r->guest.name << "' for " << r->guest.days << " days!\n";
}

void orderFood() {
    int rNo;
    cout << "\nEnter Room Number for Room Service: ";
    if (!(cin >> rNo)) { cin.clear(); cin.ignore(1000, '\n'); return; }
    Room* r = findRoom(rNo);
    if (!r || !r->isOccupied) { cout << "Error: Room is invalid or not occupied!\n"; return; }

    double amount;
    cout << "Enter Food/Service Order Amount (INR): ";
    if (!(cin >> amount) || amount <= 0) {
        cout << "Invalid amount!\n"; cin.clear(); cin.ignore(1000, '\n'); return;
    }
    r->guest.foodBill += amount;
    cout << fixed << setprecision(2) << "Success: INR " << amount << " added to Room " << rNo
         << " (Total Food: INR " << r->guest.foodBill << ")\n";
}

void checkOut() {
    int rNo;
    cout << "\nEnter Room Number for Check-Out: ";
    if (!(cin >> rNo)) { cin.clear(); cin.ignore(1000, '\n'); return; }
    Room* r = findRoom(rNo);
    if (!r || !r->isOccupied) { cout << "Error: Room is invalid or not occupied!\n"; return; }

    double roomCharges = r->rate * r->guest.days, foodCharges = r->guest.foodBill;
    double subtotal = roomCharges + foodCharges, gst = subtotal * 0.12, total = subtotal + gst;

    cout << "\n==============================================\n           HOTEL CHECK-OUT INVOICE            \n==============================================\n";
    cout << " Guest Name   : " << r->guest.name << "\n Phone Number : " << r->guest.phone << "\n";
    cout << " Room No/Type : " << r->roomNo << " (" << r->type << ")\n Days Stayed  : " << r->guest.days << " day(s) @ INR " << r->rate << "/day\n";
    cout << "----------------------------------------------\n" << fixed << setprecision(2);
    cout << " Room Charges : INR " << setw(10) << roomCharges << "\n Food Charges : INR " << setw(10) << foodCharges << "\n";
    cout << " Subtotal     : INR " << setw(10) << subtotal << "\n GST (12%)    : INR " << setw(10) << gst << "\n";
    cout << "==============================================\n TOTAL AMOUNT : INR " << setw(10) << total << "\n==============================================\n";

    char confirm;
    cout << "Confirm payment and check-out? (y/n): "; cin >> confirm;
    if (confirm == 'y' || confirm == 'Y') {
        r->isOccupied = false; r->guest = Guest();
        cout << "Payment received! Room " << rNo << " is now available.\n";
    } else { cout << "Check-out cancelled.\n"; }
}

void searchGuest() {
    cin.ignore();
    string query;
    cout << "\nEnter Guest Name or Phone to search: "; getline(cin, query);
    bool found = false;
    for (const auto& r : rooms) {
        if (r.isOccupied && (r.guest.name.find(query) != string::npos || r.guest.phone.find(query) != string::npos)) {
            cout << "Found: Room " << r.roomNo << " (" << r.type << ") | Name: " << r.guest.name
                 << " | Phone: " << r.guest.phone << " | Days: " << r.guest.days << "\n";
            found = true;
        }
    }
    if (!found) cout << "No matching guest record found.\n";
}

int main() {
    int choice;
    while (true) {
        cout << "\n========================================\n"
             << "      HOTEL MANAGEMENT SYSTEM (C++)     \n"
             << "========================================\n"
             << " 1. View Room Status\n 2. Check-In Guest\n"
             << " 3. Room Service (Add Food)\n 4. Check-Out & Bill\n"
             << " 5. Search Guest Record\n 6. Exit\n"
             << "========================================\n"
             << "Enter choice (1-6): ";
        if (!(cin >> choice)) { cin.clear(); cin.ignore(1000, '\n'); continue; }

        switch (choice) {
            case 1: viewRooms(); break;
            case 2: checkIn(); break;
            case 3: orderFood(); break;
            case 4: checkOut(); break;
            case 5: searchGuest(); break;
            case 6: cout << "\nThank you for using Hotel Management System!\n"; return 0;
            default: cout << "Invalid option! Please enter 1 to 6.\n";
        }
    }
}