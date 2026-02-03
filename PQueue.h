/*
 * LaQueue
 * 
 * 
 * This is part of a series of labs for the Liberal Arts and Science Academy.
 * The series of labs provides a mockup of an POSIX Operating System
 * referred to as LA(SA)nix or LAnix.
 *  
 * (c) copyright 2018, James Shockey - all rights reserved
 * 
 * */

struct Node
{
	int priority;
	void* data;
	struct Node *link;
	Node() : data(0), priority(0), link(nullptr) {}
	Node(void* a) : data(a),  priority(0),  link(nullptr) {}
    Node(void* a, int b) : data(a),  priority(b),  link(nullptr) {}
   
};



class PQueue
{

	private:
		Node *front;

	public:
	PQueue()
	{
		front = NULL;
	}
		
	void push(void *item, int priority);
	void* top();
	void pop();
	void display();


};