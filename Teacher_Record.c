#include <stdio.h>
#include <string.h>

struct TeacherRecord
{
    int SN;
    char name[30];
    char department[50];
    char experience[50];
    int salary;
};

int main()
{
    int Num_Teacher;
    printf("Enter number of Teacher: ");
    scanf("%d", &Num_Teacher);

    struct TeacherRecord T[100]; // fixed size array

    FILE *fp;
    int i;

    for (i = 0; i < Num_Teacher; i++)
    {
        printf("\nEnter details of Teacher %d\n", i + 1);

        printf("S.N: ");
        scanf("%d", &T[i].SN);

        printf("Name: ");
        scanf("%s", T[i].name);

        printf("Department: ");
        scanf("%s", T[i].department);

        printf("Experience: ");
        scanf("%s", T[i].experience);

        printf("Salary: ");
        scanf("%d", &T[i].salary);
    }

    fp = fopen("Teacher.txt", "w");

    for (i = 0; i < Num_Teacher; i++)
    {
        fprintf(fp, "%d %s %s %s %d\n",
                T[i].SN,
                T[i].name,
                T[i].department,
                T[i].experience,
                T[i].salary);
    }

    fclose(fp);

    printf("\nData saved successfully!\n");

    return 0;
}