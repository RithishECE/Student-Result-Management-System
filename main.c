#include <stdio.h>

int main() {
    char name[50];
    int rollNo, marks[5], total = 0;
    float average;
    int pass = 1;

    printf("Enter Student Name: ");
    scanf(" %[^\n]", name);

    printf("Enter Roll Number: ");
    scanf("%d", &rollNo);

    for (int i = 0; i < 5; i++) {
        printf("Enter mark for Subject %d: ", i + 1);
        scanf("%d", &marks[i]);

        total += marks[i];

        if (marks[i] < 35)
            pass = 0;
    }

    average = total / 5.0;

    printf("\n--- STUDENT RESULT ---\n");
    printf("Name: %s\n", name);
    printf("Roll Number: %d\n", rollNo);
    printf("Total: %d / 500\n", total);
    printf("Average: %.2f\n", average);

    if (pass)
        printf("Result: PASS\n");
    else
        printf("Result: FAIL\n");

    return 0;
}
