#include <stdio.h>
#include <string.h>
#include <time.h>
#include <stdlib.h>
#include <math.h>
#include <conio.h>
#include <windows.h>

typedef struct
{
    int roll;
    char name[30];
    float cgpa;
} Student;

Student *s;
int current_total_student;
#define Correct_password "Sanjid"

int compare(const void *a, const void *b)
{
    int i = *(int *)a;
    int j = *(int *)b;
    if (s[i].cgpa < s[j].cgpa)
        return 1;
    else if (s[i].cgpa > s[j].cgpa)
        return -1;
    else
        return 0;
}

int verify_author()
{
    printf("\nEnter Login Password: ");
    char password[20], ch;
    int i = 0;
    while (ch != '\r')
    {
        ch = getch();
        if (ch == '\r')
            break;
        else if (ch == 8 && i > 0)
        {
            printf("\b \b");
            i--;
        }
        else
        {
            password[i] = ch;
            printf("*");
            i++;
        }
    }
    printf("\n");
    password[i] = '\0';
    for (int i = 0; i < 100; i++)
    {
        printf("Checking Password %d\r", i);
        Sleep(5);
    }
    printf("Checked Successfully\n");
    if (strcmp(Correct_password, password) == 0)
        printf("Access Granted\n");
    else
    {
        printf("Access Denied\n");
        return 1;
    }
}
void show_banner()
{
    printf("\n==================================\n");
    printf("||   Student Management System     ||\n");
    printf("||   Developed by: SANJID          ||\n");
    printf("====================================\n\n");
}
void Display()
{
    while (1)
    {

        int option;
        printf("\n\n******Menu******\n");
        printf(" 1. Insert\n");
        printf(" 2. Delete\n");
        printf(" 3. Update\n");
        printf(" 4. Info for Highest CGPA\n");
        printf(" 5. Display Position Info\n");
        printf(" 6. Search\n");
        printf(" 7. Statistics\n");
        printf(" 8. Updated Students Info\n");
        printf(" 9. Calculating CGPA For 1st Year ODD Semester (individual)\n");
        printf(" 10.Exit\n");
        printf("   Enter your option: ");
        scanf("%d", &option);
        if (option == 10)
            return;
        else if (option == 1)
        {
            int no_of_new = 0;
            printf("\nHow many Student Information have to Insert: ");
            scanf("%d", &no_of_new);
            int size = current_total_student;
            current_total_student += no_of_new;
            Student *temp = realloc(s, current_total_student * sizeof(Student));

            if (temp == NULL)
            {
                printf("Memory Allocation Failed\n");
                return;
            }
            else
            {
                s = temp;
            }
            for (int i = 0; i < no_of_new; i++)
            {

                printf("Enter Roll for #%d: ", i + 1);
                scanf("%d", &s[size + i].roll);

                printf("Enter Name for #%d: ", i + 1);
                scanf("%29s", s[size + i].name);
                printf("Enter CGPA for #%d: ", i + 1);
                scanf("%f", &s[size + i].cgpa);
            }
            printf("Successfully Inserted\n");
        }
        else if (option == 2)
        {
            int no_of_delete;
            printf("\nHow many Student Information have to delete: ");
            scanf("%d", &no_of_delete);

            int roll[no_of_delete];
            printf("Enter Roll number(s): ");
            for (int i = 0; i < no_of_delete; i++)
            {
                scanf("%d", &roll[i]);
            }

            for (int i = 0; i < no_of_delete; i++)
            {
                int found = 0;
                for (int j = 0; j < current_total_student; j++)
                {
                    if (roll[i] == s[j].roll)
                    {
                        found = 1;

                        for (int k = j; k < current_total_student - 1; k++)
                        {
                            s[k] = s[k + 1];
                        }
                        current_total_student--;
                        j--;
                    }
                }
                if (!found)
                {
                    printf("Roll %d not found.\n", roll[i]);
                }
            }

            printf("Completed Successfully\nTotal students now: %d\n", current_total_student);
        }
        else if (option == 3)
        {
            int choi, roll, flag = 0, flag2 = 0;
            printf("\nEnter Roll Number: ");
            scanf("%d", &roll);
            for (int i = 0; i < current_total_student; i++)
            {
                if (roll == s[i].roll)
                {
                    printf("\nName: %20s       Roll: %8d        CGPA: %.3f\n", s[i].name, s[i].roll, s[i].cgpa);
                    flag = i;
                    flag2 = 1;
                }
            }
            if (flag2 == 0)
            {
                printf("Invalid Roll!\n");
                return;
            }
            else
            {
                printf("Which Information Do you want to Update (1.Name/2.CGPA/3.Both) [write 1 or 2 or 3] : ");
                scanf("%d", &choi);

                if (choi == 1)
                {
                    printf("Enter name: ");
                    scanf("%s", s[flag].name);
                }
                else if (choi == 2)
                {
                    printf("Enter CGPA: ");
                    scanf("%f", &s[flag].cgpa);
                }
                else if (choi == 3)
                {
                    printf("Enter name: ");
                    scanf("%s", s[flag].name);
                    printf("Enter CGPA: ");
                    scanf("%f", &s[flag].cgpa);
                }
                else
                {
                    printf("Invalid Input!\n");
                    return;
                }
                printf("Name: %10s       Roll: %8d        CGPA: %.3f\n", s[flag].name, s[flag].roll, s[flag].cgpa);
                printf("Successfully Updated\n");
            }
        }
        else if (option == 4)
        {
            if (current_total_student == 0)
            {
                printf("No student data available.\n");
                continue;
            }

            float max_cgpa = s[0].cgpa;

            for (int i = 1; i < current_total_student; i++)
            {
                if (max_cgpa < s[i].cgpa)
                    max_cgpa = s[i].cgpa;
            }

            printf("\nHighest CGPA Info: \n");

            for (int i = 0; i < current_total_student; i++)
            {
                if (fabs(max_cgpa - s[i].cgpa) < 1e-4)
                {
                    printf("Name: %10s       Roll: %8d        CGPA: %.3f\n", s[i].name, s[i].roll, s[i].cgpa);
                }
            }
        }
        else if (option == 5)
        {
            printf("\n");
            int *indexarr = malloc(current_total_student * sizeof(int));

            for (int i = 0; i < current_total_student; i++)
            {
                indexarr[i] = i;
            }
            qsort(indexarr, current_total_student, sizeof(int), compare);

            for (int i = 0; i < current_total_student; i++)
            {
                int idx = indexarr[i];
                printf("Name: %10s       Roll: %8d        CGPA: %.3f\n", s[idx].name, s[idx].roll, s[idx].cgpa);
            }
            free(indexarr);
        }
        else if (option == 6)
        {
            int choi, roll;
            char target_name[20];
            printf("\n***Select How to search***\n1. By name\n2. By Roll\n");
            printf("Enter your option: ");
            scanf("%d", &choi);
            int flag1 = 0, flag2 = 0;
            if (choi == 2)
            {

                printf("Enter Roll: ");
                scanf("%d", &roll);
                for (int i = 0; i < current_total_student; i++)
                {
                    if (roll == s[i].roll)
                    {
                        printf("Name: %10s       Roll: %8d        CGPA: %.3f\n", s[i].name, s[i].roll, s[i].cgpa);
                        flag2 = 1;
                        break;
                    }
                }
                if (!flag2)
                    printf("Roll: %d is not found!\n", roll);
            }
            else if (choi == 1)
            {
                printf("Enter Name: ");
                scanf("%s", target_name);
                for (int i = 0; i < current_total_student; i++)
                {
                    if (strcmp(s[i].name, target_name) == 0)
                    {
                        printf("Name: %10s       Roll: %8d        CGPA: %.3f\n", s[i].name, s[i].roll, s[i].cgpa);
                        flag1 = 1;
                    }
                }
                if (!flag1)
                    printf("Name: %s is not found!\n", target_name);
            }
            else
            {
                printf("Invalid Input!\n");
                return;
            }
        }
        else if (option == 7)
        {
            printf("\nTotal Students: %d\n", current_total_student);

            int count1 = 0, count2 = 0;
            int female_count = 0, male_count = 0;
            float female_cgpa = 0.0, male_cgpa = 0.0;
            char female[][30] = {"Noushin", "MAYEDA", "ZARIN", "NIRJHAR", "TASFIA", "MADIHA", "IBTESHAMA", "WARDA", "AATTROLITA", "ESTIKA", "SADIA", "FARIHA", "MITHILA"};

            int female_name_count = sizeof(female) / sizeof(female[0]);

            for (int i = 0; i < current_total_student; i++)
            {
                if (s[i].cgpa <= 3.0)
                    count2++;
                else
                    count1++;

                int is_female = 0;
                for (int j = 0; j < female_name_count; j++)
                {
                    if (strcmp(s[i].name, female[j]) == 0)
                    {
                        is_female = 1;
                        break;
                    }
                }

                if (is_female)
                {
                    female_count++;
                    female_cgpa += s[i].cgpa;
                }
                else
                {
                    male_count++;
                    male_cgpa += s[i].cgpa;
                }
            }

            printf("Total   Students   with   CGPA   more   than  3.0  : %d\n", count1);
            printf("Total Students with CGPA less than or equal to 3.0 : %d\n", count2);

            if (female_count > 0)
                printf("Average CGPA for Female Students: %.3f\n", female_cgpa / female_count);
            else
                printf("No Female Students Found.\n");

            if (male_count > 0)
                printf("Average CGPA for Male Students  : %.3f\n", male_cgpa / male_count);
            else
                printf("No Male Students Found.\n");
        }
        else if (option == 8)
        {
            printf("\nUpdated Students Info\n");
            for (int i = 0; i < current_total_student; i++)
            {
                printf("Name: %10s       Roll: %8d        CGPA: %.3f\n", s[i].name, s[i].roll, s[i].cgpa);
            }
        }
        else if (option == 9)
        {

#define COURSE_COUNT 10

            float grades[COURSE_COUNT];
            float credits[COURSE_COUNT] = {0.75, 3.0, 1.5, 3.0, 0.75, 3.0, 3.0, 0.75, 3.0, 0.75};
            char *courses[COURSE_COUNT] = {"CSE 1100 ", "CSE 1101 ", "CSE 1102 ", "EEE 1151 ", "EEE 1152 ", "Math 1113", "Hum 1113 ", "Hum 1114 ", "Chem 1113", "Chem 1114"};

            printf("\n");

            for (int i = 0; i < COURSE_COUNT; i++)
            {
                float input;
                int valid = 0;
                while (!valid)
                {
                    printf("Enter Grade of Course %s (0.00 - 4.00):   ", courses[i]);
                    if (scanf("%6f", &input) == 1 && input >= 0.0 && input <= 4.0)
                    {
                        grades[i] = input;
                        valid = 1;
                    }
                    else
                    {
                        printf("Invalid input. Please enter a number between 0.00 and 4.00.\n");
                        while (getchar() != '\n')
                            ;
                    }
                }
            }

            float total_grade = 0.0, total_credits = 0.0;
            for (int i = 0; i < COURSE_COUNT; i++)
            {
                total_grade += credits[i] * grades[i];
                total_credits += credits[i];
            }

            float CGPA = total_grade / total_credits;
            printf("\nCGPA of 1st Year Odd Semester is: %.3f\n\n", CGPA);
        }
        else
            printf("Invalid Input\n");
    }
}

