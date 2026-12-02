#include <stdio.h>

#define MAX_STUDENTS 100

struct Student {
    int rollNumber;
    char name[50];
    float marks;
};

struct Student findTopStudent(const struct Student students[], int count) {
    int topIndex = 0;

    for (int i = 1; i < count; i++) {
        if (students[i].marks > students[topIndex].marks) {
            topIndex = i;
        }
    }

    return students[topIndex];
}

int main(void) {
    struct Student students[MAX_STUDENTS];
    int count;

    printf("Enter the number of students (1-%d): ", MAX_STUDENTS);
    if (scanf("%d", &count) != 1 || count < 1 || count > MAX_STUDENTS) {
        printf("Invalid number of students.\n");
        return 1;
    }

    for (int i = 0; i < count; i++) {
        printf("\nEnter details for student %d\n", i + 1);

        printf("Roll number: ");
        if (scanf("%d", &students[i].rollNumber) != 1) {
            printf("Invalid roll number.\n");
            return 1;
        }

        printf("Name: ");
        if (scanf(" %49[^\n]", students[i].name) != 1) {
            printf("Invalid name.\n");
            return 1;
        }

        printf("Marks: ");
        if (scanf("%f", &students[i].marks) != 1) {
            printf("Invalid marks.\n");
            return 1;
        }
    }

    struct Student topStudent = findTopStudent(students, count);

    printf("\nTop Student\n");
    printf("Roll number: %d\n", topStudent.rollNumber);
    printf("Name: %s\n", topStudent.name);
    printf("Marks: %.2f\n", topStudent.marks);

    return 0;
}
