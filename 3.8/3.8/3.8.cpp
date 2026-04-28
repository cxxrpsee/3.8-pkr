#include <iostream>
using namespace std;

struct Node {
    int data;
    Node* prev;
    Node* next;
};

void initList(Node*& head);
bool isEmpty(Node* head);
void addToEnd(Node* head, int value);
void createList(Node* head, int n);
void printList(Node* head);
Node* findFirst(Node* head, int value);
Node* findLast(Node* head, int value);
void swapData(Node* first, Node* second);
void reverseBetween(Node* first, Node* last);
void reverseElementsBetweenFirstAndLast(Node* head, int value);
void deleteList(Node*& head);

void initList(Node*& head) {
    head = new Node;
    head->next = head;
    head->prev = head;
}

bool isEmpty(Node* head) {
    return head->next == head;
}

void addToEnd(Node* head, int value) {
    Node* newNode = new Node;
    newNode->data = value;

    Node* last = head->prev;

    newNode->next = head;
    newNode->prev = last;

    last->next = newNode;
    head->prev = newNode;
}

void createList(Node* head, int n) {
    int value;

    for (int i = 0; i < n; i++) {
        cout << "Enter element " << i + 1 << ": ";
        cin >> value;
        addToEnd(head, value);
    }
}

void printList(Node* head) {
    if (isEmpty(head)) {
        cout << "List is empty" << endl;
        return;
    }

    Node* current = head->next;

    while (current != head) {
        cout << current->data << " ";
        current = current->next;
    }

    cout << endl;
}

Node* findFirst(Node* head, int value) {
    Node* current = head->next;

    while (current != head) {
        if (current->data == value) {
            return current;
        }

        current = current->next;
    }

    return nullptr;
}

Node* findLast(Node* head, int value) {
    Node* current = head->prev;

    while (current != head) {
        if (current->data == value) {
            return current;
        }

        current = current->prev;
    }

    return nullptr;
}

void swapData(Node* first, Node* second) {
    int temp = first->data;
    first->data = second->data;
    second->data = temp;
}

void reverseBetween(Node* first, Node* last) {
    Node* left = first->next;
    Node* right = last->prev;

    while (left != right && left->prev != right) {
        swapData(left, right);
        left = left->next;
        right = right->prev;
    }
}

void reverseElementsBetweenFirstAndLast(Node* head, int value) {
    Node* first = findFirst(head, value);
    Node* last = findLast(head, value);

    if (first == nullptr || last == nullptr || first == last) {
        cout << "Element occurs less than two times" << endl;
        return;
    }

    reverseBetween(first, last);
}

void deleteList(Node*& head) {
    Node* current = head->next;

    while (current != head) {
        Node* temp = current;
        current = current->next;
        delete temp;
    }

    delete head;
    head = nullptr;
}

int main() {
    Node* head;
    initList(head);

    int n;
    cout << "Enter number of elements: ";
    cin >> n;

    createList(head, n);

    cout << "Original list: ";
    printList(head);

    int value;
    cout << "Enter target element: ";
    cin >> value;

    reverseElementsBetweenFirstAndLast(head, value);

    cout << "Result list: ";
    printList(head);

    deleteList(head);

    return 0;
}