#include <stdio.h>

struct student
{
    int rollno;
    char name[40];
    float marks[3];
    float avg;
};

int main()
{
    struct student s[50];
    int n, max = 0;

    printf("Enter number of students: ");
    scanf("%d", &n);

    for(int i = 0; i < n; i++)
    {
        printf("\nEnter student %d details:\n", i+1);

        printf("Roll no: ");
        scanf("%d", &s[i].rollno);

        printf("Name: ");
        scanf("%39s", s[i].name);

        printf("Enter 3 subject marks: ");

        s[i].avg = 0;

        for(int j = 0; j < 3; j++)
        {
            scanf("%f", &s[i].marks[j]);
            s[i].avg += s[i].marks[j];
        }

        s[i].avg = s[i].avg / 3;
    }

    for(int i = 1; i < n; i++)
    {
        if(s[i].avg > s[max].avg)
        {
            max = i;
        }
    }

    printf("\nStudent with highest average:\n");

    printf("Roll No = %d\n", s[max].rollno);
    printf("Name = %s\n", s[max].name);
    printf("Average = %.2f\n", s[max].avg);

    return 0;
}