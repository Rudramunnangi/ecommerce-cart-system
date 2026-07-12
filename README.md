# E-Commerce Cart System using STL Vector and Map

A console-based e-commerce shopping cart simulator built in C++, developed as a
Course End Project for **A9502 - Data Structures Laboratory** at
Vardhaman College of Engineering, Hyderabad.

## Overview

This project demonstrates practical use of C++ STL containers to manage a
simple shopping workflow:

- **`std::vector<Product>`** stores the product catalogue (ID, name, price)
  for fast sequential access.
- **`std::map<int, int>`** manages the shopping cart, mapping each product ID
  to the quantity selected — enabling efficient key-based insert, update, and
  lookup.

## Features

- Display available products with ID, name, and price
- Add items to cart by product ID and quantity
- View cart contents with per-item cost and total bill
- Menu-driven console interface
- Exit cleanly with a summary

## Tech Stack

- C++ (STL: `vector`, `map`)
- Compiled/tested with g++ / Turbo C++
- Developed in VS Code

## Project Structure

```
ecommerce-cart-system/
├── main.cpp        # Source code
└── README.md        # Project documentation
```

## Getting Started

### Prerequisites

Any standard C++ compiler (g++, clang++, or Turbo C++).

### Build & Run

```bash
g++ main.cpp -o cart_system
./cart_system
```

### Sample Usage

```
===== E-Commerce Cart System =====
1. Display Products
2. Add to Cart
3. View Cart
4. Exit
Enter choice: 2
Enter Product ID: 1
Enter Quantity: 2
Item Added Successfully!
```

## Authors

- M. Rudra Sai Pratap Reddy
- N. Aravind
- M. Debojit

**Course Facilitator:** Mr. Anudeep Meda, Assistant Professor
**Department:** Computer Science and Engineering (AI & ML), Vardhaman College of Engineering

## Future Improvements

- GUI-based interface
- Database connectivity for persistent product/cart storage
- User authentication
- Online payment integration

## License

This project is for academic purposes. Feel free to fork and build on it.
