#pragma once
#include "Form1.h"
#include "Main.h"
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

ForbSirExt::Form1^ form;
//ref class Form1;

//void Doallthestuff(Form1^ form);

#define Swap4Bytes(val) val = ( (((val) >> 24) & 0x000000FF) | (((val) >> 8) & 0x0000FF00) | (((val) <<  8) & 0x00FF0000) | (((val) << 24) & 0xFF000000) )
#define Swap8Bytes(val) ( (((val) >> 56) & 0x00000000000000FF) | (((val) >> 40) & 0x000000000000FF00) | (((val) >> 24) & 0x0000000000FF0000) | (((val) >>  8) & 0x00000000FF000000) | (((val) <<  8) & 0x000000FF00000000) | (((val) << 24) & 0x0000FF0000000000) | (((val) << 40) & 0x00FF000000000000) | (((val) << 56) & 0xFF00000000000000) )
#define Swap2Bytes(val) ( (((val) >> 8) & 0x00FF) | (((val) << 8) & 0xFF00) )

struct tblstruct
{
unsigned long long offset;			
unsigned long long size;
unsigned long long nameoff;
string name;
};

tblstruct *table = new tblstruct[];



void Doallthestuff(Form1^ form) {

//	form->richTextBox1->Clear();

		  }

