#include <stdio.h>
#include <stdlib.h>
#include <string.h>


struct Payment {
    int id;
    char user[50];
    float amount;
    char status[20]; 
    struct Payment *next;
};


struct Payment* createPayment(struct Payment *head);
void displayPayments(struct Payment *head);
struct Payment* updatePayment(struct Payment *head, int id);
struct Payment* deletePayment(struct Payment *head, int id);
void processPayment(struct Payment *head, int id);
void freeList(struct Payment *head);

struct Payment* createPayment(struct Payment *head) {
    struct Payment *newNode = (struct Payment*)malloc(sizeof(struct Payment));

    if (newNode == NULL) {
        printf("Memory allocation failed!\n");
        return head;
    }

    printf("Enter Payment ID: ");
    scanf("%d", &newNode->id);

    printf("Enter User Name: ");
    scanf("%s", newNode->user);

    printf("Enter Amount: ");
    scanf("%f", &newNode->amount);

    strcpy(newNode->status, "Pending");
    newNode->next = NULL;

    if (head == NULL) {
        return newNode;
    }

    struct Payment *temp = head;
    while (temp->next != NULL) {
        temp = temp->next;
    }

    temp->next = newNode;
    return head;
}

void displayPayments(struct Payment *head) {
    if (head == NULL) {
        printf("No payments found.\n");
        return;
    }

    struct Payment *temp = head;
    while (temp != NULL) {
        printf("\nID: %d\nUser: %s\nAmount: %.2f\nStatus: %s\n",
               temp->id, temp->user, temp->amount, temp->status);
        temp = temp->next;
    }
}

void processPayment(struct Payment *head, int id) {
    struct Payment *temp = head;

    while (temp != NULL) {
        if (temp->id == id) {
            int choice;
            printf("1. Success\n2. Failed\nChoose status: ");
            scanf("%d", &choice);

            if (choice == 1)
                strcpy(temp->status, "Success");
            else
                strcpy(temp->status, "Failed");

            printf("Payment processed.\n");
            return;
        }
        temp = temp->next;
    }

    printf("Payment not found.\n");
}


struct Payment* updatePayment(struct Payment *head, int id) {
    struct Payment *temp = head;

    while (temp != NULL) {
        if (temp->id == id) {
            printf("Enter new amount: ");
            scanf("%f", &temp->amount);
            printf("Payment updated.\n");
            return head;
        }
        temp = temp->next;
    }

    printf("Payment not found.\n");
    return head;
}


struct Payment* deletePayment(struct Payment *head, int id) {
    struct Payment *temp = head, *prev = NULL;

    while (temp != NULL && temp->id != id) {
        prev = temp;
        temp = temp->next;
    }

    if (temp == NULL) {
        printf("Payment not found.\n");
        return head;
    }

    if (prev == NULL) {
        head = temp->next;
    } else {
        prev->next = temp->next;
    }

    free(temp);
    printf("Payment deleted.\n");
    return head;
}

void freeList(struct Payment *head) {
    struct Payment *temp;
    while (head != NULL) {
        temp = head;
        head = head->next;
        free(temp);
    }
}


int main() {
    struct Payment *head = NULL;
    int choice, id;

    do {
        printf("\n===== PAYMENT MENU =====\n");
        printf("1. Create Payment\n");
        printf("2. Display Payments\n");
        printf("3. Process Payment\n");
        printf("4. Update Payment\n");
        printf("5. Delete Payment\n");
        printf("6. Exit\n");
        printf("Enter choice: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                head = createPayment(head);
                break;

            case 2:
                displayPayments(head);
                break;

            case 3:
                printf("Enter Payment ID: ");
                scanf("%d", &id);
                processPayment(head, id);
                break;

            case 4:
                printf("Enter Payment ID: ");
                scanf("%d", &id);
                head = updatePayment(head, id);
                break;

            case 5:
                printf("Enter Payment ID: ");
                scanf("%d", &id);
                head = deletePayment(head, id);
                break;

            case 6:
                freeList(head);
                printf("Exiting...\n");
                break;

            default:
                printf("Invalid choice!\n");
        }

    } while (choice != 6);

    return 0;
}