#include <iostream>
#include <list>
#include <stdexcept>
using namespace std;

/*
Implement a stack using an array-based representation. 1/1
Implement a stack using your own linked-list representation. 1/1
Implement a queue using an array-based representation. 1/1
Implement a queue using your own linked-list representation. 1/1
Implement a deque using an array-based representation. 1/1
Implement a deque using your own linked-list representation. 1/1
For each structure, demonstrate insertion and removal operations, empty handling, and a sequence of at least 10 operations. 1/1
*/

class AStack{ //push(n), pop(), peek(), empty(), size()
private:
	int nums[100];
	int count = 0;
public:
	void push(const int n){ //push int n to the top/front of the array-stack
		if(count < 100){
			nums[count] = n;
			count++;
		}
	}


	void pop(){ //the old top is essentially no longer a part of the array-stack
		if(count > 0){
			count--;
		}
	}

	int peek(){ //look at the top of the array-stack
		if(empty()){
			throw runtime_error("cant peek empty stack");
		}
		return nums[count - 1];
	}

	bool empty(){
		return count == 0;
	}

	int size(){
	    return count;
	}

	void print(){
		for(int i = count - 1; i >= 0; i--){
			if(i < count - 1) cout << ", ";
			cout << nums[i];
		}
		cout << endl;
	}
};

class LStack{ //push(n), pop(), peek(), empty(), size()
private:
	list<int> nums;
public:
	void push(const int n){
		nums.push_front(n);
	}

	void pop(){
		if(!empty()){
			nums.pop_front();
		}
	}

	int peek(){
		if(empty()){
			throw runtime_error("cant peek empty stack");
		}
		return nums.front();
	}

	bool empty(){
		return nums.empty();
	}

	int size(){
		return nums.size();
	}

	void print(){
		bool first = true;
		for(int n : nums){
			if(!first) cout << ", ";
			cout << n;
			first = false;
		}
		cout << endl;
	}
};

class AQueue{ //push(n), pop(), front(), back(), empty(), size(), NEEDS TO BE CIRCULAR i 90-10 can be populated while 11-89 is unpopulated
private:
	int nums[100];
	int count = 0;
	int fronti = 0;
	int backi = 0;
public:
	void push(const int n){ //push int n through the back of the array-queue (back enter to front)
		if(count < 100){
			nums[backi] = n;
			backi = (backi + 1) % 100; //back loops back to 0 instead of 100
			count++;
		}
	}

	void pop(){ //front of the queue is no longer a part of the queue
		if(count > 0){
			fronti = (fronti + 1) % 100; //front loops back to 0 instead of 100
			count--;
		}
	}

	//look at the front
	int front(){
		if(empty()){
			throw runtime_error("front of empty queue dne");
		}
		return nums[fronti];
	}

	//look at the back
	int back(){
		if(empty()){
			throw runtime_error("back of empty queue dne");
		}
		return nums[(backi - 1 + 100) % 100];
	}

	bool empty(){
		return count == 0;
	}

	int size(){
		return count;
	}

	void print(){
		for(int i = 0; i < count; i++){
			if(i > 0) cout << ", ";
			cout << nums[(fronti + i) % 100];
		}
		cout << endl;
	}
};

class LQueue{ //push(n), pop(), front(), back(), empty(), size()
private:
	list<int> nums;
public:
	void push(const int n){ //enter from back to front
		nums.push_back(n);
	}

	void pop(){
		if(!empty()){
			nums.pop_front();
		}
	}

	int front(){
		if(empty()){
			throw runtime_error("front of empty queue dne");
		}
		return nums.front();
	}

	int back(){
		if(empty()){
			throw runtime_error("back of empty queue dne");
		}
		return nums.back();
	}

	bool empty(){
		return nums.empty();
	}

	int size(){
		return nums.size();
	}

	void print(){
		bool first = true;
		for(int n : nums){
			if(!first) cout << ", ";
			cout << n;
			first = false;
		}
		cout << endl;
	}
};

