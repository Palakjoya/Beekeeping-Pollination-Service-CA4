# Beekeeping Pollination Service System (CA4)

A console-based C++ application developed for **CAP455 - Object-Oriented Programming Using C++** (Lovely Professional University) to manage honeybee hive pollination bookings for farmers.

## Features & C++ Concepts Used
- **Function Templates (`template <typename T>`):** Generic `getTotalCost(T hives, T rate)` function for calculating rental charges (`Rs. 500` per hive).
- **STL Container (`std::vector<Booking>`):** Dynamic in-memory management of booking objects (`push_back()`, `size()`, `empty()`) without manual pointer overhead.
- **Persistent File Storage (`<fstream>`):** Loads existing records from `bookings_ca4.txt` at startup and appends new bookings automatically.
- **Record Search:** Instant lookup of individual bookings using **Booking ID**.

## Files Included
- `ca4_project.cpp` — Main C++ source code

## How to Compile & Run
```bash
g++ ca4_project.cpp -o ca4_project
./ca4_project
