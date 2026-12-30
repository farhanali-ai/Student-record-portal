#include <stdio.h>
#include <string.h>

struct Student {
    char name[30];
    int roll;
    float marks;
    char grade;
};

int main() {
    struct Student s[5] = {
        {"farhan", 58, 92.5, 'A'},
        {"ahmed", 12, 85.0, 'B'},
        {"ali", 25, 78.5, 'B'},
        {"usman", 33, 88.0, 'A'},
        {"bilal", 41, 65.5, 'C'}
    };

    char inputName[30];
    int inputRoll;
    int found = 0;

    printf("=== Student Record Portal ===\n");
    printf("Enter your name: ");
    scanf("%s", inputName);
    printf("Enter your roll number: ");
    scanf("%d", &inputRoll);

    for (int i = 0; i < 5; i++) {
        if (strcmp(inputName, s[i].name) == 0 && inputRoll == s[i].roll) {
            printf("\n--- Record Found ---\n");
            printf("Name: %s\n", s[i].name);
            printf("Roll Number: %d\n", s[i].roll);
            printf("Marks: %.2f\n", s[i].marks);
            printf("Grade: %c\n", s[i].grade);
            found = 1;
            break;
        }
    }

    if (found == 0) {
        printf("\nAccess Denied! Invalid name or roll number.\n");
    }

    return 0;
}
