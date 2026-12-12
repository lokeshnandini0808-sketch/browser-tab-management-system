#include <stdio.h>
#include <stdlib.h>
#include <string.h>

struct Tab {
    int id;
    char title[50];
    char url[100];

    struct Tab *prev;
    struct Tab *next;
};

struct StackNode {
    int id;
    char title[50];
    char url[100];

    struct StackNode *next;
};

struct Tab *head = NULL;
struct Tab *tail = NULL;
struct Tab *current = NULL;

struct StackNode *top = NULL;

int nextTabId = 1;

void openTab()
{
    struct Tab *newTab;

    
    newTab = (struct Tab *)malloc(sizeof(struct Tab));

    if (newTab == NULL)
    {
        printf("Memory allocation failed!\n");
        return;
    }

    
    newTab->id = nextTabId++;

    
    printf("Enter website title: ");
    scanf(" %49[^\n]", newTab->title);

    printf("Enter website URL: ");
    scanf(" %99[^\n]", newTab->url);

    
    newTab->prev = NULL;
    newTab->next = NULL;


    if (head == NULL)
    {
        head = tail = newTab;
    }
    else
    {
        tail->next = newTab;
        newTab->prev = tail;
        tail = newTab;
    }

    
    current = newTab;

    printf("\nTab opened successfully!\n");
    printf("Tab ID: %d\n", newTab->id);
    printf("Title: %s\n", newTab->title);
}

void displayTabs()
{
    struct Tab *temp = head;

    
    if (head == NULL)
    {
        printf("\nNo tabs are currently open!\n");
        return;
    }

    printf("\n========== OPEN BROWSER TABS ==========\n");


    while (temp != NULL)
    {
        printf("\nTab ID: %d", temp->id);
        printf("\nTitle: %s", temp->title);
        printf("\nURL: %s", temp->url);

        if (temp == current)
        {
            printf("\nStatus: ACTIVE TAB");
        }

        printf("\n----------------------------------\n");

        temp = temp->next;
    }
}

void switchTab()
{
    int id;
    struct Tab *temp = head;

    if (head == NULL)
    {
        printf("\nNo tabs are open!\n");
        return;
    }

    printf("\nEnter Tab ID to switch: ");
    scanf("%d", &id);

    while (temp != NULL)
    {
        if (temp->id == id)
        {
            current = temp;

            printf("\nTab switched successfully!\n");
            printf("Active Tab: %s\n", current->title);

            return;
        }

        temp = temp->next;
    }

    printf("\nTab ID not found!\n");
}

void nextTab()
{
    if (current == NULL)
    {
        printf("\nNo active tab!\n");
        return;
    }

    if (current->next == NULL)
    {
        printf("\nAlready at the last tab!\n");
        return;
    }

    current = current->next;

    printf("\nMoved to next tab successfully!\n");
    printf("Active Tab: %s\n", current->title);
}

void previousTab()
{
    if (current == NULL)
    {
        printf("\nNo active tab!\n");
        return;
    }

    if (current->prev == NULL)
    {
        printf("\nAlready at the first tab!\n");
        return;
    }

    current = current->prev;

    printf("\nMoved to previous tab successfully!\n");
    printf("Active Tab: %s\n", current->title);
}

void closeTab()
{
    struct Tab *temp = current;
    struct StackNode *newNode;

    if (current == NULL)
    {
        printf("\nNo tab available to close!\n");
        return;
    }

    
    newNode = (struct StackNode *)malloc(sizeof(struct StackNode));

    if (newNode == NULL)
    {
        printf("\nMemory allocation failed!\n");
        return;
    }

    
    newNode->id = temp->id;
    strcpy(newNode->title, temp->title);
    strcpy(newNode->url, temp->url);

    
    newNode->next = top;
    top = newNode;

    
    if (temp->prev != NULL)
        temp->prev->next = temp->next;
    else
        head = temp->next;

    if (temp->next != NULL)
        temp->next->prev = temp->prev;
    else
        tail = temp->prev;

    
    if (temp->next != NULL)
        current = temp->next;
    else
        current = temp->prev;

    printf("\nTab closed successfully!\n");
    printf("Closed Tab: %s\n", temp->title);

    free(temp);
}

void restoreTab()
{
    struct StackNode *temp;
    struct Tab *newTab;

    
    if (top == NULL)
    {
        printf("\nNo recently closed tabs!\n");
        return;
    }


    temp = top;

    
    newTab = (struct Tab *)malloc(sizeof(struct Tab));

    if (newTab == NULL)
    {
        printf("\nMemory allocation failed!\n");
        return;
    }

    
    newTab->id = temp->id;
    strcpy(newTab->title, temp->title);
    strcpy(newTab->url, temp->url);

    
    newTab->prev = NULL;
    newTab->next = NULL;

    
    if (head == NULL)
    {
        head = tail = newTab;
    }
    else
    {
        tail->next = newTab;
        newTab->prev = tail;
        tail = newTab;
    }
    
    top = top->next;

    
    current = newTab;

    
    free(temp);

    printf("\nTab restored successfully!\n");
    printf("Restored Tab: %s\n", newTab->title);
}
void cleanup()
{
    struct Tab *tempTab;
    struct StackNode *tempStack;

    
    while (head != NULL)
    {
        tempTab = head;
        head = head->next;
        free(tempTab);
    }

    tail = NULL;
    current = NULL;

    
    while (top != NULL)
    {
        tempStack = top;
        top = top->next;
        free(tempStack);
    }

    printf("\nMemory cleaned successfully!\n");
}
int main()
{
    int choice;

    do
    {
        printf("\n\n");
        printf("====================================\n");
        printf("   BROWSER TAB MANAGEMENT SYSTEM\n");
        printf("====================================\n");

        printf("1. Open New Tab\n");
        printf("2. Display All Tabs\n");
        printf("3. Switch Tab\n");
        printf("4. Next Tab\n");
        printf("5. Previous Tab\n");
        printf("6. Close Current Tab\n");
        printf("7. Restore Recently Closed Tab\n");
        printf("8. Exit\n");

        printf("\nEnter your choice: ");
        scanf("%d", &choice);

        switch(choice)
        {
            case 1:
                openTab();
                break;

            case 2:
                displayTabs();
                break;

            case 3:
                switchTab();
                break;

            case 4:
                nextTab();
                break;

            case 5:
                previousTab();
                break;

            case 6:
                closeTab();
                break;

            case 7:
                restoreTab();
                break;

            case 8:
                printf("\nThank you for using Browser Tab Management System!\n");
                break;

            default:
                printf("\nInvalid choice! Please try again.\n");
        }

    } while(choice != 8);
    cleanup();
    return 0;
}