class ADeque{ //push_front(n), push_back(n), pop_front(), pop_back(), front(), back(), empty(), size()
private:
	int nums[100];
	int count = 0;
	int fronti = 0;
	int backi = 0;
public:
	void push_front(const int n){
		if(count < 100){
		    if(count == 0){
		        backi = 1;
		        nums[fronti] = n;
		    }
		    else{
		        fronti = (fronti - 1 + 100) % 100;
		        nums[fronti] = n;
		    }
		    count++;
		}
	}

	void push_back(const int n){
	    if(count < 100){
	        nums[backi] = n;
	        backi = (backi + 1) % 100;
	        count++;
	    }
	}

	void pop_front(){
	    if(count == 1){
	        count = 0;
	        fronti = 0;
	        backi = 0;
	        return;
	    }
	    if(count > 0){
	        fronti = (fronti + 1) % 100;
	        count--;
	    }
	}

	void pop_back(){
	    if(count == 1){
	        count = 0;
	        fronti = 0;
	        backi = 0;
	        return;
	    }
	    if(count > 0){
	        backi = (backi - 1 + 100) % 100;
	        count--;
	    }
	}

	int front(){
		if(empty()){
			throw runtime_error("front of empty deque dne");
		}
	    return nums[fronti];
	}

	int back(){
		if(empty()){
			throw runtime_error("back of empty deque dne");
		}
	    return nums[(backi - 1 + 100) % 100];
	}

	bool empty(){
	    return count == 0;
	}

	int size(){
	    return count;
	}

	void print(){
		for(int i = 0; i < count; i++){
			if(i > 0) cout << ", ";
			cout << nums[(fronti + i) % 100];
		}
		cout << endl;
	}
};

class LDeque{ //push_front(n), push_back(n), pop_front(), pop_back(), front(), back(), empty(), size()
private:
    list<int> nums;
public:
    void push_front(const int n){
        nums.push_front(n);
    }

    void push_back(const int n){
        nums.push_back(n);
    }

    void pop_front(){
        if(!empty()){
            nums.pop_front();
        }
    }

    void pop_back(){
        if(!empty()){
            nums.pop_back();
        }
    }

    int front(){
        if(empty()){
            throw runtime_error("front of empty deque dne");
        }
        return nums.front();
    }

    int back(){
        if(empty()){
            throw runtime_error("back of empty deque dne");
        }
        return nums.back();
    }

    bool empty(){
        return nums.empty();
    }

    int size(){
        return nums.size();
    }

	void print(){
    	bool first = true;
    	for(int n : nums){
    		if(!first) cout << ", ";
    		cout << n;
    		first = false;
    	}
    	cout << endl;
    }
};

