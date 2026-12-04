# 🌐 Browser Tab Management System in C

A menu-driven **Browser Tab Management System** developed using the C programming language. This project demonstrates the practical implementation of two fundamental data structures: **Doubly Linked List** and **Stack**.

## 📌 Project Overview

The Browser Tab Management System simulates basic browser tab operations. Users can open new tabs, navigate between tabs, switch to a particular tab, close the current tab, and restore recently closed tabs.

The project focuses on understanding how data structures work in real-world applications.

## ✨ Features

- **Open New Tab:** Create a new browser tab with a unique ID, title, and URL.
- **Display All Tabs:** View all currently open tabs.
- **Switch Tab:** Switch to a specific tab using its ID.
- **Next Tab:** Navigate to the next tab.
- **Previous Tab:** Navigate to the previous tab.
- **Close Current Tab:** Close the currently active tab.
- **Restore Recently Closed Tab:** Restore the most recently closed tab.
- **Memory Cleanup:** Free dynamically allocated memory when exiting the program.

## 🛠️ Technologies Used

- Programming Language: C
- Compiler: GCC
- IDE: Visual Studio Code
- Header Files: `stdio.h`, `stdlib.h`, `string.h`

## 🧠 Data Structures Used

### 1. Doubly Linked List

Used to manage currently open browser tabs.

Each node contains:
- Tab ID
- Tab Title
- Tab URL
- Pointer to the previous tab
- Pointer to the next tab

**Why Doubly Linked List?**

It allows navigation in both forward and backward directions between browser tabs.

### 2. Stack

Used to manage recently closed tabs.

**Why Stack?**

Stack follows the LIFO (Last In, First Out) principle. Therefore, the most recently closed tab is restored first.

## ⚙️ How the Project Works

1. When a user opens a tab, a new node is inserted into the Doubly Linked List.
2. The current pointer keeps track of the active tab.
3. Next and Previous operations navigate through the linked list.
4. When a tab is closed, its information is pushed onto the Stack.
5. When the user restores a tab, the top element is popped from the Stack and added back to the linked list.
6. When the program exits, dynamically allocated memory is released.

## 🚀 How to Run the Project

### Prerequisites
- GCC compiler installed
- Visual Studio Code or any C-supported IDE

### Step 1: Clone the Repository

```bash
git clone https://github.com/YOUR-USERNAME/Browser-Tab-Management-System.git
```

### Step 2: Open the Project Folder

```bash
cd Browser-Tab-Management-System
```

### Step 3: Compile the Program

```bash
gcc main.c -o browser
```

### Step 4: Run the Program

**Windows:**
```bash
.\browser.exe
```

**Linux / macOS:**
```bash
./browser
```

## 📋 Menu Options

| Option | Operation |
|---|---|
| 1 | Open New Tab |
| 2 | Display All Tabs |
| 3 | Switch Tab |
| 4 | Next Tab |
| 5 | Previous Tab |
| 6 | Close Current Tab |
| 7 | Restore Recently Closed Tab |
| 8 | Exit |

## 🎯 Learning Outcomes

Through this project, I gained practical understanding of:

- Doubly Linked List implementation.
- Stack implementation using linked nodes.
- Dynamic memory allocation using `malloc()`.
- Memory deallocation using `free()`.
- Pointer manipulation and node connections.
- Applying data structures to real-world problems.

## 🔮 Future Improvements

- Graphical user interface.
- Search functionality for tabs.
- Bookmark management.
- Tab history management.

## 👩‍💻 Author

**Lokesh Nandini**

B.Tech – Computer Science (AI)

## ⭐ Acknowledgement

This project was developed as a practical implementation of Data Structures and Algorithms using C.
