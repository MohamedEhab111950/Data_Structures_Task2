// Data_Structures_Task2.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
using namespace std;

struct Node {
    int data;
    Node* next;
};
class Stack {
private:
    Node* top;
public:
    Stack() {
        top = NULL;
    }
    bool isEmpty() {
        return top == NULL;
    }
    void push(int value) {
        Node* newNode = new Node;
        newNode->data = value;
        newNode->next = top;
        top = newNode;
    }
    int pop() {
        if (isEmpty()) {
            cout << "Stack is empty :(" << endl;
            return -1;
        }
        Node* temp = top;
        int popVal = top->data;
        top = top->next;
        delete temp;
        return popVal;
    }
    int peek() {
        if (isEmpty()) {
            cout << "Stack is empty :(" << endl;
            return -1;
        }
        return top->data;
    }
    void display() {
        if (isEmpty()) {
            cout << "Stack is empty :(" << endl;
            return;
        }
        Node* current = top;
        cout << "Stack Elements : ";
        while (current != NULL) {
            cout << current->data << " ";
            current = current->next;
        }
        cout << endl;
    }
    ~Stack() {
        while (!isEmpty()) {
            pop();
        }
    }
};

int main()
{
    Stack s;
    s.push(10);
    s.push(20);
    s.push(30);
    s.push(40);
    s.display();
    s.pop();
    s.display();
    s.pop();
    s.pop();
    s.pop();
    s.display();
}