int main(){
	AStack stack1;
	stack1.pop();
	cout << "Array-Stack\n empty? " << boolalpha << stack1.empty() << "\n try to peek: ";;
	try{
		cout << stack1.peek();
	}
	catch(const runtime_error& e){
		cout << e.what();
	}
	cout << "\n top to bottom: ";
	stack1.push(8);
	stack1.push(7);
	stack1.push(6);
	stack1.push(5);
	stack1.push(4);
	stack1.push(3);
	stack1.push(2);
	stack1.push(1);
	stack1.pop(); //gets rid of 1
	stack1.print();
	cout << " empty? " << stack1.empty();
	cout << "\n elements: " << stack1.size();
	cout << "\n peeking top: " << stack1.peek() << endl;

	LStack stack2;
	stack2.pop();
	cout << "\nList-Stack\n empty? " << boolalpha << stack2.empty() << "\n try to peek: ";;
	try{
		cout << stack2.peek();
	}
	catch(const runtime_error& e){
		cout << e.what();
	}
	cout << "\n top to bottom: ";
	stack2.push(16);
	stack2.push(15);
	stack2.push(14);
	stack2.push(13);
	stack2.push(12);
	stack2.push(11);
	stack2.push(10);
	stack2.push(9);
	stack2.pop(); //gets rid of 9
	stack2.print();
	cout << " empty? " << stack2.empty();
	cout << "\n elements: " << stack2.size();
	cout << "\n peeking top: " << stack2.peek() << endl;

	AQueue queue1;
	queue1.pop();
	cout << "\nArray-Queue\n empty? " << boolalpha << queue1.empty() << "\n try to look at front: ";
	try{
		cout << queue1.front();
	}
	catch(const runtime_error& e){
		cout << e.what();
	}
	cout << "\n try to look at back: ";
	try{
		cout << queue1.back();
	}
	catch(const runtime_error& e){
		cout << e.what();
	}
	cout << "\n front to back: ";
	queue1.push(24);
	queue1.push(23);
	queue1.push(22);
	queue1.push(21);
	queue1.push(20);
	queue1.push(19);
	queue1.push(18);
	queue1.push(17);
	queue1.pop(); //gets rid of 16
	queue1.print();
	cout << " empty? " << queue1.empty();
	cout << "\n elements: " << queue1.size();
	cout << "\n peeking front: " << queue1.front();
	cout << "\n peeking back: " << queue1.back() << endl;

	LQueue queue2;
	queue2.pop();
	cout << "\nList-Queue\n empty? " << boolalpha << queue2.empty() << "\n try to look at front: ";
	try{
		cout << queue2.front();
	}
	catch(const runtime_error& e){
		cout << e.what();
	}
	cout << "\n try to look at back: ";
	try{
		cout << queue2.back();
	}
	catch(const runtime_error& e){
		cout << e.what();
	}
	cout << "\n front to back: ";
	queue2.push(32);
	queue2.push(31);
	queue2.push(30);
	queue2.push(29);
	queue2.push(28);
	queue2.push(27);
	queue2.push(26);
	queue2.push(25);
	queue2.pop(); //gets rid of 32
	queue2.print();
	cout << " empty? " << queue2.empty();
	cout << "\n elements: " << queue2.size();
	cout << "\n peeking front: " << queue2.front();
	cout << "\n peeking back: " << queue2.back() << endl;

	ADeque deque1;
	deque1.pop_front();
	deque1.pop_back();
	cout << "\nArray-Deque\n empty? " << boolalpha << deque1.empty() << "\n try to look at front: ";
	try{
		cout << deque1.front();
	}
	catch(const runtime_error& e){
		cout << e.what();
	}
	cout << "\n try to look at back: ";
	try{
		cout << deque1.back();
	}
	catch(const runtime_error& e){
		cout << e.what();
	}
	cout << "\n front to back: ";
	deque1.push_back(36);
	deque1.push_back(35);
	deque1.push_back(34);
	deque1.push_back(33);
	deque1.push_front(37);
	deque1.push_front(38);
	deque1.push_front(39);
	deque1.push_front(40);
	deque1.push_front(41);
	deque1.pop_front(); //gets rid of 41
	deque1.pop_back(); //gets rid of 33
	deque1.print();
	cout << " empty? " << deque1.empty();
	cout << "\n elements: " << deque1.size();
	cout << "\n peeking front: " << deque1.front();
	cout << "\n peeking back: " << deque1.back() << endl;

	LDeque deque2;
	deque2.pop_front();
	deque2.pop_back();
	cout << "\nList-Deque\n empty? " << boolalpha << deque2.empty() << "\n try to look at front: ";
	try{
		cout << deque2.front();
	}
	catch(const runtime_error& e){
		cout << e.what();
	}
	cout << "\n try to look at back: ";
	try{
		cout << deque2.back();
	}
	catch(const runtime_error& e){
		cout << e.what();
	}
	cout << "\n front to back: ";
	deque2.push_back(45);
	deque2.push_back(44);
	deque2.push_back(43);
	deque2.push_back(42);
	deque2.push_front(46);
	deque2.push_front(47);
	deque2.push_front(48);
	deque2.push_front(49);
	deque2.push_front(50);
	deque2.pop_front(); //gets rid of 50
	deque2.pop_back(); //gets rid of 42
	deque2.print();
	cout << " empty? " << deque2.empty();
	cout << "\n elements: " << deque2.size();
	cout << "\n peeking front: " << deque2.front();
	cout << "\n peeking back: " << deque2.back();
}














