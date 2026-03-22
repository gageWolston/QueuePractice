#ifndef MYQUEUE_H
#define MYQUEUE_H
#include <iostream>
#define SIZE 10

using namespace std;

class MyQueue {
public:
	MyQueue();
	bool dqueue();	//remove an item;
	bool equeue(int item);	//add one item;
	int size();		// return number of items;
	bool full();	// test if queue is full;
	bool empty();	//test is queue is empty;
	int front();	//get item at the front of the queue;
	int rear();		//get item at the back of the queue;
	void print();	//print queue;
	void reset();	//clean the queue up;



private:
	int front, rear, count;
	int arr[SIZE];
};



#endif // !MYQUEUE_H
