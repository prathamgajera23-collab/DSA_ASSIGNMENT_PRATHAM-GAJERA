#include <iostream>
using namespace std;

class MyQueue {
    int stack1[100];
    int stack2[100];
    int top1, top2;

public:
    MyQueue() {
        top1 = -1;
        top2 = -1;
    }
    void push(int x) {
        stack1[++top1] = x;
    }
    int pop() {
        if (empty()) {
            cout << "Queue is empty!\n";
            return -1;
        }
        if (top2 == -1) {
            while (top1 != -1) {
                stack2[++top2] = stack1[top1--];
            }
        }
        int val = stack2[top2--];
        return val;
    }
    int peek() {
        if (empty()) {
            cout << "Queue is empty!\n";
            return -1;
        }
        if (top2 == -1) {
            while (top1 != -1) {
                stack2[++top2] = stack1[top1--];
            }
        }
        return stack2[top2];
    }
    bool empty() {
        return (top1 == -1 && top2 == -1);
    }
};
int main() {
    MyQueue q;
    q.push(10);
    q.push(20);
    q.push(30);

    cout << "Front element: " << q.peek() << endl;
    cout << "Removed: " << q.pop() << endl;
    cout << "Front element: " << q.peek() << endl;
    cout << "Queue empty? " << q.empty() << endl;

    return 0;
}

