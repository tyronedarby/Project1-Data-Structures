# 📚 School System – Linked List Implementation in C++

## 👤 Author

**Tyrone Darby**

---

## 📌 Project Description

The **School System** project is a C++ console application that demonstrates the implementation of a **singly linked list** using object-oriented programming principles.

The program allows users to manage student records dynamically. Each student record contains:

* Student ID
* First Name
* Last Name
* Age

The system provides a menu-driven interface that enables users to perform various linked list operations such as insertion, deletion, searching, traversal, and counting nodes.

---

## 🛠 Features

The program supports the following operations:

1. Insert a student at the beginning of the list
2. Insert a student at the end of the list
3. Insert a student at a specific position
4. Traverse (display) the list
5. Delete the first student
6. Delete the last student
7. Delete a student at a specific position
8. Search for a student by ID
9. Count the number of students in the list
10. Exit the program

---

## 🧠 Data Structure Used

### Singly Linked List

Each student is stored as a node in a singly linked list.

```cpp
struct school
{
    int stud_ID;
    string first_name;
    string last_name;
    int age;
    school *next;
};
```

Each node contains:

* Student information
* A pointer to the next node

---

## 🏗 Program Structure

### 1️⃣ `struct school`

Defines the node structure for storing student data.

### 2️⃣ `class list`

Handles all linked list operations including:

* Node creation
* Insertions
* Deletions
* Searching
* Counting
* Displaying

### 3️⃣ `class menu`

Provides a user interface to interact with the linked list using a switch-case menu system.

### 4️⃣ `main()`

Creates a `menu` object and launches the system.

---

## ▶️ How to Compile and Run

### Using g++ (Recommended)

```bash
g++ school_system.cpp -o school_system
./school_system
```

### Using an IDE

You may also compile and run the project using:

* CodeBlocks
* Visual Studio
* Dev C++
* Any C++ compatible IDE

---

## 💻 System Requirements

* C++ compiler (C++11 or later recommended)
* Windows OS (uses `system("cls")`, `system("pause")`, and `system("color 90")`)

> ⚠ Note: The console color and clear screen commands are Windows-specific.

---

## 📚 Learning Objectives

This project demonstrates:

* Dynamic memory allocation using `new` and `delete`
* Pointer manipulation
* Linked list traversal
* Object-Oriented Programming (OOP)
* Menu-driven program design
* Basic data structure implementation in C++

---

## ⚠ Known Limitations

* No persistent data storage (data resets when program restarts)
* Limited input validation
* Some functions may cause runtime errors if invalid positions are entered
* Windows-specific system commands used

---

## 🚀 Future Improvements

* Add input validation
* Convert to a doubly linked list
* Add file storage (save/load records)
* Improve search output (display found record)
* Remove Windows-specific system commands for portability
* Add exception handling

---

## 📄 License

This project is created for educational purposes.

---
