# 🏨 Hotel Management System | C++

A simple menu-driven **Hotel Management System developed in C++** as a college programming project. The project is designed to handle basic hotel operations such as room availability, guest check-in, room service billing, guest search and checkout invoice generation.

This project demonstrates the practical implementation of fundamental C++ programming concepts through a small hotel management application.

## 📖 About the Project

The Hotel Management System is a console-based application that helps manage basic hotel activities. Users can view available and occupied rooms, register guests, add food or service charges, search guest records and generate a final bill at the time of checkout.

The project was developed to apply concepts learned in C++ programming in a practical and interactive way.

## ✨ Features

- **Room Status:** View room numbers, room categories, daily rates and availability.
- **Guest Check-In:** Register a guest with name, contact number and duration of stay.
- **Room Service:** Add food or service charges to the guest's bill.
- **Guest Search:** Search guest records by name or phone number.
- **Check-Out:** Calculate room charges, additional expenses and GST.
- **Invoice Generation:** Display a detailed bill before confirming checkout.
- **Room Availability Update:** Automatically free a room after successful checkout.

## 🏨 Room Details

| Room No. | Room Type | Rate per Day |
|---|---|---:|
| 101 | Standard | ₹1,500 |
| 102 | Standard | ₹1,500 |
| 201 | Deluxe | ₹2,500 |
| 202 | Deluxe | ₹2,500 |
| 301 | Suite | ₹4,000 |

## 🛠️ Technologies & Concepts

- **Language:** C++
- **Library:** Standard Template Library (STL)
- **Data Structures:** Structures and Vectors
- **Concepts Used:**
  - Functions
  - Structures (`struct`)
  - Vectors (`vector`)
  - Pointers
  - Loops and Conditional Statements
  - String Handling
  - Input/Output Formatting (`iomanip`)

## 📋 Main Menu

The program provides the following options through a console-based menu:

1. View Room Status
2. Check-In Guest
3. Room Service (Add Food)
4. Check-Out & Bill
5. Search Guest Record
6. Exit

## 💰 Billing Calculation

The bill is calculated based on the room's daily rate, number of days stayed and additional food/service expenses.

| Component | Calculation |
|---|---|
| Room Charges | Room Rate × Days Stayed |
| Food Charges | Total Food/Service Orders |
| Subtotal | Room Charges + Food Charges |
| GST | 12% of Subtotal |
| Total Bill | Subtotal + GST |

## ▶️ How to Run the Project

### Compile

```bash
g++ hotel_management.cpp -o hotel
```

### Run

**Windows:**
```bash
hotel.exe
```

**Linux/macOS:**
```bash
./hotel
```

## 📁 Project Structure

```text
Hotel-Management-System/
│
├── hotel_management.cpp
└── README.md
```

## ⚠️ Limitations

- Guest and room records are stored temporarily in memory.
- Data is not saved after the program is closed.
- The system contains a predefined number of rooms.
- The application is operated through a command-line interface.

## 🎓 Project Purpose

This project was developed as part of a college programming project to understand and implement fundamental C++ concepts through a practical application.

---

**Language:** C++  
**Project Type:** College Programming Project  
