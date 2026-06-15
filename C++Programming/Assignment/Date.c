#include<stdio.h>

struct Date
{
    int day;
    int month;
    int year;
};
void initDate(struct Date*ptrDate)
{
    ptrDate->day = 0;
    ptrDate->month = 0;
    ptrDate->year = 0;
}
void printDateOnConsole(struct Date* ptrDate)
{
    printf("Date : %d-%d-%d\n",ptrDate->day,ptrDate->month,ptrDate->year);
}
void acceptDateFromConsole(struct Date* ptrDate)
{
    printf("Enter the date\n");
    scanf("%d %d %d",&ptrDate->day,&ptrDate->month,&ptrDate->year);
    
}



int main()
{
    struct Date d1;
    int choice;

    initDate(&d1);

    do
    {
        printf("\nMENU \n");
        printf("1. Initialize Date\n");
        printf("2. Accept Date from User\n");
        printf("3. Display Date\n");
        printf("4. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice)
        {
            case 1:
                initDate(&d1);
                printf("Date initialized to 0-0-0\n");
                break;

            case 2:
                acceptDateFromConsole(&d1);
                break;

            case 3:
                printDateOnConsole(&d1);
                break;

            case 4:
                printf("Exiting program...\n");
                break;

            default:
                printf("Invalid choice! Please try again.\n");
        }

    } while (choice != 4);

    return 0;
}