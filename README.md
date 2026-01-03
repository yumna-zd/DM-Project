# Set Operations Visualiser

A command line C++ application that demonstrates set theory operations with detailed trace tables and performance analysis. This educational tool helps students and developers understand how set operations work by visualizing the step by step execution and performance analysis.

## Features

- **Union (A ∪ B)**: Combines all unique elements from both sets
- **Intersection (A ∩ B)**: Finds common elements between two sets
- **Difference (A - B)**: Elements in Set A but not in Set B
- **Power Set P(A)**: Generates all possible subsets of a set
- **Cartesian Product (A × B)**: Creates ordered pairs from two sets
- **Set Equality Check**: Verifies if two sets contain identical elements

Each operation includes:
- Interactive input validation (prevents duplicate entries)
- Detailed trace tables showing the algorithm's execution
- Performance metrics (comparison counts)
- Time complexity analysis

## Installation Instructions
- C++ compiler with C++11 support or higher (g++, clang++, or MSVC)
- Terminal/Command Prompt

### Compilation

**Linux/macOS:**
```bash
g++ -std=c++11 set_operations.cpp -o set_operations
```

**Windows (MinGW):**
```bash
g++ -std=c++11 set_operations.cpp -o set_operations.exe
```

**Windows (Visual Studio):**
```bash
cl /EHsc set_operations.cpp
```

## Usage Examples

### Running the Program

**Linux/macOS:**
```bash
./set_operations
```

**Windows:**
```bash
set_operations.exe
```

### Example: Union Operation

```
 ============================================
       SET OPERATIONS VISUALISER
 ============================================
  1. Union (A U B)
  2. Intersection (A n B)
  3. Difference (A - B)
  4. Power Set (P(A))
  5. Cartesian Product (A x B)
  6. Set Equality Check (A = B?)
  0. Exit
 ============================================
Enter your choice: 1

========== UNION OPERATION ==========

Enter size of Set A: 3
Enter elements of Set A: apple banana cherry

Enter size of Set B: 3
Enter elements of Set B: banana date elderberry

TRACE TABLE (Set B check):

Element         Already in A?   Added
=============================================
banana          Yes             No
date            No              Yes
elderberry      No              Yes

Union (A U B) = { apple, banana, cherry, date, elderberry }

Performance Analysis:
Total comparisons: 7
Time Complexity: O(n x m)
```

### Example: Intersection Operation

```
Enter your choice: 2

========== INTERSECTION OPERATION ==========

Enter size of Set A: 4
Enter elements of Set A: 1 2 3 4

Enter size of Set B: 3
Enter elements of Set B: 3 4 5

TRACE TABLE (Checking elements of A in B):

Element from A           Found in B?              Included
==========================================================
1                        No                       No
2                        No                       No
3                        Yes                      Yes
4                        Yes                      Yes

Intersection (A n B) = { 3, 4 }

Performance Analysis:
Total comparisons: 8
Time Complexity: O(n x m)
```

### Example: Power Set Operation

```
Enter your choice: 4

========== POWER SET OPERATION ==========

Enter size of Set A: 3
Enter elements of Set A: x y z

Power Set P(A):
{
  {   }
  { x }
  { y }
  { x, y }
  { z }
  { x, z }
  { y, z }
  { x, y, z }
}

Total subsets: 2^3 = 8
Time Complexity: O(nx2^n)
```

## Dependencies

- **Standard C++ Libraries:**
  - `<iostream>` - Input/output operations
  - `<string>` - String manipulation
  - `<iomanip>` - Output formatting

No external libraries or frameworks are required. The program uses only standard C++ features.

## Input Validation
- Automatically detects and rejects duplicate elements within a set
- Prompts user to enter a different element when duplicates are detected

