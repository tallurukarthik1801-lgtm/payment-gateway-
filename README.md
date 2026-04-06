# payment-gateway-
A payment gateway is a system that processes online payments securely by transferring information between the customer, merchant, and bank. It ensures that transactions are completed safely and quickly

team members
 t.karthik
 u.v.s.s.saran
 
Project Description

This is a payment system written in C. It uses a menu to let users create, read, update and delete payment records.

* It uses structures to store payment data.

* It uses a linked list to store payments in memory.

* It has functions to do tasks.

* It can create, read, update and delete payments.

This system shows how a basic payment system works. Users can create payment records, process payments, update payment amounts and delete payments.

Features

* Create a payment record

* Show all payment records

* Process a payment (mark it as successful or failed)

* Update the amount of a payment

* Delete a payment record

* Free up memory when the program exits

Data Structure Used

```c

struct Payment {

int id;

char user[50];

float amount;

char status[20];

struct Payment *next;

};

```

The system uses a *singly linked list** to store payments. This means each payment record points to the one.
OperationS

. Create Payment

* Adds a payment to the list

* The payment status is "Pending" by default

2. Display Payments

* Shows all payments in the list

3. Process Payment

* Updates the payment status to:

* Success

* Failed

4. Update Payment

* Changes the payment amount using the payment ID

5. Delete Payment

* Removes a payment from the list

How to Compile and Run

Step 1: Open Terminal

Go to the folder where your file's

```bash

cd "C:\Users\tallu\OneDrive\Desktop\payment"

```

Step 2: Compile Program

gcc payment.c -o payment

`Step 3: Run Program

```bash

./payment

```

Sample Menu



```

===== PAYMENT MENU =====

1. Create Payment

2. Display Payments

3. Process Payment

4. Update Payment

5. Delete Payment

6. Exit


Enter choice: 1
 Enter Payment ID: 101
 Enter User Name: Karthik 
Enter Amount: 500
 ===== PAYMENT MENU =====
 Enter choice: 2 ID: 101
 User: Karthik
 Amount: 500.00
 Status: Pending

```
 Concepts Used

* Dynamic Memory Allocation

* Linked List Traversal

* Pointer Manipulation

* String Handling

* Menu-driven Programming

Limitations

* Payments are not saved when the program exits

* No check for payment IDs

* Basic input handling

Future Enhancements

* Add file storage to save payments

* Add payment methods

* Improve the user interface

* Add search functionality

CONCLUSION

This project shows how a **simple payment system** can be made using **C programming concepts**. It's useful for learning and academic purposes.

<img width="362" height="222" alt="Screenshot 2026-04-06 213236" src="https://github.com/user-attachments/assets/791bdff8-cf3d-43f2-bfcd-f3b0624f0e55" />

<img width="209" height="274" alt="Screenshot 2026-04-06 213321" src="https://github.com/user-attachments/assets/469bf7a0-7189-4e59-a597-901aec85c0a4" />


<img width="230" height="270" alt="Screenshot 2026-04-06 214327" src="https://github.com/user-attachments/assets/a1139013-b1f1-4ed5-95bb-741175b90e59" />
<img width="265" height="240" alt="Screenshot 2026-04-06 214336" src="https://github.com/user-attachments/assets/9621b007-37d9-488c-8e4f-5fc04e5414f7" />

<img width="257" height="206" alt="Screenshot 2026-04-06 214349" src="https://github.com/user-attachments/assets/5e1640aa-3de9-40b8-a402-49aeda889dcf" />


<img width="442" height="211" alt="Screenshot 2026-04-06 214406" src="https://github.com/user-attachments/assets/f975563e-c2a9-46f5-b882-71ab91a8bd6d" />



