# 📒 Contact Book System

A simple Contact Book Management System developed using **C++** as a Data Structures project.

The project allows users to manage their contacts through a simple console-based interface. It demonstrates the practical use of different data structures and their basic operations.

## 📌 Project Overview

The Contact Book System helps users manage their personal contacts easily.

Users can:
- Add new contacts.
- Display all contacts.
- Search for a contact using ID.
- Delete contacts.
- Add contacts to favorites.
- Display favorite contacts.
- Add contacts to a waiting queue.
- Process waiting contacts.
- Restore the last deleted contact.
- Display contacts using an AVL Tree.

## 🛠️ Technologies Used

- C++
- Object-Oriented Programming (OOP)
- Data Structures
- Visual Studio Code
- GCC Compiler

## 🧠 Data Structures Used

This project implements five main data structures:

| Data Structure | Usage |
|---|---|
| Array | Stores favorite contacts. |
| Linked List | Stores and manages all contacts. |
| Queue | Manages contacts waiting to be added. |
| Stack | Restores the last deleted contact. |
| AVL Tree | Provides efficient searching and sorted display by ID. |

### 1. Array
Used to store favorite contacts with a fixed maximum capacity of 100 contacts.

### 2. Linked List
Used as the main storage for contacts. It supports insertion, deletion, searching, and displaying contacts.

### 3. Queue
Used to manage waiting contacts based on the FIFO principle (First In, First Out).

### 4. Stack
Used to restore the last deleted contact based on the LIFO principle (Last In, First Out).

### 5. AVL Tree
A self-balancing Binary Search Tree used to search, insert, and delete contacts efficiently.

## 📂 Project Structure

```text
ContactBookSystem/
│
├── main.cpp
├── Contact.h
│
├── ContactList.h
├── ContactList.cpp
│
├── FavoriteArray.h
├── FavoriteArray.cpp
│
├── ContactQueue.h
├── ContactQueue.cpp
│
├── UndoStack.h
├── UndoStack.cpp
│
├── AVLTree.h
├── AVLTree.cpp
│
└── README.md
```

## ⚙️ Installation and Setup

### Requirements

- C++ Compiler (GCC / MinGW)
- Visual Studio Code (or any C++ IDE)

### Step 1: Clone the Repository

```bash
git clone https://github.com/mostafafaiz2020-byte/DSA.git
```

### Step 2: Open the Project Folder

```bash
cd DSA
```

### Step 3: Compile the Project

```bash
g++ main.cpp ContactList.cpp FavoriteArray.cpp ContactQueue.cpp UndoStack.cpp AVLTree.cpp -o ContactBook
```

### Step 4: Run the Program

On Windows:

```bash
.\ContactBook.exe
```

## 🖥️ Main Menu

When you run the program, you will see the following menu:

```text
================================
       CONTACT BOOK SYSTEM
================================

1. Add Contact
2. Display All Contacts
3. Search Contact
4. Delete Contact
5. Add Favorite Contact
6. Display Favorites
7. Add Contact to Waiting Queue
8. Process Waiting Queue
9. Undo Last Deleted Contact
10. Display AVL Tree
0. Exit

================================
Choose an option:
```

## 🎯 Project Objectives

- Understand and implement basic data structures.
- Practice using pointers and dynamic memory allocation.
- Apply linked lists, stacks, and queues in a real-world application.
- Understand AVL Tree rotations and balancing.
- Improve C++ programming and problem-solving skills.

## 👨‍💻 Project Information

**Project Name:** Contact Book System

**Course:** Data Structures

**Programming Language:** C++

**Development Environment:** Visual Studio Code

---

⭐ If you find this project useful, feel free to explore the source code!
