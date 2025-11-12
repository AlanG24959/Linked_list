#include <iostream>
using namespace std;

struct Node {
    int value;
    Node* next;
};

int sumLinkedList(Node* head) {
    int sum = 0;
    Node* current = head;
    while (current != nullptr) {
        sum += current->value;
        current = current->next;
    }
    return sum;
}

int countNodes(Node* head) {
    int count = 0;
    Node* current = head;
    while (current != nullptr) {
        count++;
        current = current->next;
    }
    return count;
}

int findLargest(Node* head) {
    if (head == nullptr) throw runtime_error("List is empty");
    int maxValue = head->value;
    Node* current = head->next;
    while (current != nullptr) {
        if (current->value > maxValue) maxValue = current->value;
        current = current->next;
    }
    return maxValue;
}

Node* mergeSortedLists(Node* head1, Node* head2) {
    Node dummy;
    Node* tail = &dummy;
    dummy.next = nullptr;
    Node* current1 = head1;
    Node* current2 = head2;
    while (current1 != nullptr && current2 != nullptr) {
        if (current1->value <= current2->value) {
            tail->next = current1;
            current1 = current1->next;
        } else {
            tail->next = current2;
            current2 = current2->next;
        }
        tail = tail->next;
    }
    if (current1 != nullptr) tail->next = current1;
    else tail->next = current2;
    return dummy.next;
}

void printList(Node* head) {
    Node* current = head;
    while (current != nullptr) {
        cout << current->value << " -> ";
        current = current->next;
    }
    cout << "nullptr" << endl;
}

int main() {
    Node* head = new Node{1, new Node{3, new Node{5, nullptr}}};
    cout << sumLinkedList(head) << endl;
    cout << countNodes(head) << endl;
    cout << findLargest(head) << endl;

    Node* list1 = new Node{1, new Node{4, new Node{6, nullptr}}};
    Node* list2 = new Node{2, new Node{3, new Node{5, nullptr}}};
    Node* merged = mergeSortedLists(list1, list2);
    printList(merged);

    return 0;
}
