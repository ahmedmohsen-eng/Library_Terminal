#include<bits/stdc++.h>
#define ll long long
#define rep(i,_size) for(int i = 0 ; i < _size ; i++)
using namespace std;

class Book {
public:
    string title="No title has been given!";
    string author="No author name has been given!";
    bool ava_status=false;
    int no_of_copies=0;
    void availability() const {cout<<((ava_status)?"Available\n":"Not available\n");}
    //Updating details method:
    ;
    void updating() {
        cout<<"To update authors press1, for titles press 2, and for number of copies press3:    \n";
        int input;cin>>input;
        switch (input) {
            case 1:
                cout<<"Enter the new author:   ";
                string s_author;cin>>s_author;
                author=s_author;
                cout<<"Updated!\n";
                break;
            case 2:
                cout<<"Enter the new title:   ";
                string s_title;cin>>s_title;
                title=s_title;
                cout<<"Updated!\n";
                break;
            case 3:
                cout<<"Enter the new number of copies:   ";
                int s_copies;cin>>s_copies;
                no_of_copies=s_copies;
                cout<<"Updated!\n";
                break;
            default:
                cout<<"Invalid input!   \n   Please choose a number from 1 to 3\n";
        }
    }
    ;
    ;
    //check availability, update details
};
class Member {
public:
    int mID=1;
    string name="No name has been given!";
    vector<Book>borrowed_books_list={};
    string email="No email has been given!";
    //borrow book, return book, check borrowed books

};
//Maybe the password is important to secure the accounts of employees
class Password {
public:
    string pass;
    //input password, set password
};
class Librarian {
public:
    string name="No name has been given!";
    int eID=1;
    Password password;//////do not forget to check if it is not empty
    //////forcing each employee to create his own password immediately as soon as he creates the account is preferable
    //add/remove books, manage members, view transactions
};
class Date {
public:
    int day=1;
    int month=1;
    int year=2000;
};
class Transaction {
public:
    string tID="No ID has been given for this transaction!";
    Member member;
    int fine=0;//When someone return the book after the issue-date he must pay a fine!!
    Date issue_date;
    Date return_date;
    //calculate fine, display history
};

//Library class is the manager/controller of the whole system.
class Library {
public:
    vector<Member>members;
    vector<Book>books;
    vector<Transaction>transactions;
    vector<Librarian>employees;
    //search books, issue/return books, track availability
};





/*
Book Management:
Add, remove, update books
Search by title, author, or genre

Member Management:
Register and delete members
View borrowed books

Borrow / Return:
Issue books (update availability)
Return books (calculate fine if overdue)

Reports / Queries:
List overdue books
Total books borrowed by a member
Most popular books
=======================================================
=======================================================
Methods:
Date:
difference_in_days(other_date) → returns number of days between two dates
is_before(other_date) → returns true if this date is before other_date
display() → prints date in readable format
-------------------------------------------------
Book:
check_availability()
update_details(title, author, genre)
display_info()
-------------------------------------------------
Member:
borrow_book(book: Book, library: Library)
return_book(book: Book, library: Library)
display_borrowed_books()

★★★Improvements to be added:
Student : Member
Teacher : Member
→ Can have different borrow limits or fines
-------------------------------------------------
Librarian:
add_book(book: Book, library: Library)
remove_book(book_id: int, library: Library)
update_book(book_id: int, new_details)
register_member(member: Member, library: Library)
remove_member(member_id: int, library: Library)
-------------------------------------------------
Transaction:
calculate_fine() → based on difference between return_date and due_date
display_transaction()
-------------------------------------------------
Library:
search_book_by_title(title)
search_book_by_author(author)
issue_book(book_id, member_id)
return_book(book_id, member_id)
display_overdue_books()
display_all_books()
display_all_members()

★★★Previous mentioned improvement inheritance:
Student and Teacher inherit from Member.
=======================================================
=======================================================
Visual Class Diagram:
+----------------+
|     Date       |
+----------------+
| day:int        |
| month:int      |
| year:int       |
+----------------+
| difference()   |
| is_before()    |
| display()      |
+----------------+

+----------------+
|     Book       |
+----------------+
| id:int         |
| title:string   |
| author:string  |
| genre:string   |
| is_available   |
+----------------+
| check_avail()  |
| update_details()|
| display_info() |
+----------------+

+----------------+
|    Member      |
+----------------+
| member_id:int  |
| name:string    |
| email:string   |
| borrowed_books |
+----------------+
| borrow_book()  |
| return_book()  |
| display_books()|
+----------------+
       ^
       |
   +-----------+
   | Student   |
   | Teacher   |
   +-----------+

+----------------+
|   Librarian    |
+----------------+
| employee_id:int|
| name:string    |
+----------------+
| add_book()     |
| remove_book()  |
| update_book()  |
| register_member()|
| remove_member() |
+----------------+

+----------------+
|  Transaction   |
+----------------+
| transaction_id |
| book:Book      |
| member:Member  |
| issue_date:Date|
| due_date:Date  |
| return_date:Date|
| fine:float     |
+----------------+
| calc_fine()    |
| display_trans()|
+----------------+

+----------------+
|    Library     |
+----------------+
| books:list<Book>|
| members:list<Member>|
| transactions:list<Transaction>|
+----------------+
| search_book()  |
| issue_book()   |
| return_book()  |
| display_all()  |
| display_overdue()|
+----------------+
*/



int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    cout<<"Welcome to our library \'Your second home\'\n\n\n";
    ;
    ;
    return 0;
}

