# C-union-memory-management
This project demonstrates the core concepts of **Unions** in C programming. It illustrates how different data types share the same memory space and how modifying one member affects the others.

## What is a Union?
In C, a **Union** is a special data type that allows storing different data types in the same memory location. You can define a union with many members, but only one member can contain a value at any given time.

### Key Observations in this Code:
1. **Memory Efficiency**: The total size of the union is equal to the size of its largest member (`char str[20]`).
2. **Shared Storage**: Since all members share the same address, assigning a value to `data.f` will overwrite the previous value of `data.i`.
3. **Data Corruption**: The output shows "garbage values" for members that were not most recently updated, which perfectly demonstrates the shared memory nature of unions.

## How to Run

1. **Compile the code:**
   ```bash
   gcc union_example.c -o union_example
