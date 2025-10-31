#include <stdio.h>
#define MAX_STUDENTS 8
#define MIN_MARKS 0
#define MAX_MARKS 100

int calculateTotal(const int marks[], int count);
float calculateAverage(int total, int count);
void inputMarks(int marks[], int count);
void displayResults(int total, float average, int count);

int main(void) {
    int numberOfStudents = 0;
    int marks[MAX_STUDENTS];

    while (1) {
        printf("Enter the number of students (1 to %d): ", MAX_STUDENTS);
        if (scanf("%d", &numberOfStudents) != 1) {
            while (getchar() != '\n');
            printf("Invalid input! Please enter a number.\n");
            continue;
        }
        if (numberOfStudents >= 1 && numberOfStudents <= MAX_STUDENTS) {
            break;
        }
        printf("Number must be between 1 and %d.\n", MAX_STUDENTS);
    }

    inputMarks(marks, numberOfStudents);

    int totalMarks = calculateTotal(marks, numberOfStudents);
    float averageMarks = calculateAverage(totalMarks, numberOfStudents);

    displayResults(totalMarks, averageMarks, numberOfStudents);

    return 0;
}

void inputMarks(int marks[], int count) {
    for (int i = 0; i < count; i++) {
        int mark;
        while (1) {
            printf("Enter marks for student %d (%d-%d): ", i + 1, MIN_MARKS, MAX_MARKS);
            if (scanf("%d", &mark) != 1) {
                while (getchar() != '\n');
                printf("Invalid input! Please enter an integer.\n");
                continue;
            }
            if (mark >= MIN_MARKS && mark <= MAX_MARKS) {
                marks[i] = mark;
                break;
            }
            printf("Marks must be between %d and %d.\n", MIN_MARKS, MAX_MARKS);
        }
    }
}
int calculateTotal(const int marks[], int count) {
    int total = 0;
    for (int i = 0; i < count; i++) {
        total += marks[i];
    }
    return total;
}
float calculateAverage(int total, int count) {
    return count ? (float)total / count : 0.0f;
}
void displayResults(int total, float average, int count) {
    printf("\n------------ Class Performance Report ------------\n");
    printf("Number of Students : %d\n", count);
    printf("Total Marks        : %d\n", total);
    printf("Average percentage : %.2f\n", average);
    printf("--------------------------------------------------\n");
}
