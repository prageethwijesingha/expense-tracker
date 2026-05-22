#include <stdio.h>
#include <stdlib.h>

#define FILE_NAME "data/expenses.txt"

struct Expense {
    char category[50];
    float amount;
};

void addExpense();
void viewExpenses();

int main() {

    int choice;

    while(1) {

        printf("\n===== Expense Tracker =====\n");
        printf("1. Add Expense\n");
        printf("2. View Expenses\n");
        printf("3. Exit\n");

        printf("Enter choice: ");
        scanf("%d", &choice);

        switch(choice) {

            case 1:
                addExpense();
                break;

            case 2:
                viewExpenses();
                break;

            case 3:
                printf("Goodbye!\n");
                exit(0);

            default:
                printf("Invalid choice!\n");
        }
    }

    return 0;
}

void addExpense() {

    FILE *file;

    file = fopen(FILE_NAME, "a");

    if(file == NULL) {
        printf("File cannot open!\n");
        return;
    }

    struct Expense e;

    printf("Enter category: ");
    scanf("%s", e.category);

    printf("Enter amount: ");
    scanf("%f", &e.amount);

    fprintf(file, "%s %.2f\n", e.category, e.amount);

    fclose(file);

    printf("Expense Added Successfully!\n");
}

void viewExpenses() {

    FILE *file;

    file = fopen(FILE_NAME, "r");

    if(file == NULL) {
        printf("No data found!\n");
        return;
    }

    char category[50];
    float amount;

    printf("\n===== Expenses =====\n");

    while(fscanf(file, "%s %f", category, &amount) != EOF) {

        printf("Category: %s | Amount: %.2f\n", category, amount);
    }

    fclose(file);
}