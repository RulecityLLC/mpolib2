#ifndef MPO_TYPES_H
#define MPO_TYPES_H

#include <stdio.h>	// for SEEK_SET, SEEK_CUR and SEEK_END

// This header deliberately doesn't include <windows.h>, so that code using mpolib doesn't get its macros (min, max and
// the rest) without asking for them.  The headers whose declarations need Windows types (mpo_net.h, mpo_thread.h,
// mpo_udp.h, and mpo_process.h through mpo_thread.h) include it themselves.
//
// On Windows, <windows.h> (or one of those headers) must come before any header that has "using namespace std", such as
// mpo_stream.h: <windows.h>'s rpcndr.h declares a byte that is then ambiguous with C++17's std::byte.

#ifdef WIN32
typedef unsigned __int64 MPO_UINT64;
typedef __int64 MPO_INT64;
#else
typedef unsigned long long MPO_UINT64;
typedef long long MPO_INT64;
#endif

// ways that file can be opened
typedef enum
{
	MPO_OPEN_READONLY,	// opens pre-existing file in read-only mode
	MPO_OPEN_READWRITE,	// opens pre-existing file in read/write mode, or creates file if it does not exist
	MPO_OPEN_CREATE,	// creates/overwrites file, for writing purposes
	MPO_OPEN_APPEND,	// creates/appends file, for writing purposes
} open_type;

// On Windows these are also SetFilePointer's FILE_BEGIN, FILE_CURRENT and FILE_END (mpo_fileio.cpp checks this).
typedef enum
{
		MPO_SEEK_SET = SEEK_SET,
		MPO_SEEK_CUR = SEEK_CUR,
		MPO_SEEK_END = SEEK_END
} seek_type;


#endif // MPO_TYPES_H
