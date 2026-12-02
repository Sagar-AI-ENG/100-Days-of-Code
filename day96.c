#include <stdio.h>

struct Date {
    int day;
    int month;
    int year;
};

struct Employee {
    int id;
    char name[50];
    float salary;
    struct Date joiningDate;
};

int main(void) {
    struct Employee employee;

    printf("Enter employee ID: ");
    if (scanf("%d", &employee.id) != 1) {
        printf("Invalid employee ID.\n");
        return 1;
    }

    printf("Enter employee name: ");
    if (scanf(" %49[^\n]", employee.name) != 1) {
        printf("Invalid employee name.\n");
        return 1;
    }

    printf("Enter employee salary: ");
    if (scanf("%f", &employee.salary) != 1) {
        printf("Invalid employee salary.\n");
        return 1;
    }

    printf("Enter joining date (day month year): ");
    if (scanf("%d%d%d", &employee.joiningDate.day,
              &employee.joiningDate.month,
              &employee.joiningDate.year) != 3) {
        printf("Invalid joining date.\n");
        return 1;
    }

    printf("\nEmployee Details\n");
    printf("ID: %d\n", employee.id);
    printf("Name: %s\n", employee.name);
    printf("Salary: %.2f\n", employee.salary);
    printf("Joining Date: %02d/%02d/%04d\n",
           employee.joiningDate.day,
           employee.joiningDate.month,
           employee.joiningDate.year);

    return 0;
}
