#include <stdio.h>
#include <string.h>

#define MAX 100

struct Symbol {
    char name[20];
    char type[10];
    int address;
};

struct Symbol table[MAX];
int count = 0;

void insert() {
    printf("Enter variable name: ");
    scanf("%s", table[count].name);

    printf("Enter data type: ");
    scanf("%s", table[count].type);

    table[count].address = count + 100;
    count++;

    printf("Symbol inserted successfully!\n");
}

void display() {
    int i;
    printf("\nSymbol Table:\n");
    printf("Name\tType\tAddress\n");

    for(i = 0; i < count; i++) {
        printf("%s\t%s\t%d\n", table[i].name, table[i].type, table[i].address);
    }
}

void search() {
    char key[20];
    int i, found = 0;

    printf("Enter variable name to search: ");
    scanf("%s", key);

    for(i = 0; i < count; i++) {
        if(strcmp(table[i].name, key) == 0) {
            printf("Found! Type: %s, Address: %d\n",
                   table[i].type, table[i].address);
            found = 1;
            break;
        }
    }

    if(!found) {
        printf("Symbol not found!\n");
    }
}

int main() {
    int choice;

    while(1) {
        printf("\n1. Insert\n2. Display\n3. Search\n4. Exit\n");
        printf("Enter choice: ");
        scanf("%d", &choice);

        switch(choice) {
            case 1: insert(); break;
            case 2: display(); break;
            case 3: search(); break;
            case 4: return 0;
            default: printf("Invalid choice!\n");
        }
    }
}