#include <iostream>
#include <cstdlib>

using namespace std;

struct Node {
	int data;
	Node *link;
};
//--------------------------------------------------------
Node *CreateNode () {
	Node *newNode; //1
	char mas[100];
	newNode = new Node; //2
	cout<< "\nIevadiet skaitli, kuru pievienot: ";
	cin>> mas; //3
	newNode->data=atoi(mas);
	newNode->link=NULL; //4
	return newNode; //5
}
//--------------------------------------------------------
void PrintList (Node *head) {
	Node *cur;
	cout<<"\nSaraksta elementi:\n";
	cur=head; //1
	while (cur!=NULL) {
		cout<<cur->data<<" "; //2
		cur=cur->link;
	}
	cout << endl;
}
//-----------------------------------------------------
Node * addLast(Node *head) {
	Node *newNode, *cur;
	if(head == NULL) {
		head = CreateNode();
		return head;
	}
	newNode = CreateNode();
	cur = head;
	while(cur->link != NULL) {
		cur = cur->link;
	}
	cur->link = newNode;
	return head;
}
//-----------------------------------------------------
Node *deleteFirst (Node *head) {
	if (head!=NULL) {
		Node *prev;
		prev=head;
		head=head->link;
		delete prev;
		cout<<"\nMezgls tika nodzests!!!";
	}
	else {
		cout<<"\nVispirms jaizveido HEAD!";
	}
	return head;
}
//-----------------------------------------------------
Node *deleteAll(Node *head){
Node *cur;
while (head!=NULL){
    cur=head;
    head=head->link;
    delete cur;
    }
cout<<"\nViss saraksts ir nodzests!";
return NULL;
}
//------------------------------------------------------------
void countNode(Node *head){
Node *cur;
int count=0;
cur=head;
while (cur!=NULL){
    count++;
    cur=cur->link;
    }
cout<<"\nMezglu skaits ir: "<<count<<"\n";
}
//-------------------------------------------------------------
int main() {
	Node *head = NULL;
	int izvele;
	do {
		//darbibu izvads
		cout << "\n1. Pievienot beigas" << endl;
		cout << "2. Dzest pirmo" << endl;
		cout << "3. Saraksta izvads" << endl;
		cout << "4. Paradit cik saraksta ir mezglus" << endl;
		cout << "5. Dzest visu sarakstu" << endl;
		cout << "0. Programmas beigas" << endl;
		cout << "Izveleties darbibu : " << endl;
		cin>> izvele;

		switch(izvele) {
		    case 1:
			head = addLast(head);
			break;
			case 2:
			head=deleteFirst(head);
			break;
			case 3:
			PrintList(head);
			break;
			case 4:
            countNode(head);
            break;
            case 5:
		    head=deleteAll(head);
		    break;
		    }
	}while(izvele != 0);
		system("pause>nul");
	return 0;
}

