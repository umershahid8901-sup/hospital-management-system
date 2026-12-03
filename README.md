# Hospital Management System (C++)

A menu-driven, console-based Hospital Management System written in C++. The program lets a user add and view patient records and hospital information from a simple terminal interface.

## Features

- Add patient records: name, age, gender, contact information, medical history, test result, and treatment
- Add hospital records: name, location, total capacity, and available beds
- Display all patient records
- Display all hospital records
- Validate numeric input and prevent arrays from exceeding their 100-record capacity
- Accept names and other text containing spaces

## Technologies

- C++
- Standard C++ Library
- Structures, arrays, functions, loops, and console input/output

## Project Structure

```text
hospital-management-system/
├── src/
│   └── main.cpp
├── .gitignore
├── CMakeLists.txt
└── README.md
```

## Requirements

- A C++ compiler that supports C++17 (such as g++)
- CMake 3.10 or newer (optional)

## Build and Run

### Using g++

From the repository root:

```bash
g++ -std=c++17 -Wall -Wextra -pedantic src/main.cpp -o hospital-management-system
./hospital-management-system
```

On Windows with MinGW:

```bash
g++ -std=c++17 -Wall -Wextra -pedantic src/main.cpp -o hospital-management-system.exe
hospital-management-system.exe
```

### Using CMake

```bash
cmake -S . -B build
cmake --build build
```

Run the generated executable from the build output directory.

## Menu Options

1. Add patient
2. Add hospital
3. Show patients
4. Show hospitals
5. Exit

## Data Storage

Records are held in arrays while the program is running. They are not saved to a database or file, so all records are lost when the application closes.

## Scope

This is an educational console application demonstrating basic C++ programming concepts. It is not a production hospital information system and does not provide secure storage, authentication, or clinical data protection.
