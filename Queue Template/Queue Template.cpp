#include "MyQueue.h"
#include <iostream>

using namespace std;

MyQueue::MyQueue() {
	front = rear = count = 0;
	for (int i = 0; i < SIZE; i++) {
		arr[i] = 0;
	}
}

bool MyQueue::dqueue() {	//remove an item;
	if (!empty()) {
		front = (front + 1) % SIZE;
		count--;
		return true;
	}
	return false;

}

bool MyQueue::equeue(int item) {	//add one item;
	if (!full()) {
		arr[rear] = item;
		rear = (rear + 1) % SIZE;
		count++;
		return true;
	}
	return false;


}

int MyQueue::size() { return count; }		// return number of items;

bool MyQueue::full() { return count == SIZE; }	// test if queue is full;

bool MyQueue::empty() { return count == 0; }	//test is queue is empty;

int MyQueue::front() { return arr[front]; }	//get item at the front of the queue;

int MyQueue::rear() {
	if(rear != 0)
		return arr[rear - 1]; 		//get item at the back of the queue;
	return arr[SIZE - 1];
}

void MyQueue::print() {	//print queue;

	int i = rear + 1;
	if (!empty()) {
		while (i != rear) {
			if (i == SIZE) {
				i = 0;
			}
			else {
				cout << arr[i++] << endl;
			}
		}
	}
	else {
		cout << "empty";
	}
}

void MyQueue::reset() { //clean the queue up;

}

