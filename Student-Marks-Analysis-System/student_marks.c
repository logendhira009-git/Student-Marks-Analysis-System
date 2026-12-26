#include <stdio.h>

#define MAX 50

int n;
int rollNo[MAX];
float marks[MAX];

void readMarks()
{
    int i;
    printf("Enter number of students: ");
    scanf("%d", &n);

    for (i = 0; i < n; i++)
    {
        rollNo[i] = i + 1;
        printf("Enter marks of student %d (out of 100): ", rollNo[i]);
        scanf("%f", &marks[i]);

        while (marks[i] < 0 || marks[i] > 100)
        {
            printf("Invalid marks. Enter again (0-100): ");
            scanf("%f", &marks[i]);
        }
    }
}

void displayMarks()
{
    int i;
    printf("\n%-10s %-10s\n", "Roll No", "Marks");
    printf("---------------------\n");
    for (i = 0; i < n; i++)
        printf("%-10d %-10.2f\n", rollNo[i], marks[i]);
}

float calculateTotal()
{
    int i;
    float total = 0;
    for (i = 0; i < n; i++)
        total = total + marks[i];
    return total;
}

float calculateAverage()
{
    return calculateTotal() / n;
}

int findHighestIndex()
{
    int i, pos = 0;
    for (i = 1; i < n; i++)
    {
        if (marks[i] > marks[pos])
            pos = i;
    }
    return pos;
}

int findLowestIndex()
{
    int i, pos = 0;
    for (i = 1; i < n; i++)
    {
        if (marks[i] < marks[pos])
            pos = i;
    }
    return pos;
}

char getGrade(float m)
{
    char grade;

    if (m >= 90)
        grade = 'O';
    else if (m >= 80)
        grade = 'A';
    else if (m >= 70)
        grade = 'B';
    else if (m >= 60)
        grade = 'C';
    else if (m >= 35)
        grade = 'D';
    else
        grade = 'F';

    return grade;
}

void showGrades()
{
    int i;
    printf("\n%-10s %-10s %-10s\n", "Roll No", "Marks", "Grade");
    printf("------------------------------\n");
    for (i = 0; i < n; i++)
        printf("%-10d %-10.2f %-10c\n", rollNo[i], marks[i], getGrade(marks[i]));
}

void passFailCount()
{
    int i, pass = 0, fail = 0;

    for (i = 0; i < n; i++)
    {
        if (marks[i] >= 35)
            pass++;
        else
            fail++;
    }

    printf("\nNumber of students passed : %d\n", pass);
    printf("Number of students failed : %d\n", fail);
}

void showSummary()
{
    int hi = findHighestIndex();
    int lo = findLowestIndex();

    printf("\n----- Class Summary -----\n");
    printf("Total students   : %d\n", n);
    printf("Total marks      : %.2f\n", calculateTotal());
    printf("Average marks    : %.2f\n", calculateAverage());
    printf("Highest scorer   : Roll No %d with %.2f marks\n", rollNo[hi], marks[hi]);
    printf("Lowest scorer    : Roll No %d with %.2f marks\n", rollNo[lo], marks[lo]);
}

int main()
{
    int choice;

    do
    {
        printf("\n===== STUDENT MARKS ANALYSIS SYSTEM =====\n");
        printf("1. Enter marks\n");
        printf("2. Display marks\n");
        printf("3. Show class summary (total, average, highest, lowest)\n");
        printf("4. Show grades\n");
        printf("5. Pass / Fail count\n");
        printf("6. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice)
        {
            case 1:
                readMarks();
                break;
            case 2:
                if (n == 0)
                    printf("No records found. Enter marks first.\n");
                else
                    displayMarks();
                break;
            case 3:
                if (n == 0)
                    printf("No records found. Enter marks first.\n");
                else
                    showSummary();
                break;
            case 4:
                if (n == 0)
                    printf("No records found. Enter marks first.\n");
                else
                    showGrades();
                break;
            case 5:
                if (n == 0)
                    printf("No records found. Enter marks first.\n");
                else
                    passFailCount();
                break;
            case 6:
                printf("Exiting program.\n");
                break;
            default:
                printf("Invalid choice. Try again.\n");
        }

    } while (choice != 6);

    return 0;
}