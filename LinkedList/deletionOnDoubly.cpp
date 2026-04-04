#include <iostream>
using namespace std;

struct Node {
    int data;
    Node* prev;
    Node* next;
};

void insertAtBeginning(Node*& head, int value) {
    Node* newNode = new Node();
    newNode->data = value;
    newNode->prev = NULL;
    newNode->next = head;

    if (head != NULL) {
        head->prev = newNode;
    }

    head = newNode;
}
void deleteFromBeginning(Node*& head) {
    if (head == NULL) {
        cout << "List is empty\n";
        return;
    }

    Node* temp = head;

    // Move head forward
    head = head->next;

    if (head != NULL) {
        head->prev = NULL;
    }

    delete temp;
}
void deleteFromEnd(Node*& head) {
    if (head == NULL) {
        cout << "List is empty\n";
        return;
    }

    // Only one node
    if (head->next == NULL) {
        delete head;
        head = NULL;
        return;
    }

    Node* temp = head;

    // Go to last node
    while (temp->next != NULL) {
        temp = temp->next;
    }

    temp->prev->next = NULL;
    delete temp;
}
void deleteAtPosition(Node*& head, int pos) {
    if (head == NULL) return;

    Node* temp = head;

    // Delete first node
    if (pos == 1) {
        deleteFromBeginning(head);
        return;
    }

    // Traverse to position
    for (int i = 1; i < pos && temp != NULL; i++) {
        temp = temp->next;
    }

    if (temp == NULL) return;

    // If last node
    if (temp->next == NULL) {
        temp->prev->next = NULL;
        delete temp;
        return;
    }

    // Middle node
    temp->prev->next = temp->next;
    temp->next->prev = temp->prev;

    delete temp;
}
void deleteByValue(Node*& head, int value) {
    if (head == NULL) return;

    Node* temp = head;

    // If head contains value
    if (head->data == value) {
        deleteFromBeginning(head);
        return;
    }

    // Search node
    while (temp != NULL && temp->data != value) {
        temp = temp->next;
    }

    if (temp == NULL) return;

    // If last node
    if (temp->next == NULL) {
        temp->prev->next = NULL;
        delete temp;
        return;
    }

    // Middle node
    temp->prev->next = temp->next;
    temp->next->prev = temp->prev;

    delete temp;
}
void display(Node* head) {
    while (head != NULL) {
        cout << head->data << " <-> ";
        head = head->next;
    }
    cout << "NULL\n";
}

int main(){
	Node* head = NULL;
	
	insertAtBeginning(head,50);
	insertAtBeginning(head,40);
	insertAtBeginning(head,30);
	insertAtBeginning(head,20);
	insertAtBeginning(head,10);
	
	display(head);
//	deleteFromBeginning(head);
//	deleteFromEnd(head);
//	deleteAtPosition(head,3);
	deleteByValue(head,30);
	
	display(head);
}


