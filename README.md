# 🏨 Hotel Transylvania Management System

A fully functional console-based Hotel Management System built in C. The system supports four distinct user roles — Guest, Staff, Receptionist, and Admin — each with dedicated login panels and role-specific features. All data is saved and loaded automatically using file-based persistence.

---

## 📌 Project Overview

Hotel Transylvania simulates a real hotel operation workflow. Guests can browse and request rooms, Receptionists manage the full booking lifecycle, Staff can track attendance and salary, and Admins oversee the entire system including payroll, statistics, and services.

---

## 👥 User Roles

| Role | Key Responsibilities |
|---|---|
| **Guest** | View available rooms, request reservations, edit profile, request services |
| **Receptionist** | Confirm bookings, check-in/check-out guests, manage room status, generate reports |
| **Staff** | View salary, mark attendance, submit feedback, view room status |
| **Admin** | Manage salary, view staff/guest details, manage hotel services, view statistics |

---

## 🛏️ Room Types & Pricing

| Type | Room Numbers | Price Per Day |
|---|---|---|
| Single | 101 – 105 | 2,000 BDT |
| Double | 201 – 205 | 4,000 BDT |
| Premium | 301 – 305 | 7,000 BDT |

---

## 🔄 Room Lifecycle

```
Available → Requested → Booked → Occupied → Available
   (Guest)   (Receptionist) (Check-in)  (Check-out)
```

---

## ✨ Features

**Guest Panel**
- ✅ Register and login with ID and password
- ✅ View all available rooms
- ✅ Request a room reservation
- ✅ Request meal or housekeeping service
- ✅ Edit profile (name, ID, password)

**Receptionist Panel**
- ✅ View all rooms with live status
- ✅ Confirm guest reservations (Requested → Booked)
- ✅ Check-in guests (Booked → Occupied)
- ✅ Check-out guests (Occupied → Available)
- ✅ Cancel reservations
- ✅ View occupied rooms
- ✅ Generate daily room status report with occupancy rate
- ✅ Add new rooms to the system

**Staff Panel**
- ✅ View salary with attendance bonus calculation
- ✅ Mark daily attendance
- ✅ Submit feedback (saved to file)
- ✅ View current room status

**Admin Panel**
- ✅ Edit admin profile
- ✅ View and update staff salary
- ✅ View salary structure for all roles
- ✅ Manage hotel services (view, add, remove)
- ✅ View all staff and guest details
- ✅ Hotel statistics dashboard (users, rooms, occupancy rate, revenue estimate)

---

## 💾 Data Persistence

All data is automatically saved to and loaded from local text files:

| File | Contents |
|---|---|
| `Guest.txt` | Registered guest records |
| `Staff.txt` | Staff records with salary and attendance |
| `Admin.txt` | Admin credentials |
| `Receptionist.txt` | Receptionist credentials |
| `Rooms.txt` | Room numbers, types, and live status |
| `staff_feedback.txt` | Staff submitted feedback |
| `hotel_services.txt` | Custom services added by admin |

---

## 🗂️ Project Structure

```
hotel-transylvania-management-system/
│
└── HotelManagement.c      # Complete system in a single C file
```

### Key Functions Overview

```
main()                  → Entry point and role selection menu
SignUp()                → Register Guest / Staff / Admin / Receptionist
Login()                 → Authenticate any user type

GuestMenu()             → Guest dashboard
ReceptionistMenu()      → Receptionist dashboard
StaffMenu()             → Staff dashboard
AdminMenu()             → Admin dashboard

saveAllData()           → Save all records to files
loadAllData()           → Load all records from files
initRooms()             → Initialize default room setup
```

---

## 🚀 How to Run

### Prerequisites
- GCC compiler installed (or any C compiler)
- Terminal / Command Prompt

### Steps

```bash
# Step 1: Clone the repository
git clone https://github.com/jahan751/hotel-transylvania-management-system.git

# Step 2: Navigate to the project folder
cd hotel-transylvania-management-system

# Step 3: Compile the program
gcc HotelManagement.c -o hotel

# Step 4: Run the program
./hotel          # Mac/Linux
hotel.exe        # Windows
```

---

## 💻 Sample Output

```
~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~
      WELCOME TO HOTEL TRANSYLVANIA
~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~

Room Types--
     > Single---------2k per day
     > Double---------4k per day
     > Premium--------7k per day

Register/login as :

a. Guest
b. Staff
c. Admin
d. Receptionist
e. Exit

Enter your choice:
```

---

## 🛠️ Technologies Used

- **Language:** C
- **Concepts:** Structs, File I/O, Functions, String Handling, Multi-role Authentication
- **Compiler:** GCC
- **IDE:** VS Code / Code::Blocks

---

## 📬 Contact

- 📧 ijm.jahan751@gmail.com
- 💼 [LinkedIn](https://www.linkedin.com/in/israt-jahan-31d10m2004y)
