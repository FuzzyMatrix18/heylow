#include <iostream>
using namespace std;

struct node {
    char data;
    struct node* next;
    struct node* pre;
};
struct node* head = NULL;

void create() {
    struct node* newnode;
    newnode = (struct node*)malloc(sizeof(struct node));
    cin >> newnode->data;
    newnode->next = NULL;
    newnode->pre = NULL;
    head = newnode;
    free(newnode);
}

void display() {
    struct node* temp = head;
    do {
        cout << temp->data << " ";
        temp = temp->next;
    } while (temp != NULL);
    cout << endl;
}

void insertatbeg() {
    struct node* newnode;
    newnode = (struct node*)malloc(sizeof(struct node));
    cin >> newnode->data;
    newnode->next = head;
    newnode->pre = NULL;
    head = newnode;
    free(newnode);
}

void insertatend() {
    struct node* newnode, *temp = head;
    newnode = (struct node*)malloc(sizeof(struct node));
    cin >> newnode->data;
    newnode->next = NULL;
    while (temp->next != NULL)
        temp = temp->next;
    temp->next = newnode;
    newnode->pre = temp;
    free(newnode);
}

void insertafterpos() {
    struct node* newnode, *temp = head;
    newnode = (struct node*)malloc(sizeof(struct node));
    int n, count = 1;
    cin >> n;
    cin >> newnode->data;
    while (count < n) { temp = temp->next; count++; }
    newnode->next = temp->next;
    temp->next = newnode;
    newnode->pre = temp;
    free(newnode);
}

void delatend() {
    struct node* temp = head;
    if (temp == NULL) {
        cout << "List is empty, cannot delete from the end." << endl;
        return;
    }
    while (temp->next->next != NULL) { temp = temp->next; }
    temp->next = NULL;
}

void delatbeg() {
    if (head == NULL) {
        cout << "List is empty, cannot delete from the beginning." << endl;
        return;
    }
    head = head->next;
    if (head != NULL) {
        head->pre = NULL;
    }
}

void delafterpos() {
    struct node* temp, * temp1;
    temp = head;
    int n, count = 0;
    cin >> n;
    while (count < n && temp != NULL) { temp = temp->next; count++; }
    if (temp == NULL || temp->next == NULL) {
        cout << "Invalid position for deletion." << endl;
        return;
    }
    temp1 = temp;
    temp->next = temp->next->next;
    if (temp->next != NULL) {
        temp = temp->next;
        temp->pre = temp1;
    }
}

void reverse() {
    display();
    cout << endl;
    struct node* prev, * curr, * newn;
    prev = NULL;
    curr = head;
    do {
        newn = curr->next;
        curr->next = prev;
        curr->pre = newn;
        prev = curr;
        curr = newn;
    } while (curr != NULL);
    head = prev;
}

int main() {
    int c;
    do {
        cin >> c;
        switch (c) {
        case 1: create(); 
        break;
        case 2: insertatbeg(); 
        break;
        case 3: insertatend(); 
        break;
        case 4: insertafterpos(); 
        break;
        case 5: delatbeg(); 
        break;
        case 6: delatend(); 
        break;
        case 7: delafterpos(); 
        break;
        case 8: display(); 
        break;
        case 9: reverse(); 
        break;
        }
    } while (c != 0);
    return 0;
}