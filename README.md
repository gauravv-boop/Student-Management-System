# Student Management System

A simple and efficient **Student Management System** developed using **C++** and **File Handling** concepts.  
This project helps manage student records digitally through a menu-driven console application.

---

# 📌 Project Overview

The Student Management System is designed to store and manage student information such as:

- Roll Number
- Student Name
- Marks

The project demonstrates the practical implementation of:

- Object-Oriented Programming (OOP)
- File Handling
- Classes & Objects
- Functions
- Menu Driven Programming

This system stores data permanently using binary files and provides an easy way to manage records.

---

# 🚀 Features

## ✅ Add Student Record
Allows the user to add new student details including:
- Roll Number
- Name
- Marks

The data is stored permanently in a file.

---

## ✅ Display All Student Records
Displays all student records stored in the system in a formatted table.

---

## ✅ Search Student Record
Searches for a student using the roll number and displays the matching record.

---

## ✅ File Handling
Uses binary file handling to store and retrieve records permanently.

---

## ✅ Menu Driven Interface
Simple console-based menu for easy navigation and user interaction.

---

# 🛠️ Technologies Used

| Technology | Description |
|------------|-------------|
| C++ | Programming Language |
| OOP | Object-Oriented Programming |
| File Handling | Permanent Data Storage |
| VS Code | Code Editor |
| MinGW / g++ | Compiler |

---

# 📂 Project Structure

```bash
Student-Management-System/
│
├── main.cpp
├── students.dat
└── README.md
```

---

# 📖 Concepts Used

## 🔹 Object-Oriented Programming (OOP)

### Class
A class named `Student` is created to manage student data.

### Object
Objects are used to access class functions and data.

### Encapsulation
Student data and related functions are combined into a single unit.

---

## 🔹 File Handling

The project uses:
```cpp
fstream
```

### File Used
```bash
students.dat
```

### File Modes Used
| Mode | Purpose |
|------|----------|
| ios::app | Add new records |
| ios::binary | Store binary data |

---

# ⚙️ Functions Used

| Function | Purpose |
|----------|----------|
| addStudent() | Input student details |
| displayStudent() | Display student data |
| addRecord() | Save records into file |
| showAllRecords() | Display all records |
| searchRecord() | Search by roll number |
| main() | Menu handling |

---

# ▶️ How to Run the Project

## Step 1: Clone Repository

```bash
git clone https://github.com/your-username/Student-Management-System.git
```

---

## Step 2: Open in VS Code

Open the project folder in Visual Studio Code.

---

## Step 3: Compile the Program

```bash
g++ main.cpp -o sms
```

---

## Step 4: Run the Program

### Windows
```bash
.\sms.exe
```

### Linux / Mac
```bash
./sms
```

---

# 💻 Sample Output

```text
========== STUDENT MANAGEMENT SYSTEM ==========
1. Add Student Record
2. Display All Records
3. Search Student Record
4. Exit
```

---

# ✅ Advantages

- Easy to use
- Beginner friendly
- Permanent data storage
- Reduces manual work
- Fast searching process
- Demonstrates real-world C++ concepts

---

# ❌ Limitations

- Console-based application only
- No graphical interface
- No database connectivity
- No authentication system

---

# 🔮 Future Enhancements

The following features can be added in future:

- Update Student Record
- Delete Student Record
- Attendance Management
- Login Authentication
- GUI Application
- Database Integration (MySQL)
- Web-Based Student Management System

---

# 🎯 Learning Outcomes

Through this project, the following concepts can be understood clearly:

- Classes and Objects
- Encapsulation
- File Handling in C++
- Binary File Storage
- Functions
- Menu Driven Programs

---

# 📚 Conclusion

The Student Management System is a simple yet effective project developed using C++.  
It helps in managing student records digitally and demonstrates the practical implementation of OOP and File Handling concepts.

This project is suitable for:
- College Mini Projects
- Beginners in C++
- Academic Submission
- GitHub Portfolio

---

# 👨‍💻 Author

**Gaurav Kumar**

B.Tech Information Technology  
B. P. Poddar Institute of Management & Technology

---
