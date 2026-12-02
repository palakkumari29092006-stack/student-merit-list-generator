# Student Merit List Generator in C

## Project Overview
The **Student Merit List Generator** is a Data Structures and Algorithms (DSA) project developed using the C programming language.

This project generates a student merit list based on marks obtained by students. It uses four different sorting algorithms to arrange students in descending order of marks (highest to lowest).

The project helps understand and implement different sorting techniques in C.

## Features
- Enter student details (Roll Number, Name, and Marks).
- Store details of up to 50 students.
- Generate a merit list based on student marks.
- Display student ranks automatically.
- Use four different sorting algorithms.
- Menu-driven program for easy operation.

## Sorting Algorithms Used

1. **Bubble Sort** – Compares adjacent students and swaps them if they are in the wrong order.
2. **Selection Sort** – Selects the student with the highest marks and places them in the correct position.
3. **Insertion Sort** – Inserts each student into their correct position according to marks.
4. **Heap Sort** – Uses a heap data structure to sort students based on their marks.

## Technologies Used
- Programming Language: C
- Compiler: GCC / Dev-C++
- Concepts: Structures, Functions, Arrays, Sorting Algorithms, and Heap Data Structure.

## How to Run the Project

### Step 1: Download or Clone the Repository
```bash
git clone YOUR_REPOSITORY_LINK
```

### Step 2: Open the Project
Open the C source file in Dev-C++ or any C compiler.

### Step 3: Compile and Run
Compile and execute the program.

For GCC:
```bash
gcc main.c -o merit_list
./merit_list
```

## Program Menu

```text
----- MENU -----
1. Bubble Sort
2. Selection Sort
3. Insertion Sort
4. Heap Sort
5. Display Merit List
6. Exit
```

## Sample Input

```text
Enter number of students: 3

Enter Roll Number: 101
Enter Name: Rahul
Enter Marks: 85

Enter Roll Number: 102
Enter Name: Priya
Enter Marks: 95

Enter Roll Number: 103
Enter Name: Aman
Enter Marks: 75
```

## Sample Output

```text
----- STUDENT MERIT LIST -----
Roll    Name    Marks   Rank
102     Priya   95      1
101     Rahul   85      2
103     Aman    75      3
```

## Learning
