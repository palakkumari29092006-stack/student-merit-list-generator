#include <stdio.h>
#include <string.h>

struct Student {
    int roll;
    char name[30];
    int marks;
};

struct Student s[50];
int n;

// Function to swap students
void swap(int i, int j) {
    struct Student temp = s[i];
    s[i] = s[j];
    s[j] = temp;
}

// Function to display merit list
void display() {
    int i;

    printf("\n----- STUDENT MERIT LIST -----\n");
    printf("Roll\tName\tMarks\tRank\n");

    for (i = 0; i < n; i++) {
        printf("%d\t%s\t%d\t%d\n",
               s[i].roll, s[i].name,
               s[i].marks, i + 1);
    }
}

// 1. Bubble Sort
void bubbleSort() {
    int i, j;

    for (i = 0; i < n - 1; i++) {
        for (j = 0; j < n - i - 1; j++) {
            if (s[j].marks < s[j + 1].marks) {
                swap(j, j + 1);
            }
        }
    }
}

// 2. Selection Sort
void selectionSort() {
    int i, j, max;

    for (i = 0; i < n - 1; i++) {
        max = i;

        for (j = i + 1; j < n; j++) {
            if (s[j].marks > s[max].marks) {
                max = j;
            }
        }

        swap(i, max);
    }
}

// 3. Insertion Sort
void insertionSort() {
    int i, j;
    struct Student key;

    for (i = 1; i < n; i++) {
        key = s[i];
        j = i - 1;

        while (j >= 0 && s[j].marks < key.marks) {
            s[j + 1] = s[j];
            j--;
        }

        s[j + 1] = key;
    }
}

// Heapify Function
void heapify(int size, int i) {
    int largest = i;
    int left = 2 * i + 1;
    int right = 2 * i + 2;

    if (left < size &&
        s[left].marks > s[largest].marks)
        largest = left;

    if (right < size &&
        s[right].marks > s[largest].marks)
        largest = right;

    if (largest != i) {
        swap(i, largest);
        heapify(size, largest);
    }
}

// 4. Heap Sort
void heapSort() {
    int i;

    for (i = n / 2 - 1; i >= 0; i--) {
        heapify(n, i);
    }

    for (i = n - 1; i > 0; i--) {
        swap(0, i);
        heapify(i, 0);
    }

    // Reverse order for merit list
    for (i = 0; i < n / 2; i++) {
        swap(i, n - i - 1);
    }
}

// Main Function
int main() {
    int i, choice;

    printf("STUDENT MERIT LIST GENERATOR\n");

    printf("Enter number of students: ");
    scanf("%d", &n);

    if (n < 1 || n > 50) {
        printf("Invalid number of students!");
        return 0;
    }

    // Input student details
    for (i = 0; i < n; i++) {
        printf("\nEnter Roll Number: ");
        scanf("%d", &s[i].roll);

        printf("Enter Name: ");
        scanf("%29s", s[i].name);

        printf("Enter Marks: ");
        scanf("%d", &s[i].marks);

        if (s[i].marks < 0 || s[i].marks > 100) {
            printf("Invalid marks!");
            return 0;
        }
    }

    do {
        printf("\n\n----- MENU -----");
        printf("\n1. Bubble Sort");
        printf("\n2. Selection Sort");
        printf("\n3. Insertion Sort");
        printf("\n4. Heap Sort");
        printf("\n5. Display Merit List");
        printf("\n6. Exit");

        printf("\nEnter your choice: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                bubbleSort();
                display();
                break;

            case 2:
                selectionSort();
                display();
                break;

            case 3:
                insertionSort();
                display();
                break;

            case 4:
                heapSort();
                display();
                break;

            case 5:
                display();
                break;

            case 6:
                printf("Thank You!");
                break;

            default:
                printf("Invalid Choice!");
        }

    } while (choice != 6);

    return 0;
}
