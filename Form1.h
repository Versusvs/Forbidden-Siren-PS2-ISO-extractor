#pragma once
#include "stdafx.h"
#include <io.h>
#include <iostream>
#include <iso646.h>
#include <cstring>
#include <cstdio>
#include <stdio.h>
#include <string>
#include <conio.h>
#include<fstream>
#include<windows.h>
#include<stdlib.h>
#include <vcclr.h>
#include "resource.h"
#include <bitset>
#include <msclr\marshal_cppstd.h>
#include <direct.h>
#include <iomanip>
#include <sstream>
#include <vector>
#include <list>
#include <math.h>
#include <algorithm>
using namespace std;
using namespace msclr::interop;

#define Swap4Bytes(val) val = ( (((val) >> 24) & 0x000000FF) | (((val) >> 8) & 0x0000FF00) | (((val) <<  8) & 0x00FF0000) | (((val) << 24) & 0xFF000000) )
#define Swap8Bytes(val) ( (((val) >> 56) & 0x00000000000000FF) | (((val) >> 40) & 0x000000000000FF00) | (((val) >> 24) & 0x0000000000FF0000) | (((val) >>  8) & 0x00000000FF000000) | (((val) <<  8) & 0x000000FF00000000) | (((val) << 24) & 0x0000FF0000000000) | (((val) << 40) & 0x00FF000000000000) | (((val) << 56) & 0xFF00000000000000) )
#define Swap2Bytes(val) ( (((val) >> 8) & 0x00FF) | (((val) << 8) & 0xFF00) )

extern struct tblstruct
{
unsigned long long offset;			
unsigned long long size;
unsigned long long nameoff;
string name;
};

unsigned int filesQuantity = 0;
unsigned int infoOff = 0;
unsigned int namesOff = 0;

tblstruct *table = new tblstruct[];



namespace ForbSirExt {

	using namespace System;
	using namespace System::ComponentModel;
	using namespace System::Collections;
	using namespace System::Windows::Forms;
	using namespace System::Data;
	using namespace System::Drawing;

