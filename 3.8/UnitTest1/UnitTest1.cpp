#include <cassert>
#include "../3.8/3.8.cpp"

void test_reverseElementsBetweenFirstAndLast() {
    Node* head;
    initList(head);

    addToEnd(head, 1);
    addToEnd(head, 2);
    addToEnd(head, 3);
    addToEnd(head, 4);
    addToEnd(head, 5);
    addToEnd(head, 2);
    addToEnd(head, 6);

    reverseElementsBetweenFirstAndLast(head, 2);

    int expected[] = { 1, 2, 5, 4, 3, 2, 6 };

    Node* current = head->next;

    for (int i = 0; i < 7; i++) {
        assert(current->data == expected[i]);
        current = current->next;
    }

    deleteList(head);
}

int main() {
    test_reverseElementsBetweenFirstAndLast();

    return 0;
}