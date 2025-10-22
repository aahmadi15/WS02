
#define _CRT_SECURE_NO_WARNINGS
#include <iostream>
#include "dma.h"
#include "cstr.h"

	Samples* CreateSamples(const char* title)
	{
		Samples* samplePtr = new Samples;

		int titleSize = strlen(title);

		samplePtr->m_title = new char[titleSize + 1];

		strcpy(samplePtr->m_title, title);

		samplePtr->m_data = nullptr;
		samplePtr->m_size = 0;

		return samplePtr;
	}

	void add(Samples& S, const int data[], int size)
	{
		if (S.m_data == nullptr) 
		{
			S.m_data = new int[size];
			for (int temp = 0; temp < size; temp++)
			{
				S.m_data[temp] = data[temp];
			}
			S.m_size = size;
		}
		else{
			append(S.m_data, S.m_size, data, size);
			S.m_size += size;
		}


	}

	void append(int*& data, int size, const int appendedData[], int dataSize)
	{
		int* newArr = new int[size + dataSize];


		for (int arrSize = 0; arrSize < size; arrSize++)
		{
			newArr[arrSize] = data[arrSize];
		}

		for (int j = 0; j < dataSize; j++)
		{
			newArr[j + size] = appendedData[j];
		}

		delete[] data;
		

		data = newArr;
	}

	void freemem(Samples*& s)
	{
		delete s->m_title;

		delete s->m_data;

		delete s;

		s = nullptr;
	}