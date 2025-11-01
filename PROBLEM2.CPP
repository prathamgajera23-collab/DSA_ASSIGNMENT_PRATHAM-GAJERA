#include <iostream>
using namespace std;
#define MAX_SIZE 100

class Queue {
public:
    int arr[MAX_SIZE];
    int FRONT, REAR;
    Queue() {
        FRONT = -1;
        REAR = -1;
    }
    bool isEmpty() {
        return (FRONT == -1);
    }
    bool isFull() {
        return (REAR == MAX_SIZE - 1);
    }
    void enqueue(int x) {
        if (isFull()) {
            cout << "QUEUE Overflow\n";
            return;
        }
        if (FRONT == -1) FRONT = 0;
        REAR++;
        arr[REAR] = x;
    }
    int dequeue() {
        if (isEmpty()) {
            cout << "QUEUE Underflow\n";
            return -1;
        }
        int val = arr[FRONT];
        if (FRONT == REAR) {
            FRONT = REAR = -1;
        } else {
            FRONT++;
        }
        return val;
    }
    int front() {
        if (isEmpty()) {
            cout << "QUEUE is empty\n";
            return -1;
        }
        return arr[FRONT];
    }
};
class MyStack {
    Queue Q1, Q2;

public:
    void push(int x) {
        Q2.enqueue(x);
        while (!Q1.isEmpty()) {
            Q2.enqueue(Q1.dequeue());
        }
        Queue temp = Q1;
        Q1 = Q2;
        Q2 = temp;
    }
    int pop() {
        if (Q1.isEmpty()) {
            cout << "STACK Underflow\n";
            return -1;
        }
        return Q1.dequeue();
    }
    int top() {
        if (Q1.isEmpty()) {
            cout << "STACK is empty\n";
            return -1;
        }
        return Q1.front();
    }
    bool empty() {
        return Q1.isEmpty();
    }
};

int main() {
    MyStack s;
    s.push(10);
    s.push(20);
    s.push(30);

    cout << "Top Element: " << s.top() << endl;
    cout << "Popped: " << s.pop() << endl;
    cout << "Top Element: " << s.top() << endl;
    cout << "Is Empty? " << s.empty() << endl;

    return 0;
}

