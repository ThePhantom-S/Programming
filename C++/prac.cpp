#include<bits/stdc++.h>
class Node{
public:
	int data;
	Node* next = nullptr;

	Node(int data){
		this->data = data;
	}
};
void traverse(Node* head){
	Node* temp = head;
	while(temp){
		std::cout << temp->data << " -> ";
		temp = temp->next;
	}
	std::cout << nullptr;
};
void deleteHead(Node* head){
	head->data = 
	head = head->next;

}
int main(){
	Node* a = new Node(10);
       	Node* b = new Node(20);
	Node* c = new Node(30);
	Node* d = new Node(40);

	a->next = b;
	b->next = c;
	c->next = d;

	traverse(a);
	std::cout << '\n';
	
	return 0;
}
