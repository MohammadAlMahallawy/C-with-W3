#include <stdio.h>
#include <stdlib.h>
#include <string.h>

struct Student
{
    char name[50];
    int grade;
    struct Student *next;
};

int main()
{
    struct Student *S1 = malloc(sizeof(struct Student));
    struct Student *S2 = malloc(sizeof(struct Student));
    struct Student *S3 = malloc(sizeof(struct Student));
    struct Student *current = S1;
    struct Student *prev = NULL;

    strcpy(S1->name, "paul");
    S1->grade = 100;
    S1->next = S2;

    strcpy(S2->name, "Jake");
    S2->grade = 67;
    S2->next = S3;

    strcpy(S3->name, "jasmin");
    S3->grade = 72;
    S3->next = NULL;

    while (current != NULL)
    {
        printf("%d, %s\n", current->grade, current->name);
        current = current->next;
    }

    // insert S_new after S1

    struct Student *S_new = malloc(sizeof(struct Student));
    S_new->next = S1->next;
    S1->next = S_new;

    strcpy(S_new->name, "monkey");
    S_new->grade = 45;

    // remove S2

    current = S1;
    while (current != S2)
    {
        prev = current;
        current = current->next;
    }
    prev->next = current->next;

    printf("list after adding monkey and removing Jake (R.I.P):\n");
    current = S1;
    while (current != NULL)
    {
        printf("%d, %s\n", current->grade, current->name);
        current = current->next;
    }

    free(S1);
    free(S_new);
    free(S2);
    free(S3);
    return 0;
}