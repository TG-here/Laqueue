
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

#include <iostream>
#include <cstdio>
#include <cstring>
#include <cstdlib>
#include "PQueue.h"



/*
 * Class Priority Queue
 */

   
    

		
/*
* Insert into Priority Queue
*/


void PQueue::push(void *item, int priority)
{
	Node* newNode = new Node(item, priority); 
    Node* current = front;
    Node* d = new Node(item,priority);
    if(front == nullptr) {
        front = newNode->link;
    }
    
    else {
        while((current -> link != nullptr) || (current->priority < current -> link->priority)) {
            current = current -> link;
            d = current -> link;
        }
        //nodeA->next = nodeB;
        current -> link = newNode;
        newNode -> link = d;
        
    }
}

/*
 * Delete from Priority Queue
 */
void* PQueue::top()
{
	if (front == nullptr) {
	    return NULL;
	}
	else{
	    return front -> data;
	}
	
	
}
/*
 * Delete from Priority Queue
 */
void PQueue::pop()
{
	Node* current = front;
    Node* prev;
    while(current -> link != nullptr) {
        prev = current;
        current = current -> link;
    }
        prev-> link = nullptr;
    
}

/*
 * Print Priority Queue
 */
void PQueue::display()
{

    Node* current = front;
    while(current -> link != nullptr) {
        std::cout<<current->priority<<" "<<(char*)current->data<<std::endl;
        current = current -> link;
	
	/* Use the following out command for the data */
	
}
}
	