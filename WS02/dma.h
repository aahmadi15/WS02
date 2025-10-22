#pragma once
#ifndef SENECA_DMA_H
#define SENECA_DMA_H



	struct Samples {
		char* m_title;
		int* m_data;
		int m_size;

	};

	Samples* CreateSamples(const char* title);

	void add(Samples& S, const int data[], int size);

	void append(int*& data, int size, const int appendData[], int dataSize);

	void freemem(Samples*& s);

#endif