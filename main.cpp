#include <stdio.h>
#include <string.h>

#define N 3

struct Student {
    char surname[50];
    char name[50];
    char group[20];
    int age;            
    float avg_grade;
};

int main()
{
    struct Student students[N];
    int i;
    int found = 0;

    printf("Enter data for %d students:\n", N);

    for (i = 0; i < N; i++)
    {
        printf("\nStudent #%d:\n", i + 1);

        printf("  Enter surname: ");
        scanf_s("%s", students[i].surname, 50);

        printf("  Enter name: ");
        scanf_s("%s", students[i].name, 50);

        printf("  Enter group: ");
        scanf_s("%s", students[i].group, 20);

        printf("  Enter age: ");   
        scanf_s("%d", &students[i].age);

        printf("  Enter average grade: ");
        scanf_s("%f", &students[i].avg_grade);
    }

    printf("\n-----------------------------------\n");
    printf("Students with average grade higher than 3.5:\n");
    printf("-----------------------------------\n");

    for (i = 0; i < N; i++)
    {
        if (students[i].avg_grade > 3.5)
        {
            printf("Surname: %s | Group: %s | Age: %d | Grade: %.2f\n",
                students[i].surname, students[i].group, students[i].age, students[i].avg_grade);
            found = 1;
        }
    }

    if (found == 0)
    {
        printf("No such students found.\n");
    }

    return 0;
}