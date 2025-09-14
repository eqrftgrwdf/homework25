#pragma once
class String
{
	char* data;
	int lenght;
public:
	String() { data = nullptr; lenght = 0; };
	String(const char* str);
	String(const String& other);
	~String();

	size_t size();
	bool empty();
	const char* c_str() const;

	char at(int index) const;

	void push_back(char c);
	void pop_back();
	void clear();

	void append(const char*str);
	void assign(const char* str);

	int find(char c);

	String substr(int pos, int count) const;

	void resize(int newSize);
};