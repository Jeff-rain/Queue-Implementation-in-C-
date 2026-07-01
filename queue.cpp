#include <iostream>
using namespace std;

#define MAX 5

int queue[MAX];
int front = -1, rear = -1;

void enqueue(int x) {
    if (rear == MAX - 1) {
        cout << "The Q is full!!" << endl;
    } else {
        if (front == -1)
            front = 0;
        rear++;
        queue[rear] = x;
        cout << x << " has been Queued!" << endl;
    }
}

int dequeue() {
    if (front == -1 && rear == -1) {
        cout << "The Q is Empty!!" << endl;
        return -1;
    } else {
        int x = queue[front];
        front++;
        if (front > rear)
            front = rear = -1;
        cout << x << " has been dequeued!" << endl;
        return x;
    }
}

int main() {
    enqueue(10);
    enqueue(20);
    enqueue(30);
    enqueue(40);
    enqueue(50);
    enqueue(60);

    dequeue();
    dequeue();
    dequeue();
    dequeue();
    dequeue();
    dequeue();

    return 0;
}
