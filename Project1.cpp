//Name: Tyrone Darby.

// Include input/output stream library
#include<iostream>
using namespace std;

// Structure to represent a student node in the linked list
struct school
{
		int stud_ID;        // Student ID number
		string first_name;  // Student first name
		string last_name;   // Student last name
		int age;            // Student age
		school *next;	    // Pointer to the next node in the list
};

// Linked list class
class list
{
		private:
		school *head, *tail;   // Pointers to the first and last nodes
		
		public:
		// Constructor initializes empty list
		list()
		{
			head=NULL;
			tail=NULL;
		}
		
		// Function to create a new node at the end of the list
		void createnode(int ID, string fnm, string lnm, int ag)
		{
			school *temp=new school;   // Allocate memory for new node
			temp->stud_ID=ID;
			temp->first_name=fnm;
			temp->last_name=lnm;
			temp->age=ag;
			temp->next=NULL;

			// If list is empty
			if(head==NULL)
			{
				head=temp;
				tail=temp;
				temp=NULL;
			}
			else
			{	
				tail->next=temp;   // Attach new node to end
				tail=temp;         // Update tail pointer
			}
		}
		
		// Function to delete entire list
		void DestroyList(){
			school *temp=new school;
			while(head != NULL){
				temp = head;
				head = temp->next;
				delete temp;     // Free memory
			}
		}
		
		// Function to display all nodes
		void display()
		{
			school *temp=new school;
			temp=head;
			while(temp!=NULL)
			{
				cout<<"\n"<<endl;
				cout<<temp->stud_ID<<"\t";
				cout<<temp->first_name<<"\t";
				cout<<temp->last_name<<"\t";
				cout<<temp->age<<endl;
				temp=temp->next;   // Move to next node
			}
		}
		
		// Insert a new node at the beginning
		void insert_start(int ID, string fnm, string lnm, int ag)
		{
			school *temp=new school;
			temp->stud_ID=ID;
			temp->first_name=fnm;
			temp->last_name=lnm;
			temp->age=ag;
			temp->next=head;  // New node points to old head
			head=temp;        // Head updated
		}
		
	   // Check if list is empty
	   bool isEmpty(){ 
		if(head == NULL)
			return true;
		else
			return false;
	}

		// Check if memory allocation fails (list full)
		bool isFull(){ 
		school *temp=new school;
		if(temp != NULL){
			delete temp;
			return false;
		}
		else
			return true;
	}

		// Insert node at end of list
		void insertAtEnd(int ID, string fnm, string lnm, int ag)
    	{
        school *temp=new school;
		temp->stud_ID=ID;
		temp->first_name=fnm;
		temp->last_name=lnm;
		temp->age=ag;
        temp->next = NULL;

        if(isEmpty())
        {
            head = temp;
            tail = temp;
        }
        else
        {
            tail->next = temp;
            tail = temp;
        }
    }
   
		// Insert node at specific position
		void insert_position(int pos, int ID, string fnm, string lnm, int ag)
		{
			school *pre=new school;
			school *cur=new school;
			school *temp=new school;

			cur=head;

			// Traverse to desired position
			for(int i=1;i<pos;i++)
			{
				pre=cur;
				cur=cur->next;
			}

			// Assign data to new node
			temp->stud_ID=ID;
			temp->first_name=fnm;
			temp->last_name=lnm;
			temp->age=ag;

			// Adjust pointers
			pre->next=temp;	
			temp->next=cur;
		}
		   
		// Delete first node
		void delete_first()
		{
			school *temp=new school;
			temp=head;
			head=head->next;
			delete temp;
		}
		
		// Delete last node
		void delete_last()
		{
			school *current=new school;
			school *previous=new school;
			current=head;

			// Traverse to last node
			while(current->next!=NULL)
			{
				previous=current;
				current=current->next;	
			}

			tail=previous;
			previous->next=NULL;
			delete current;
		}
		
		// Delete node at specific position
		void delete_position(int pos)
		{
			school *current=new school;
			school *previous=new school;
			current=head;

			// Traverse to desired position
			for(int i=1;i<pos;i++)
			{
				previous=current;
				current=current->next;
			}

			previous->next=current->next;  // Bypass node
		}
		
		// Count number of nodes in list
		void countNodes() 
		{
  			school *temp = head;
			int i = 0;

  			while(temp != NULL) {
    			i++;
    			temp = temp->next;
  			}

  			cout<<"The number of Items is: "<<i<<endl;  
		}
		
		// Search for a node by student ID
		bool search(int ID)
		{
			school* head;               // Local head pointer
			school* current = head;     // Start traversal

			while (current != NULL)
			{
				if (current->stud_ID == ID)
				return true;            // Found
				current = current->next;
			}
			return false;               // Not found
		}
};

// Menu class for user interaction
class menu{
	private:
		int opt;     // User option
		int ID;      // Student ID
		string fnm;  // First name
		string lnm;  // Last name
		int ag;      // Age
		int pos;     // Position

	public:
		menu(){
			
		}
		
		// Take input from user
		void input(){
			    cout<<"Enter Student ID: "<<endl;
				cin>>ID;
				cout<<"Enter Student First Name: "<<endl;
				cin>>fnm;
				cout<<"Enter Student Last Name: "<<endl;
				cin>>lnm;
				cout<<"Enter Student Age: "<<endl;
				cin>>ag;
		}
		
		// Display menu and handle user choices
		void display(){
			system("color 90");   // Change console color
			system("cls");        // Clear screen

			cout<<"\n--------------------------------------------------\n";
			cout<<"----------------S C H O O L   S Y S T E M----------------";
			cout<<"\n--------------------------------------------------\n";	

		// Menu options
		cout<<"1. Insert an item at the beginning \n2. Insert an item at the end \n3. Insert an item at a position \n4. Traverse the list \n5. Delete first item"<<endl;
		cout<<"6. Delete last item \n7. Delete item at a position \n8. Search for a item \n9. Count the number of item in the list \n10. Exit"<<endl;
		
		list obj;  // Create linked list object

		cout<<"\nEnter a Choice: "<<endl;
		cin>>opt;

		// Switch statement for menu selection
		switch(opt){
			
			// Each case performs a linked list operation
			// Preloads list with 3 sample students
			
			case 1:
				system("cls");
				cout<<"\n----------------Inserting At Start----------------";
				input();
				obj.createnode(10,"john","Brown",23);
				obj.createnode(11,"mary","jones",43);
				obj.createnode(12,"ray","palmer",25);
				obj.insert_start(ID, fnm, lnm, ag);
				obj.display();
				system("pause");
				display();
				break;

			// Remaining cases follow similar structure...
			
			case 10:
				exit(0);   // Exit program
				
			default:
				system("cls");
				cout<<"Invalid Option"<<endl;
				system("pause");
				display();
				break;
		}
	}
};

// Main function
int main()
{
	menu obj;   // Create menu object
	obj.display();   // Start program
}

