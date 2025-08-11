
# 🎓 Student Management System (C Language)

A **menu-driven** student management system written in **C** that allows adding, deleting, updating, and searching student records, as well as calculating CGPA for a semester.  
It also provides statistics and ranking features based on student CGPA.

---

## ✨ Features

- 🔑 **Password Protected Login**
- ➕ **Insert** new student records
- ➖ **Delete** student records
- ✏ **Update** existing student data (Name, CGPA, or Both)
- 🏆 **Display Highest CGPA** student(s)
- 📊 **Show All Students in Rank Order** (by CGPA)
- 🔍 **Search** students by Roll or Name
- 📈 **Statistics**
  - Count of students with CGPA > 3.0 and ≤ 3.0
  - Average CGPA by gender
- 📄 **Display Updated Student List**
- 🧮 **CGPA Calculator** for 1st Year Odd Semester (individual entry)
- 🎲 **Random Data Generator** for testing

---

## 🖥 Menu Options

| Option | Description |
|--------|-------------|
| **1** | Insert new student information |
| **2** | Delete student(s) by roll number |
| **3** | Update name, CGPA, or both |
| **4** | Show student(s) with highest CGPA |
| **5** | Rank students by CGPA |
| **6** | Search student by roll or name |
| **7** | Show statistics and averages |
| **8** | Show updated list of all students |
| **9** | Calculate CGPA for a semester |
| **10** | Exit the program |

---

## 📂 File Structure

```

project/
│── student\_management.c   # Main source code
│── README.md              # Project documentation

````

---

## ⚙️ How to Compile & Run

### **On Windows (Code::Blocks / Dev-C++ / MinGW)**
```bash
gcc student_management.c -o sms.exe
sms.exe
````

### **On Linux (GCC)**

```bash
gcc student_management.c -o sms
./sms
```

---

## 🔐 Login System

* Program starts with a **password prompt**.
* Default password:

  ```
  Sanjid
  ```
* Password is masked with `*` for security.
* If password is incorrect, program exits.

---

## 📊 Example Output

```
==================================
||   Student Management System   ||
||   Developed by: SANJID        ||
==================================

How many Students: 5

******Menu******
 1. Insert
 2. Delete
 3. Update
 4. Info for Highest CGPA
 5. Display Position Info
 6. Search
 7. Statistics
 8. Updated Students Info
 9. Calculating CGPA For 1st Year ODD Semester (individual)
 10. Exit
Enter your option:
```

---

## 📌 Notes

* **Data is stored in memory only** — once the program exits, all records are lost.
* Uses `malloc` and `realloc` for **dynamic memory allocation**.
* Includes **Windows-specific** functions like `Sleep()` and `<conio.h>` for password masking.
* Random student names are generated if you start with a number of students.

---

## 📜 License

This project is licensed under the **MIT License** — you are free to use, modify, and distribute it.

---

## 👨‍💻 Author

**Sanjid Alam Shadhin**
📧 \[[sanjid01313@gmail.com](mailto:sanjid01313@gmail.com)]
🌐 \[[https://github.com/sanjid-alam-2403057](https://github.com/sanjid-alam-2403057)]

