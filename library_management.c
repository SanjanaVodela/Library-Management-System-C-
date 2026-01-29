#include <stdio.h>
struct Book 
{
    int id;
    char name[30];
};
int main() 
{
    struct Book b[50];
    int n = 0, choice, i, searchId, found;

    while (1) 
   {
        printf("\n--- Library Management System ---\n");
        printf("1. Add Book\n");
        printf("2. Display Books\n");
        printf("3. Search Book\n");
        printf("4. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice) 
        {

            case 1:
                printf("Enter Book ID: ");
                scanf("%d", &b[n].id);
                printf("Enter Book Name: ");
                scanf("%s", b[n].name);
                n++;
                printf("Book Added Successfully!\n");
                break;

            case 2:
                if (n == 0) 
                {
                    printf("No books available.\n");
                } 
                else 
                {
                    printf("\nBook List:\n");
                    for (i = 0; i < n; i++) 
                    {
                        printf("ID: %d, Name: %s\n", b[i].id, b[i].name);
                    }
                }
                break;

            case 3:
                printf("Enter Book ID to search: ");
                scanf("%d", &searchId);
                found = 0;

                for (i = 0; i < n; i++) 
                {
                    if (b[i].id == searchId) 
                    {
                        printf("Book Found: %s\n", b[i].name);
                        found = 1;
                        break;
                    }
                }

                if (found == 0) 
                {
                    printf("Book not found.\n");
                }
                break;

            case 4:
                printf("Exiting program.\n");
                return 0;

            default:
                printf("Invalid choice!\n");
        }
    }
}
