#pragma once

#ifdef CPUFEATURESLIBRARY_EXPORTS
	//Exporting using module-definition file instead of dllexport, to avoid any name mangling.
	//#define LIBRARY_API __declspec(dllexport)
	#define LIBRARY_API
#else
	#define LIBRARY_API __declspec(dllimport)
#endif

// The functions return int, 1 if supported and 0 if not, instead of bool: Same as Windows API type BOOL,
// which is how .NET marshals bool by default, while C++ bool is only 1 byte.
LIBRARY_API int SupportLongMode();
LIBRARY_API int SupportSSE();
LIBRARY_API int SupportSSE2();
LIBRARY_API int SupportSSE3();
LIBRARY_API int SupportSSSE3();
LIBRARY_API int SupportSSE41();
LIBRARY_API int SupportSSE42();
LIBRARY_API int SupportAVX();
LIBRARY_API int SupportAVX2();
LIBRARY_API int SupportAVX512();
LIBRARY_API int SupportAES();
LIBRARY_API int SupportRDRND();
LIBRARY_API int SupportVMX();
LIBRARY_API int SupportSVM();
