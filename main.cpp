#include <iostream>
using namespace std;

// Stack implementation
class Stack {
    int arr[10];
    int top;

public:
    Stack() : top(-1) {}

    void push(int x) {
        if (top == 9) {
            cout << "Stack overflow\n";
            return;
        }
        arr[++top] = x;
    }

    void pop() {
        if (top == -1) {
            cout << "Stack underflow\n";
            return;
        }
        top--;
    }

    void display() {
        for (int i = top; i >= 0; i--)
            cout << arr[i] << " ";
        cout << endl;
    }
};

// Queue implementation
class Queue {
    int arr[10];
    int front, rear;

public:
    Queue() : front(0), rear(-1) {}

    void enqueue(int x) {
        if (rear == 9) {
            cout << "Queue full\n";
            return;
        }
        arr[++rear] = x;
    }

    void dequeue() {
        if (front > rear) {
            cout << "Queue empty\n";
            return;
        }
        front++;
    }

    void display() {
        for (int i = front; i <= rear; i++)
            cout << arr[i] << " ";
        cout << endl;
    }
};

int main() {
    Stack s;
    s.push(10);
    s.push(20);
    s.display();
    s.pop();
    s.display();

    Queue q;
    q.enqueue(1);
    q.enqueue(2);
    q.display();
    q.dequeue();
    q.display();

    return 0;
}
