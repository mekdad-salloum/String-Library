# 📚 clsString - C++ String Utility Library

> 🔹 A lightweight and practical C++ string manipulation class designed for learning and real-world usage.

---

## 📝 Project Description

**clsString** is a custom C++ class that provides a collection of commonly used string manipulation functions wrapped inside a clean and easy-to-use object-oriented interface.

The goal of this project is to demonstrate:
- String processing algorithms.
- String Parsing Logic.

This project is ideal for students learning C++ fundamentals and developers who want to understand how string utilities work internally.

---

## ✨ Features

The `clsString` class provides the following functionality:

### 🔤 Basic Operations
- Get / Set string value using property syntax
- Calculate string length
- Count number of words

### 🔠 Case Manipulation
- Convert entire string to **UPPERCASE**
- Convert entire string to **lowercase**
- Capitalize first letter of each word
- Lowercase first letter of each word
- Invert character case (Upper ↔️ Lower)

### 🔢 Letter Analysis
- Count capital letters
- Count small letters
- Count all letters (via enum)
- Count specific character (case-sensitive or insensitive)
- Count vowels

### ✂️ String Processing
- Split string into vector of words
- Join vector into string
- Trim left spaces
- Trim right spaces
- Trim both sides
- Reverse words order
- Replace word with another
- Remove punctuations

---

## 🛠 Technologies Used

- 💻 C++
- 🧠 OOP Concepts
- 🏗 Microsoft-specific `__declspec(property)` feature

---

## 🚀 Compilation Instructions

### 🖥 Using Visual Studio (Recommended)

1. Create a new **Console Application** project.
2. Add:
   - `clsString.h`
   - `main.cpp`
3. Build and Run (Ctrl + F5)

> ⚠️ Note: The project uses `__declspec(property)` which is supported by MSVC (Visual Studio).

---

### 🐧 Using g++ (If you remove __declspec property)

If you remove the Microsoft-specific property feature, you can compile using:

```bash
g++ main.cpp -o clsStringApp
./clsStringApp