void generate()
{

    char name[][30] = {"FATIN", "ROHAN", "SADMAN", "MOHIDUL", "KAYES", "EFTEKHAR", "Noushin", "RAHIDUL", "ASHIK", "IMRUL", "MAYEDA", "MUHI", "MUHAMMAD", "GOLAM", "SAMIUS", "ZARIN", "NIRJHAR", "TASFIA", "NAVID", "SAKIB", "ADNAN", "SADMAN", "MADIHA", "IBTESHAMA", "RAHUL", "MAHABUBUR", "MAHBUBUL", "WARDA", "AATTROLITA", "HASIBUR", "ESTIKA", "SADIA", "RAFI", "SAMUDRO", "TAHSIN", "AHSAN", "PROKASH", "MAHDI", "MAHMUD", "FARIHA", "OVIJIT", "SHAHRIAR", "MD_NAEEM", "GOLAP", "PRONOB", "RAWFI", "MAHERAB", "MUNTASIN", "MITHILA", "TANSIM", "JAFIR", "Minhajul", "BIJOY", "RAFAT", "NILOY", "SANJID", "SHAMIUL"};

    srand((unsigned)time(NULL));
    for (int i = 0; i < current_total_student; i++)
    {
        s[i].roll = 2403001 + i;

        int name_index = rand() % 57;
        strcpy(s[i].name, name[name_index]);

        s[i].cgpa = ((float)rand() / RAND_MAX) * 2 + 2;
    }
}

int main()
{
    int a = verify_author();
    if (a == 1)
    {
        return 1;
    }
    show_banner();
    printf("How many Students: ");
    scanf("%d", &current_total_student);
    printf("\n");
    s = malloc(current_total_student * sizeof(Student));
    if (s == NULL)
    {
        printf("Memory Allocation Failed\n");
        return 1;
    }
    generate();
    Display();

    free(s);
    return 0;
}