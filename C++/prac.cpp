#include<bits/stdc++.h>
class Node{
public:
	int data;
	Node* next = nullptr;

	Node(int dat){
		data = dat;
	}
};
void traverse(Node* head){
	Node* temp = head;
	while(temp){
		std::cout << temp->data << " -> ";
		temp = temp->next;
	}
};
int main(){
	Node* a = new Node(10);
       	Node* b = new Node(20);
	Node* c = new Node(30);
	Node* d = new Node(40);

	a->next = b;
	b->next = c;
	c->next = d;

	traverse(a);
	
	return 0;
}
