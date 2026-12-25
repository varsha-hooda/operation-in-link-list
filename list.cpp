#include <iostream>
using namespace std;

// Creating a node
class Node {
public:
    int data;
    Node* next;

    Node(int value) {
        data = value;
        next = NULL;
    }
};

// Display linked list
void printList(Node* head) {
    Node* temp = head;

    while (temp != NULL) {
        cout << temp->data << " -> ";
        temp = temp->next;
    }

    cout << "NULL";
}

int main() {

    // Creating nodes
    Node* first = new Node(10);
    Node* second = new Node(20);
    Node* third = new Node(30);

    // Connecting nodes
    first->next = second;
    second->next = third;

    // Head points to first node
    Node* head = first;

    // Display linked list
    printList(head);

    return 0;
}remo