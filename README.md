# Bookstore Organization System

A console-based data application focused on inventory management, linear data structure manipulation, and record persistence.


## Project Overview

Developed in C, this system provides a backend architecture to process textual and numerical inputs to catalog and organize books, performing algorithmic operations for record insertion, targeted searching, and data validation.


## Technologies and Concepts Used

* **Language:** C (Programming Language)
* **Tools:** Dev-C++ 
* **Concepts:** Data structures (`struct`), arrays of structures, string manipulation (`string.h`), search algorithms, and data validation loops.


## Implementation

* **Data Modeling:** Utilized custom structures (`struct`) to encapsulate essential book metadata, such as title, author, identification code, and stock quantity.
* **Flow Control and Validation:** Applied input validation architectures utilizing error loops (`while` / `do-while`) to filter and reject invalid formats, ensuring data consistency before insertion.
* **Search and Organization:** Implemented algorithmic logic to scan array indices sequentially, enabling real-time book queries and inventory updates.

---

## How It Works

The program organizes records in memory through structured indexing and control loops:

* **Record Isolation:** Stores multiple data blocks using an array of structures, allowing direct access to specific attributes of any element within the matrix:
  ```c
  printf("Book: %s | Author: %s\n", bookstore[i].title, bookstore[i].author);
