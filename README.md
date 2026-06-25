
# Fibonacci Pattern Generator in C++

A simple and efficient C++ program that generates a dynamic pattern using the Fibonacci sequence. The program utilizes nested loops to print an increasing number of Fibonacci terms on each consecutive line.

---

## 📋 Table of Contents
- [About the Project](#-about-the-project)
- [How it Works](#-how-it-works)
- [Expected Output](#-expected-output)
- [Getting Started](#-getting-started)
- [Technologies Used](#-technologies-used)

---

## 🔍 About the Project

This project is a great demonstration of logic building in C++, specifically focusing on:
* **Nested Loops:** Using an outer loop to control the rows and an inner loop to manage the sequence generation per row.
* **Sequence Manipulation:** Dynamic calculation of Fibonacci numbers using a temporary variable swap technique.
* **Variable Scope:** Proper utilization of local variables within loop blocks.

---

## 🛠️ How it Works

The outer loop runs from 1 to 4, representing the total number of rows. For every row, the inner loop initializes the starting Fibonacci sequence (`p = 1`, `q = 1`) and prints exactly enough terms to match the current row number.

```cpp
// Core logic for generating the terms
int temp = p + q; 
p = q; 
q = temp;

```

---

## 💻 Expected Output

When you run the program, it generates the following structural pattern:

```text
1 
1 1 
1 1 2 
1 1 2 3 

```

---

## 🚀 Getting Started

### Prerequisites

To run this code locally, you need an IDE or a C++ compiler installed on your system.

### Running in Code::Blocks

1. Open **Code::Blocks**.
2. Go to `File -> New -> Empty File` (or press `Ctrl+Shift+N`).
3. Paste the C++ code and save the file as `main.cpp`.
4. Click the **Build and Run** button (or press `F9`).

---

## 🧰 Technologies Used

* **Language:** C++
* **IDE:** Code::Blocks
* **Compiler:** GCC / G++ (MinGW)

---

*Feel free to star ⭐ this repository if you found it helpful!*

```

```