	/// <summary>
	/// Summary for Form1
	/// </summary>
	public ref class Form1 : public System::Windows::Forms::Form
	{
	public:
		Form1(void)
		{
			InitializeComponent();
			//
			//TODO: Add the constructor code here
			//
		}

	protected:
		/// <summary>
		/// Clean up any resources being used.
		/// </summary>
		~Form1()
		{
			if (components)
			{
				delete components;
			}
		}
	private: System::Windows::Forms::Button^  button1;
	private: System::Windows::Forms::Button^  button2;
	protected: 
	private: System::Windows::Forms::RichTextBox^  richTextBox1;
	private: System::Windows::Forms::OpenFileDialog^  openFileDialog1;
	private: System::Windows::Forms::OpenFileDialog^  openFileDialog2;
	private: System::Windows::Forms::Label^  label1;
	private: System::Windows::Forms::RichTextBox^  richTextBox2;

	private:
		/// <summary>
		/// Required designer variable.
		/// </summary>
		System::ComponentModel::Container ^components;

#pragma region Windows Form Designer generated code
		/// <summary>
		/// Required method for Designer support - do not modify
		/// the contents of this method with the code editor.
		/// </summary>
		void InitializeComponent(void)
		{
			this->button1 = (gcnew System::Windows::Forms::Button());
			this->button2 = (gcnew System::Windows::Forms::Button());
			this->richTextBox1 = (gcnew System::Windows::Forms::RichTextBox());
			this->richTextBox2 = (gcnew System::Windows::Forms::RichTextBox());
			this->openFileDialog1 = (gcnew System::Windows::Forms::OpenFileDialog());
			this->openFileDialog2 = (gcnew System::Windows::Forms::OpenFileDialog());
			this->label1 = (gcnew System::Windows::Forms::Label());
			this->SuspendLayout();
			// 
			// button1
			// 
			this->button1->Location = System::Drawing::Point(12, 226);
			this->button1->Name = L"button1";
			this->button1->Size = System::Drawing::Size(100, 23);
			this->button1->TabIndex = 0;
			this->button1->Text = L"Load tbl file";
			this->button1->UseVisualStyleBackColor = true;
			this->button1->Click += gcnew System::EventHandler(this, &Form1::button1_Click);
			//
			// button2
			// 
			this->button2->Location = System::Drawing::Point(12, 280);
			this->button2->Name = L"button2";
			this->button2->Size = System::Drawing::Size(150, 23);
			this->button2->TabIndex = 1;
			this->button2->Text = L"Extract PS2 ISO";
			this->button2->UseVisualStyleBackColor = true;
			this->button2->Click += gcnew System::EventHandler(this, &Form1::button2_Click);
			// 
			// richTextBox1
			// 
			this->richTextBox1->Location = System::Drawing::Point(167, 12);
			this->richTextBox1->Name = L"richTextBox1";
			this->richTextBox1->Size = System::Drawing::Size(329, 442);
			this->richTextBox1->TabIndex = 2;
			this->richTextBox1->Text = L"richTextBox1";

			// richTextBox2
			// 
			this->richTextBox2->Location = System::Drawing::Point(600, 20);
			this->richTextBox2->Name = L"richTextBox2";
			this->richTextBox2->Size = System::Drawing::Size(250, 420);
			this->richTextBox2->TabIndex = 3;
			this->richTextBox2->Text = L"richTextBox2";
			// 
			// openFileDialog1
			// 
			this->openFileDialog1->FileName = L"openFileDialog1";

			// openFileDialog2
			// 
			this->openFileDialog2->FileName = L"openFileDialog2";
			// 
			// label1
			// 
			this->label1->AutoSize = true;
			this->label1->Location = System::Drawing::Point(12, 499);
			this->label1->Name = L"label1";
			this->label1->Size = System::Drawing::Size(35, 13);
			this->label1->TabIndex = 4;
			this->label1->Text = L"label1";
			// 
			// Form1
			// 
			this->AutoScaleDimensions = System::Drawing::SizeF(6, 13);
			this->AutoScaleMode = System::Windows::Forms::AutoScaleMode::Font;
			this->ClientSize = System::Drawing::Size(1024, 768);
			this->Controls->Add(this->label1);
			this->Controls->Add(this->richTextBox1);
			this->Controls->Add(this->richTextBox2);
			this->Controls->Add(this->button1);
			this->Controls->Add(this->button2);
			this->Name = L"Form1";
			this->Text = L"Form1";
			this->ResumeLayout(false);
			this->PerformLayout();

		}
#pragma endregion
	private: System::Void button1_Click(System::Object^  sender, System::EventArgs^  e) {

unsigned int buffer = 0;
unsigned long long buffer64 = 0;
unsigned int result = 0;
char byte1 = 0;

richTextBox1->Clear();

if ( openFileDialog1->ShowDialog() == System::Windows::Forms::DialogResult::OK )
		 {
ifstream tblfile;
fstream tblOutfile;

pin_ptr<const wchar_t> dir = PtrToStringChars(openFileDialog1->FileName); 
const wchar_t *dir1 = dir;                     // <-- Unnecessary, but to be completely verbose
	openFileDialog1->RestoreDirectory = true;

label1->Text = "FilePath = " + openFileDialog1->FileName;
//richTextBox1->AppendText("tblfile path = " + dir + "\n");
tblfile.open(dir1, ios::binary|ios::in);

pin_ptr<const wchar_t> dir3 = PtrToStringChars(openFileDialog1->FileName + ".out"); 
const wchar_t *dir2 = dir3;                     // <-- Unnecessary, but to be completely verbose
tblOutfile.open(dir2, ios::binary|ios::out);
tblOutfile.seekg (0, tblOutfile.beg);

tblfile.seekg (0, tblfile.end);
int datalength = tblfile.tellg();
richTextBox1->AppendText("Filesize = " + datalength + "\n");
tblfile.seekg (0, tblfile.beg);

while (!tblfile.eof())  {
	tblfile.read((char *)&buffer,sizeof(buffer));
	result = buffer ^ 0xFFFFFFFF;
//	result = Swap4Bytes(result);

	tblOutfile.write((char *)&result, sizeof(result));
//	richTextBox1->AppendText(result + "\n");

	}


tblfile.close();
tblOutfile.close();

// Open output file for reading

tblOutfile.open(dir2, ios::binary|ios::in);
tblOutfile.seekg (0, tblOutfile.beg);

	tblOutfile.read((char *)&buffer,sizeof(buffer)); //Skip header

	tblOutfile.read((char *)&buffer,sizeof(buffer)); //Read files quantity
		richTextBox1->AppendText("Files = " + buffer + "\n");
		filesQuantity = buffer;

	tblOutfile.read((char *)&buffer,sizeof(buffer)); //Read table size
		richTextBox1->AppendText("Table size = " + buffer + "\n");

	tblOutfile.read((char *)&buffer,sizeof(buffer)); //Skip hash

	tblOutfile.read((char *)&buffer,sizeof(buffer)); //Read info offset
			infoOff = buffer;
		richTextBox1->AppendText("Info offset = " + buffer + "\n");

	tblOutfile.read((char *)&buffer,sizeof(buffer)); //Read Names offset
			namesOff = buffer;
		richTextBox1->AppendText("Info Names = " + buffer + "\n");

	tblOutfile.read((char *)&buffer,sizeof(buffer)); //Read 1
		richTextBox1->AppendText("1 = " + buffer + "\n");

tblOutfile.seekg (infoOff, tblOutfile.beg);




// Parse all records
table = new tblstruct[filesQuantity];

for (int i=0; i<filesQuantity; i++) {

richTextBox1->AppendText("-= FileN " + i + " =-\n");

tblOutfile.read((char *)&buffer, 4); //Read offset
//	buffer64 = buffer64 << 11; //sector number (*2048)
	buffer64 = (unsigned long long)buffer * 2048; //sector number (*2048)
//	richTextBox1->AppendText("Sector number = " + buffer64 + "\n");
		table[i].offset = buffer64;
	richTextBox1->AppendText("Sector number (ISO) = " + table[i].offset + "\n");

tblOutfile.read((char *)&buffer, 4); //Read filesize
//	richTextBox1->AppendText("Filesize = " + buffer + "\n");
		table[i].size = buffer;
	richTextBox1->AppendText("Filesize (ISO) = " + table[i].size + "\n");

tblOutfile.read((char *)&buffer, 4); //Read local filename offset
	buffer += namesOff;
//	richTextBox1->AppendText("Filename offset = " + buffer + "\n");
		table[i].nameoff = buffer;
	richTextBox1->AppendText("Filename offset (inside .tbl) = " + table[i].nameoff + "\n");

} // End of loop

tblOutfile.close();


//++++++++++++++++++++//
// Open tbl file again to read and store filenames
tblOutfile.open(dir2, ios::binary|ios::in);
tblOutfile.seekg (0, tblOutfile.beg);

for (int j=0; j<filesQuantity; j++) {

unsigned int counter = 0;

	// Jump to the file filename offset
	tblOutfile.seekg (table[j].nameoff, tblOutfile.beg);
///	richTextBox1->AppendText("nameoff = " + table[j].nameoff + "\n"); // Debug
		// Read string and store to the struct
		for (int d=0; d<50; d++) {
			tblOutfile.read((char *)&byte1, 1); //Read filesize
			counter++;
//			richTextBox1->AppendText("counter = " + counter + "\n"); // Debug

			table[j].name.push_back(byte1);
				// convert to wchar_t
				wchar_t wc = static_cast<wchar_t>(byte1);
				// create .NET string
				System::String^ s = gcnew System::String(&wc, 0, 1);
				// output to RichTextBox
//				richTextBox1->AppendText(s + "\n");

			if (byte1 == 0) {
				
				break;
				}	
		}
		richTextBox1->AppendText("\n\n-=FileN " + j + " =-\n");
		richTextBox1->AppendText("Position (ISO) = " + table[j].offset + "\n");
		System::String^ netStr = marshal_as<System::String^>(table[j].name);
		richTextBox1->AppendText(netStr + "\n\n");
	}	
tblOutfile.close();

// Display ALL tbl struct. Debug
#if 0;
// Clear richTextBox
richTextBox1->Clear();
for (int j=0; j<filesQuantity; j++) {

	richTextBox1->AppendText("\n\n");	
	richTextBox1->AppendText("-=FileN " + j + " =-\n");
	richTextBox1->AppendText(table[j].offset + "\n");	
	richTextBox1->AppendText(table[j].size + "\n");	
	richTextBox1->AppendText(table[j].nameoff + "\n");	

	System::String^ netStr = marshal_as<System::String^>(table[j].name);
				// output to RichTextBox
	richTextBox1->AppendText(netStr + "\n\n");	
	}
#endif;
  }
}





/////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
private: System::Void button2_Click(System::Object^  sender, System::EventArgs^  e) {

if ( openFileDialog2->ShowDialog() == System::Windows::Forms::DialogResult::OK )
		 {

unsigned int buffer = 0;
char byte1 = 0;

// Extract files from ISO (loop)
// Jump to file record in the ISO
// Read and store file separately
ifstream isofile;
fstream outfile;
System::String^ s;
//const wchar_t *filepath;
//pin_ptr<const wchar_t> filepath1; 

pin_ptr<const wchar_t> dir = PtrToStringChars(openFileDialog2->FileName); 
const wchar_t *dir1 = dir;                     // <-- Unnecessary, but to be completely verbose
	openFileDialog2->RestoreDirectory = true;

label1->Text = "ISO FilePath = " + openFileDialog2->FileName;
isofile.open(dir1, ios::binary|ios::in);

//pin_ptr<const wchar_t> dir3 = PtrToStringChars(openFileDialog2->FileName + ".out"); 
//const wchar_t *dir2 = dir3;                     // <-- Unnecessary, but to be completely verbose
//tblOutfile.open(dir2, ios::binary|ios::out);
//tblOutfile.seekg (0, tblOutfile.beg);

isofile.seekg (0, isofile.beg);

// Debug
#if 0;
for (int j=0; j<filesQuantity; j++) {

	richTextBox2->AppendText("\n\n");	
	richTextBox2->AppendText("-=FileN " + j + " =-\n");
	richTextBox2->AppendText(table[j].offset + "\n");	
	richTextBox2->AppendText(table[j].size + "\n");	
	richTextBox2->AppendText(table[j].nameoff + "\n");	

	System::String^ netStr = marshal_as<System::String^>(table[j].name);
				// output to RichTextBox
	richTextBox2->AppendText(netStr + "\n\n");	
	}
#endif;
// Debug

for (int i=0; i<filesQuantity; i++) {

// Make output path with System::String^ netStr = marshal_as<System::String^>(table[j].name);

s = marshal_as<System::String^>(table[i].name);
int pos = s->LastIndexOf('\\');
if (pos != -1)
{
  s = s->Substring(0, pos);
}


pin_ptr<const wchar_t> filepath1 = PtrToStringChars(System::IO::Path::GetDirectoryName(openFileDialog2->FileName) + "\\" + s);
//pin_ptr<const wchar_t> filepath1 = PtrToStringChars(System::IO::Path::GetDirectoryName(openFileDialog2->FileName) + "\\123");
//pin_ptr<const wchar_t> filepath1 = PtrToStringChars(openFileDialog2->FileName + ".out");
const wchar_t *filepath = filepath1;

String^ strNew = gcnew String(filepath1);
label1->Text = "Filepath = " + strNew;

CreateDirectoryW(filepath, nullptr);


//Create file and open it for writing
pin_ptr<const wchar_t> filepath2 = PtrToStringChars(System::IO::Path::GetDirectoryName(openFileDialog2->FileName) + "\\" + marshal_as<System::String^>(table[i].name));
const wchar_t *filepath3 = filepath2;

		ofstream(filepath3, std::ios::binary | std::ios::trunc); // Truncate

//		outfile.open(filepath3, fstream::in | fstream::out | fstream::app);
		outfile.open(filepath3, ios::binary|ios::out);
//		byte1 = 0xFF;
//		outfile.write((char *)&byte1, 1);

// Jump to table[i].offset
//isofile.seekg (table[i].offset, isofile.beg);
isofile.seekg(static_cast<std::streamoff>(table[i].offset), std::ios::beg);

		richTextBox2->AppendText("\ni = " + i + "\n"); // Debug
		richTextBox2->AppendText("offset = " + table[i].offset + "\n"); // Debug
		richTextBox2->AppendText("filesize = " + table[i].size + "\n\n"); // Debug

// Read and store bytes sizeof table[i].size
	for (int j=0; j<table[i].size; j++){
		isofile.read((char *)&byte1, 1); // Read 
		outfile.write((char *)&byte1, 1); // Write
		}

outfile.close();
}
isofile.close();
		 } // OpenDialog2
		 } // Button2 click
	};
}

