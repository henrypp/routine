// routine.c
// project sdk library
//
// Copyright (c) 2012-2025 Henry++

#pragma once

// fix windot11.h errors
#if !defined(__WINDOT11_H__)
#define __WINDOT11_H__
#endif // !__WINDOT11_H__

// fix winbase.h errors
#if !defined(MICROSOFT_WINDOWS_WINBASE_H_DEFINE_INTERLOCKED_CPLUSPLUS_OVERLOADS)
#define MICROSOFT_WINDOWS_WINBASE_H_DEFINE_INTERLOCKED_CPLUSPLUS_OVERLOADS 0
#endif // !MICROSOFT_WINDOWS_WINBASE_H_DEFINE_INTERLOCKED_CPLUSPLUS_OVERLOADS

#if !defined(WIN32_LEAN_AND_MEAN)
#define WIN32_LEAN_AND_MEAN
#endif // !WIN32_LEAN_AND_MEAN

#if !defined(CINTERFACE)
#define CINTERFACE
#endif // !CINTERFACE

#if !defined(__cplusplus) && !defined(COBJMACROS)
#define COBJMACROS
#endif // !COBJMACROS

#if !defined(INITGUID)
#define INITGUID
#endif // !INITGUID

#if !defined(UMDF_USING_NTSTATUS)
#define UMDF_USING_NTSTATUS
#endif // !UMDF_USING_NTSTATUS

// crt
#include <assert.h>
#include <inttypes.h>
#include <math.h>
#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>
#include <stdio.h>
#include <stdlib.h>

// winapi
#include <initguid.h>
#include <windows.h>
#include <windowsx.h>
#include <ntstatus.h>
#include <aclapi.h>
#include <commctrl.h>
#include <commdlg.h>
#include <commoncontrols.h>
#include <dbghelp.h>
#include <dde.h>
#include <dwmapi.h>
#include <intrin.h>
#include <knownfolders.h>
#include <ntsecapi.h>
#include <psapi.h>
#include <sddl.h>
#include <shellapi.h>
#include <shellscalingapi.h>
#include <shlobj.h>
#include <shlwapi.h>
#include <subauth.h>
#include <taskschd.h>
#include <uxtheme.h>
#include <vsstyle.h>
#include <vssym32.h>
#include <wincodec.h>
#include <wincrypt.h>
#include <winhttp.h>
#include <winioctl.h>
#include <wtsapi32.h>
#include <xmllite.h>

#if !defined(_ARM64_)
#include <smmintrin.h>
#endif

#include <mscat.h>

#include "ntapi.h"
#include "ntrtl.h"

#include "app.h"
#include "rconfig.h"
#include "rtypes.h"
#include "rapp.h"

// libs
#pragma comment(lib, "bcrypt.lib")
#pragma comment(lib, "comctl32.lib")
#pragma comment(lib, "dwmapi.lib")
#pragma comment(lib, "dbghelp.lib")
#pragma comment(lib, "shlwapi.lib")
#pragma comment(lib, "psapi.lib")
#pragma comment(lib, "rpcrt4.lib")
#pragma comment(lib, "shcore.lib")
#pragma comment(lib, "taskschd.lib")
#pragma comment(lib, "uxtheme.lib")
#pragma comment(lib, "version.lib")
#pragma comment(lib, "windowscodecs.lib")
#pragma comment(lib, "winhttp.lib")
#pragma comment(lib, "wtsapi32.lib")
#pragma comment(lib, "xmllite.lib")

// SIDs
static SID SeNobodySid = {SID_REVISION, 1, SECURITY_NULL_SID_AUTHORITY, {SECURITY_NULL_RID}};
static SID SeEveryoneSid = {SID_REVISION, 1, SECURITY_WORLD_SID_AUTHORITY, {SECURITY_WORLD_RID}};
static SID SeLocalSid = {SID_REVISION, 1, SECURITY_LOCAL_SID_AUTHORITY, {SECURITY_LOCAL_RID}};

static SID SeCreatorOwnerSid = {SID_REVISION, 1, SECURITY_CREATOR_SID_AUTHORITY, {SECURITY_CREATOR_OWNER_RID}};
static SID SeCreatorGroupSid = {SID_REVISION, 1, SECURITY_CREATOR_SID_AUTHORITY, {SECURITY_CREATOR_GROUP_RID}};

static SID SeDialupSid = {SID_REVISION, 1, SECURITY_NT_AUTHORITY, {SECURITY_DIALUP_RID}};
static SID SeNetworkSid = {SID_REVISION, 1, SECURITY_NT_AUTHORITY, {SECURITY_NETWORK_RID}};
static SID SeBatchSid = {SID_REVISION, 1, SECURITY_NT_AUTHORITY, {SECURITY_BATCH_RID}};
static SID SeInteractiveSid = {SID_REVISION, 1, SECURITY_NT_AUTHORITY, {SECURITY_INTERACTIVE_RID}};
static SID SeServiceSid = {SID_REVISION, 1, SECURITY_NT_AUTHORITY, {SECURITY_SERVICE_RID}};
static SID SeAnonymousLogonSid = {SID_REVISION, 1, SECURITY_NT_AUTHORITY, {SECURITY_ANONYMOUS_LOGON_RID}};
static SID SeProxySid = {SID_REVISION, 1, SECURITY_NT_AUTHORITY, {SECURITY_PROXY_RID}};
static SID SeAuthenticatedUserSid = {SID_REVISION, 1, SECURITY_NT_AUTHORITY, {SECURITY_AUTHENTICATED_USER_RID}};
static SID SeRestrictedCodeSid = {SID_REVISION, 1, SECURITY_NT_AUTHORITY, {SECURITY_RESTRICTED_CODE_RID}};
static SID SeTerminalServerUserSid = {SID_REVISION, 1, SECURITY_NT_AUTHORITY, {SECURITY_TERMINAL_SERVER_RID}};
static SID SeRemoteInteractiveLogonSid = {SID_REVISION, 1, SECURITY_NT_AUTHORITY, {SECURITY_REMOTE_LOGON_RID}};
static SID SeLocalSystemSid = {SID_REVISION, 1, SECURITY_NT_AUTHORITY, {SECURITY_LOCAL_SYSTEM_RID}};
static SID SeLocalServiceSid = {SID_REVISION, 1, SECURITY_NT_AUTHORITY, {SECURITY_LOCAL_SERVICE_RID}};
static SID SeNetworkServiceSid = {SID_REVISION, 1, SECURITY_NT_AUTHORITY, {SECURITY_NETWORK_SERVICE_RID}};

#if !defined(NOTHING)
#define NOTHING
#endif // NOTHING

// safe clenup memory
#if !defined(SAFE_DELETE_MEMORY)
#define SAFE_DELETE_MEMORY(p) {if(p) {_r_mem_free (p); (p)=NULL;}}
#endif

#if !defined(SAFE_DELETE_REFERENCE)
#define SAFE_DELETE_REFERENCE(p) {if(p) {_r_obj_clearreference (&(p));}}
#endif

#if !defined(SAFE_DELETE_STREAM)
#define SAFE_DELETE_STREAM(p) {if(p) {IStream_Release ((p)); (p)=NULL;}}
#endif

#if !defined(SAFE_DELETE_DC)
#define SAFE_DELETE_DC(p) {if(p) {DeleteDC (p); (p)=NULL;}}
#endif

#if !defined(SAFE_DELETE_OBJECT)
#define SAFE_DELETE_OBJECT(p) {if(p) {DeleteObject (p); (p)=NULL;}}
#endif

#if !defined(SAFE_DELETE_HANDLE)
#define SAFE_DELETE_HANDLE(p) {if(p) {NtClose ((p)); (p)=NULL;}}
#endif

#if !defined(SAFE_DELETE_LIBRARY)
#define SAFE_DELETE_LIBRARY(p) {if((p)) {_r_sys_freelibrary ((p)); (p)=NULL;}}
#endif

#if !defined(SAFE_DELETE_ICON)
#define SAFE_DELETE_ICON(p) {if((p)) {DestroyIcon ((p)); (p)=NULL;}}
#endif

#if !defined(SAFE_DELETE_LOCAL)
#define SAFE_DELETE_LOCAL(p) {if((p)) {LocalFree ((p)); ((p))=NULL;}}
#endif

#if !defined(SAFE_DELETE_GLOBAL)
#define SAFE_DELETE_GLOBAL(p) {if((p)) {GlobalFree ((p)); (p)=NULL;}}
#endif

//
// Intrinsics
//

FORCEINLINE R_INT128 _r_intrinsics_compareint128by16 (
	_In_ R_INT128 var1,
	_In_ R_INT128 var2
)
{
#if defined(_ARM64_)
	return vceqq_s16 (var1, var2);
#else
	return _mm_cmpeq_epi16 (var1, var2);
#endif // _ARM64_
}

FORCEINLINE R_INT128 _r_intrinsics_compareint128by32 (
	_In_ R_INT128 var1,
	_In_ R_INT128 var2
)
{
#if defined(_ARM64_)
	return vceqq_s32 (var1, var2);
#else
	return _mm_cmpeq_epi32 (var1, var2);
#endif // _ARM64_
}

FORCEINLINE R_INT128 _r_intrinsics_loadint128 (
	_In_reads_bytes_ (2 * sizeof (LONG)) PLONG memory
)
{
#if defined(_ARM64_)
	return vld1q_s32 (memory);
#else
	return _mm_load_si128 ((__m128i const*)memory);
#endif // _ARM64_
}

FORCEINLINE R_INT128 _r_intrinsics_loadint128u (
	_In_reads_bytes_ (2 * sizeof (LONG)) PLONG memory
)
{
#if defined(_ARM64_)
	return vld1q_s32 (memory);
#else
	return _mm_loadu_si128 ((__m128i const*)memory);
#endif // _ARM64_
}

FORCEINLINE ULONG _r_intrinsics_movemaskint128by8 (
	_In_ R_INT128 value
)
{
#if defined(_ARM64_)
	// https://github.com/DLTcollab/sse2neon/blob/master/sse2neon.h
	uint8x16_t input = value;
	uint16x8_t high_bits = vshrq_n_u8 (input, 7);
	uint32x4_t paired16 = vsraq_n_u16 (high_bits, high_bits, 7);
	uint64x2_t paired32 = vsraq_n_u32 (paired16, paired16, 14);
	uint8x16_t paired64 = vsraq_n_u64 (paired32, paired32, 28);

	return vgetq_lane_u8 (paired64, 0) | ((int)vgetq_lane_u8 (paired64, 8) << 8);
#else
	return _mm_movemask_epi8 (value);
#endif // _ARM64_
}

FORCEINLINE R_INT128 _r_intrinsics_setzeroint128 ()
{
#if defined(_ARM64_)
	return vdupq_n_s32 (0);
#else
	return _mm_setzero_si128 ();
#endif // _ARM64_
}

//
// Strings
//

ULONG_PTR _r_str_getlength_ex (
	_In_reads_or_z_ (max_length) LPCWSTR string,
	_In_ _In_range_ (<= , PR_SIZE_MAX_STRING_LENGTH) ULONG_PTR max_length
);

FORCEINLINE ULONG_PTR _r_str_getlength (
	_In_ LPCWSTR string
)
{
	return _r_str_getlength_ex (string, PR_SIZE_MAX_STRING_LENGTH);
}

FORCEINLINE ULONG_PTR _r_str_getlength2 (
	_In_ PCR_STRINGREF string
)
{
	assert (!(string->length & 0x01));

	return string->length / sizeof (WCHAR);
}

FORCEINLINE ULONG_PTR _r_str_getlength3 (
	_In_ PUNICODE_STRING string
)
{
	assert (!(string->Length & 0x01));

	return string->Length / sizeof (WCHAR);
}

//
// Synchronization
//

FORCEINLINE BOOLEAN _InterlockedBitTestAndSetPointer (
	_Inout_ _Interlocked_operand_ LONG_PTR volatile *base,
	_In_ LONG_PTR bit
)
{
#if defined(_WIN64)
	return _interlockedbittestandset64 ((LONG64 volatile *)base, (LONG64)bit);
#else
	return _interlockedbittestandset ((LONG volatile *)base, (LONG)bit);
#endif // _WIN64
}

FORCEINLINE LONG_PTR InterlockedExchangeAddPointer (
	_Inout_ _Interlocked_operand_ LONG_PTR volatile *addend,
	_In_ LONG_PTR value
)
{
#if defined(_WIN64)
	return (LONG_PTR)_InterlockedExchangeAdd64 ((LONG64 volatile *)addend, (LONG64)value);
#else
	return (LONG_PTR)_InterlockedExchangeAdd ((LONG volatile *)addend, (LONG)value);
#endif // _WIN64
}

FORCEINLINE LONG_PTR InterlockedIncrementPointer (
	_Inout_ _Interlocked_operand_ LONG_PTR volatile *addend
)
{
#if defined(_WIN64)
	return (LONG_PTR)_InterlockedIncrement64 ((LONG64 volatile *)addend);
#else
	return (LONG_PTR)_InterlockedIncrement ((LONG volatile *)addend);
#endif // _WIN64
}

FORCEINLINE LONG_PTR InterlockedDecrementPointer (
	_Inout_ _Interlocked_operand_ LONG_PTR volatile *addend
)
{
#if defined(_WIN64)
	return (LONG_PTR)_InterlockedDecrement64 ((LONG_PTR volatile *)addend);
#else
	return (LONG_PTR)_InterlockedDecrement ((LONG_PTR volatile *)addend);
#endif // _WIN64
}

EXTERN_C_START

//
// Debugging
//

VOID _r_debug (
	_In_ _Printf_format_string_ LPCWSTR format,
	...
);

#define RDBG _r_debug

//
// Synchronization: A fast event object.
//

VOID FASTCALL _r_event_intialize (
	_Out_ PR_EVENT event_object
);

VOID _r_event_dereference (
	_Inout_ PR_EVENT event_object,
	_In_opt_ HANDLE event_handle
);

VOID _r_event_reference (
	_Inout_ PR_EVENT event_object
);

VOID FASTCALL _r_event_set (
	_Inout_ PR_EVENT event_object
);

VOID FASTCALL _r_event_reset (
	_Inout_ PR_EVENT event_object
);

BOOLEAN FASTCALL _r_event_wait (
	_Inout_ PR_EVENT event_object,
	_In_opt_ PLARGE_INTEGER timeout
);

FORCEINLINE BOOLEAN _r_event_test (
	_In_ PR_EVENT event_object
)
{
	return !!event_object->is_set;
}

//
// Synchronization: One-time initialization
//

BOOLEAN _r_initonce_begin (
	_Inout_ PR_INITONCE init_once
);

FORCEINLINE NTSTATUS _r_initonce_end (
	_Inout_ PR_INITONCE init_once
)
{
	return RtlRunOnceComplete (init_once, 0, NULL);
}

//
// Synchronization: Free list
//

VOID _r_freelist_initialize (
	_Out_ PR_FREE_LIST free_list,
	_In_ ULONG_PTR size,
	_In_ ULONG maximum_count
);

VOID _r_freelist_destroy (
	_Inout_ PR_FREE_LIST free_list
);

PVOID _r_freelist_allocateitem (
	_Inout_ PR_FREE_LIST free_list
);

VOID _r_freelist_deleteitem (
	_Inout_ PR_FREE_LIST free_list,
	_In_ PVOID base_address
);

//
// Synchronization: Queued lock
//

// Queued lock, a.k.a. push lock (kernel-mode) or slim reader-writer lock (user-mode).

// The queued lock is:
// - Around 10% faster than the fast lock.
// - Only the size of a pointer.
// - Low on resource usage (no additional kernel objects are created for blocking).

// The usual flags are used for contention-free acquire/release. When there is contention,
// stack-based wait blocks are chained. The first wait block contains the shared owners count which
// is decremented by shared releasers.

// Naturally these wait blocks would be chained in FILO order, but list optimization is done for two purposes:
// - Finding the last wait block (where the shared owners count is stored). This is implemented by the Last pointer.
// - Unblocking the wait blocks in FIFO order. This is implemented by the Previous pointer.

// The optimization is incremental - each optimization run will stop at the first optimized wait
// block. Any needed optimization is completed just before waking waiters.
//
// The waiters list/chain has the following restrictions:
// - At any time wait blocks may be pushed onto the list.
// - While waking waiters, the list may not be traversed nor optimized.
// - When there are multiple shared owners, shared releasers may traverse the list (to find the last
//   wait block). This is not an issue because waiters wouldn't be woken until there are no more
//   shared owners.
// - List optimization may be done at any time except for when someone else is waking waiters. This
//   is controlled by the traversing bit.

// The traversing bit has the following rules:
// - The list may be optimized only after the traversing bit is set, checking that it wasn't set
//   already. If it was set, it would indicate that someone else is optimizing the list or waking
//   waiters.
// - Before waking waiters the traversing bit must be set. If it was set already, just clear the
//   owned bit.
// - If during list optimization the owned bit is detected to be cleared, the function begins waking
//   waiters. This is because the owned bit is cleared when a releaser fails to set the traversing
//   bit.

// Blocking is implemented through a process-wide keyed event. A spin count is also used before
// blocking on the keyed event.

// Queued locks can act as condition variables, with wait, pulse and pulse all support. Waiters are
// released in FIFO order.

// Queued locks can act as wake events. These are designed for tiny one-bit locks which share a
// single event to block on. Spurious wake-ups are a part of normal operation.

// Source: https://github.com/processhacker2/processhacker

FORCEINLINE VOID _r_queuedlock_initialize (
	_Out_ PR_QUEUED_LOCK queued_lock
)
{
	queued_lock->value = 0;
}

HANDLE _r_queuedlock_getevent ();

VOID FASTCALL _r_queuedlock_acquireexclusive_ex (
	_Inout_ PR_QUEUED_LOCK queued_lock
);

VOID FASTCALL _r_queuedlock_acquireshared_ex (
	_Inout_ PR_QUEUED_LOCK queued_lock
);

VOID FASTCALL _r_queuedlock_releaseexclusive_ex (
	_Inout_ PR_QUEUED_LOCK queued_lock
);

VOID FASTCALL _r_queuedlock_releaseshared_ex (
	_Inout_ PR_QUEUED_LOCK queued_lock
);

VOID FASTCALL _r_queuedlock_optimizelist (
	_Inout_ PR_QUEUED_LOCK queued_lock,
	_In_ ULONG_PTR value
);

VOID FASTCALL _r_queuedlock_wake (
	_Inout_ PR_QUEUED_LOCK queued_lock,
	_In_ ULONG_PTR value,
	_In_ BOOLEAN is_ignoreowned,
	_In_ BOOLEAN is_wakeall
);

VOID FASTCALL _r_queuedlock_wakeforrelease (
	_Inout_ PR_QUEUED_LOCK queued_lock,
	_In_ ULONG_PTR value
);

_Acquires_exclusive_lock_ (*queued_lock)
FORCEINLINE VOID _r_queuedlock_acquireexclusive (
	_Inout_ PR_QUEUED_LOCK queued_lock
)
{
	// Owned bit was already set. Slow path.
	if (_InterlockedBitTestAndSetPointer ((PLONG_PTR)&queued_lock->value, PR_QUEUED_LOCK_OWNED_SHIFT))
		_r_queuedlock_acquireexclusive_ex (queued_lock);
}

_Acquires_shared_lock_ (*queued_lock)
FORCEINLINE VOID _r_queuedlock_acquireshared (
	_Inout_ PR_QUEUED_LOCK queued_lock
)
{
	ULONG_PTR value;

	value = (ULONG_PTR)(PULONG_PTR)_InterlockedCompareExchangePointer ((PVOID_PTR)&queued_lock->value, IntToPtr (PR_QUEUED_LOCK_OWNED | PR_QUEUED_LOCK_SHARED_INC), NULL);

	if (value != 0)
		_r_queuedlock_acquireshared_ex (queued_lock);
}

_Releases_exclusive_lock_ (*queued_lock)
FORCEINLINE VOID _r_queuedlock_releaseexclusive (
	_Inout_ PR_QUEUED_LOCK queued_lock
)
{
	ULONG_PTR value;

	value = (ULONG_PTR)InterlockedExchangeAddPointer ((PLONG_PTR)&queued_lock->value, -(LONG_PTR)PR_QUEUED_LOCK_OWNED);

	if ((value & (PR_QUEUED_LOCK_WAITERS | PR_QUEUED_LOCK_TRAVERSING)) == PR_QUEUED_LOCK_WAITERS)
		_r_queuedlock_wakeforrelease (queued_lock, value - PR_QUEUED_LOCK_OWNED);
}

_Releases_shared_lock_ (*queued_lock)
FORCEINLINE VOID _r_queuedlock_releaseshared (
	_Inout_ PR_QUEUED_LOCK queued_lock
)
{
	ULONG_PTR new_value;
	ULONG_PTR value;

	value = PR_QUEUED_LOCK_OWNED | PR_QUEUED_LOCK_SHARED_INC;

	new_value = (ULONG_PTR)(PULONG_PTR)_InterlockedCompareExchangePointer ((PVOID_PTR)&queued_lock->value, NULL, (PVOID)value);

	if (new_value != value)
		_r_queuedlock_releaseshared_ex (queued_lock);
}

_When_ (return != FALSE, _Acquires_exclusive_lock_ (*queued_lock))
FORCEINLINE BOOLEAN _r_queuedlock_tryacquireexclusive (
	_Inout_ PR_QUEUED_LOCK queued_lock
)
{
	if (!_InterlockedBitTestAndSetPointer ((PLONG_PTR)&queued_lock->value, PR_QUEUED_LOCK_OWNED_SHIFT))
	{
		return TRUE;
	}
	else
	{
		return FALSE;
	}
}

FORCEINLINE BOOLEAN _r_queuedlock_islocked (
	_In_ const PR_QUEUED_LOCK spin_lock
)
{
	BOOLEAN is_owned;

	// Need two memory barriers because we don't want the compiler re-ordering the following check
	// in either direction.
	MemoryBarrier ();

	is_owned = !!(spin_lock->value & PR_QUEUED_LOCK_OWNED);

	MemoryBarrier ();

	return is_owned;
}

//
// Synchronization: Condition
//

FORCEINLINE VOID _r_condition_initialize (
	_Out_ PR_CONDITION condition
)
{
	condition->value = 0;
}

VOID FASTCALL _r_condition_pulse (
	_Inout_ PR_CONDITION condition
);

VOID FASTCALL _r_condition_waitfor (
	_Inout_ PR_CONDITION condition,
	_Inout_ PR_QUEUED_LOCK queued_lock
);

//
// Synchronization: Rundown protection
//

FORCEINLINE VOID _r_protection_initialize (
	_Out_ PR_RUNDOWN_PROTECT protection
)
{
	protection->value = 0;
}

BOOLEAN FASTCALL _r_protection_acquire_ex (
	_Inout_ PR_RUNDOWN_PROTECT protection
);

VOID FASTCALL _r_protection_release_ex (
	_Inout_ PR_RUNDOWN_PROTECT protection
);

VOID FASTCALL _r_protection_waitfor_ex (
	_Inout_ PR_RUNDOWN_PROTECT protection
);

FORCEINLINE BOOLEAN _r_protection_acquire (
	_Inout_ PR_RUNDOWN_PROTECT protection
)
{
	ULONG_PTR new_value;
	ULONG_PTR value;

	value = protection->value & ~PR_RUNDOWN_ACTIVE; // fail fast path when rundown is active
	new_value = (ULONG_PTR)_InterlockedCompareExchangePointer ((PVOID_PTR)&protection->value, (PVOID)(value + PR_RUNDOWN_REF_INC), (PVOID)value);

	if (new_value == value)
	{
		return TRUE;
	}
	else
	{
		return _r_protection_acquire_ex (protection);
	}
}

FORCEINLINE VOID _r_protection_release (
	_Inout_ PR_RUNDOWN_PROTECT protection
)
{
	ULONG_PTR new_value;
	ULONG_PTR value;

	value = protection->value & ~PR_RUNDOWN_ACTIVE; // fail fast path when rundown is active
	new_value = (ULONG_PTR)_InterlockedCompareExchangePointer ((PVOID_PTR)&protection->value, (PVOID)(value - PR_RUNDOWN_REF_INC), (PVOID)value);

	if (new_value != value)
		_r_protection_release_ex (protection);
}

FORCEINLINE VOID _r_protection_waitfor (
	_Inout_ PR_RUNDOWN_PROTECT protection
)
{
	ULONG_PTR value;

	value = (ULONG_PTR)_InterlockedCompareExchangePointer ((PVOID_PTR)&protection->value, IntToPtr (PR_RUNDOWN_ACTIVE), NULL);

	if (value != 0 && value != PR_RUNDOWN_ACTIVE)
		_r_protection_waitfor_ex (protection);
}

//
// Synchronization: Workqueue
//

PR_FREE_LIST _r_workqueue_getfreelist ();

HANDLE _r_workqueue_getsemaphore (
	_Inout_ PR_WORKQUEUE work_queue
);

VOID _r_workqueue_initialize (
	_Out_ PR_WORKQUEUE work_queue,
	_In_ ULONG maximum_threads,
	_In_opt_ PR_ENVIRONMENT environment,
	_In_opt_ LPCWSTR thread_name
);

VOID _r_workqueue_destroy (
	_Inout_ PR_WORKQUEUE work_queue
);

PR_WORKQUEUE_ITEM _r_workqueue_createitem (
	_In_ PR_WORKQUEUE_FUNCTION base_address,
	_In_opt_ PVOID context
);

VOID _r_workqueue_destroyitem (
	_In_ PR_WORKQUEUE_ITEM work_queue_item
);

VOID _r_workqueue_queueitem (
	_Inout_ PR_WORKQUEUE work_queue,
	_In_ PR_WORKQUEUE_FUNCTION function_address,
	_In_opt_ PVOID context
);

VOID _r_workqueue_waitforfinish (
	_Inout_ PR_WORKQUEUE work_queue
);

//
// Synchronization: Mutant (mutex)
//

_When_ (NT_SUCCESS (return), _Acquires_lock_ (*hmutex))
NTSTATUS _r_mutant_create (
	_In_ LPWSTR name,
	_In_ ULONG desired_access,
	_In_ BOOLEAN is_initowner,
	_Out_ PHANDLE hmutex
);

_Success_ (NT_SUCCESS (return))
NTSTATUS _r_mutant_open (
	_In_ LPWSTR name,
	_In_ ULONG desired_access,
	_Out_ PHANDLE out_buffer
);

_When_ (NT_SUCCESS (return), _Releases_lock_ (*hmutex))
NTSTATUS _r_mutant_destroy (
	_Inout_ PHANDLE hmutex
);

_Success_ (return)
BOOLEAN _r_mutant_isexists (
	_In_ LPWSTR name
);

//
// Memory allocation
//

HANDLE NTAPI _r_mem_getheap ();

DECLSPEC_RESTRICT
_Post_writable_byte_size_ (bytes_count)
PVOID NTAPI _r_mem_allocate (
	_In_ ULONG_PTR bytes_count
);

_Ret_maybenull_
DECLSPEC_RESTRICT
_Must_inspect_result_
_Post_writable_byte_size_ (bytes_count)
PVOID NTAPI _r_mem_allocatesafe (
	_In_ ULONG_PTR bytes_count
);

DECLSPEC_RESTRICT
_Post_writable_byte_size_ (bytes_count)
PVOID NTAPI _r_mem_allocateandcopy (
	_In_ LPCVOID source,
	_In_ ULONG_PTR bytes_count
);

// // If RtlReAllocateHeap fails, the original memory is not freed, and the original handle and pointer are still valid.
// // https://docs.microsoft.com/en-us/windows/win32/api/heapapi/nf-heapapi-heaprealloc

DECLSPEC_RESTRICT
_Post_writable_byte_size_ (bytes_count)
PVOID NTAPI _r_mem_reallocate (
	_Frees_ptr_opt_ PVOID base_address,
	_In_ ULONG_PTR bytes_count
);

_Ret_maybenull_
DECLSPEC_RESTRICT
_Must_inspect_result_
_Post_writable_byte_size_ (bytes_count)
PVOID NTAPI _r_mem_reallocatesafe (
	_Frees_ptr_opt_ PVOID base_address,
	_In_ ULONG_PTR bytes_count
);

VOID NTAPI _r_mem_free (
	_Frees_ptr_opt_ PVOID base_address
);

_Success_ (return)
BOOLEAN _r_mem_frobnicate (
	_Inout_ PR_BYTEREF bytes
);

//
// Objects reference
//

_Post_writable_byte_size_ (bytes_count)
PVOID NTAPI _r_obj_allocate (
	_In_ ULONG_PTR bytes_count,
	_In_opt_ PR_OBJECT_CLEANUP_CALLBACK cleanup_callback
);

VOID NTAPI _r_obj_dereferencelist (
	_In_reads_ (objects_count) PVOID_PTR objects_list,
	_In_ ULONG_PTR objects_count
);

VOID NTAPI _r_obj_dereference_ex (
	_In_ PVOID object_body,
	_In_ LONG ref_count
);

VOID NTAPI _r_obj_movereference (
	_Inout_ PVOID_PTR object_body,
	_In_opt_ PVOID new_object
);

PVOID NTAPI _r_obj_reference (
	_In_ PVOID object_body
);

_Ret_maybenull_
PVOID NTAPI _r_obj_referencesafe (
	_In_opt_ PVOID object_body
);

VOID NTAPI _r_obj_swapreference (
	_Inout_ PVOID_PTR object_body,
	_In_opt_ PVOID new_object
);

FORCEINLINE VOID _r_obj_clearreference (
	_Inout_ PVOID_PTR object_body
)
{
	_r_obj_movereference (object_body, NULL);
}

FORCEINLINE VOID NTAPI _r_obj_dereference (
	_In_ PVOID object_body
)
{
	_r_obj_dereference_ex (object_body, 1);
}

#define _r_obj_isempty(obj) \
	((obj) == NULL || (obj)->count == 0)

#define _r_obj_isempty2(obj) \
	((obj)->count == 0)

//
// 8-bit string object
//

PR_BYTE _r_obj_createbyte (
	_In_ LPSTR string
);

PR_BYTE _r_obj_createbyte2 (
	_In_ PR_BYTE string
);

PR_BYTE _r_obj_createbyte3 (
	_In_ PR_BYTEREF string
);

PR_BYTE _r_obj_createbyte4 (
	_In_ PR_STORAGE string
);

PR_BYTE _r_obj_createbyte_ex (
	_In_opt_ LPCSTR buffer,
	_In_ ULONG_PTR length
);

VOID _r_obj_setbytelength_ex (
	_Inout_ PR_BYTE string,
	_In_ ULONG_PTR new_length,
	_In_ ULONG_PTR allocated_length
);

VOID _r_obj_skipbytelength (
	_Inout_ PR_BYTEREF string,
	_In_ ULONG_PTR length
);

VOID _r_obj_trimbytetonullterminator (
	_In_ PR_BYTE string
);

FORCEINLINE BOOLEAN _r_obj_isbytenullterminated (
	_In_ PR_BYTEREF string
)
{
	return (string->buffer[string->length] == ANSI_NULL);
}

FORCEINLINE VOID _r_obj_setbytelength (
	_Inout_ PR_BYTE string,
	_In_ ULONG_PTR new_length
)
{
	_r_obj_setbytelength_ex (string, new_length, string->length);
}

FORCEINLINE VOID _r_obj_writebytenullterminator (
	_In_ PR_BYTE string
)
{
	*(LPSTR)PTR_ADD_OFFSET (string->buffer, string->length) = ANSI_NULL;
}

//
// 16-bit string object
//

#define _r_obj_isstringempty(string) \
	((string) == NULL || (string)->length == 0 || (string)->buffer == NULL || (string)->buffer[0] == UNICODE_NULL)

#define _r_obj_isstringempty2(string) \
	((string)->length == 0 || (string)->buffer == NULL || (string)->buffer[0] == UNICODE_NULL)

PR_STRING _r_obj_createstring_ex (
	_In_opt_ LPCWSTR string,
	_In_ ULONG_PTR length
);

PR_STRING _r_obj_concatstrings (
	_In_ ULONG_PTR count,
	...
);

PR_STRING _r_obj_concatstrings_v (
	_In_ ULONG_PTR count,
	_In_ va_list arg_ptr
);

PR_STRING _r_obj_concatstringrefs (
	_In_ ULONG_PTR count,
	...
);

PR_STRING _r_obj_concatstringrefs_v (
	_In_ ULONG_PTR count,
	_In_ va_list arg_ptr
);

PR_STRING _r_obj_referenceemptystring ();

VOID _r_obj_removestring (
	_Inout_ PR_STRINGREF string,
	_In_ ULONG_PTR start_pos,
	_In_ ULONG_PTR length
);

FORCEINLINE PR_STRING _r_obj_createstring (
	_In_ LPCWSTR string
)
{
	return _r_obj_createstring_ex (string, _r_str_getlength (string) * sizeof (WCHAR));
}

FORCEINLINE PR_STRING _r_obj_createstring2 (
	_In_ PR_STRINGREF string
)
{
	return _r_obj_createstring_ex (string->buffer, string->length);
}

FORCEINLINE PR_STRING _r_obj_createstring3 (
	_In_ PUNICODE_STRING string
)
{
	return _r_obj_createstring_ex (string->Buffer, string->Length);
}

_Ret_maybenull_
FORCEINLINE LPWSTR _r_obj_getstring (
	_In_opt_ PR_STRING string
)
{
	if (!_r_obj_isstringempty (string))
		return string->buffer;

	return NULL;
}

FORCEINLINE LPWSTR _r_obj_getstringorempty (
	_In_opt_ PR_STRING string
)
{
	if (!_r_obj_isstringempty (string))
		return string->buffer;

	return (LPWSTR)L"";
}

FORCEINLINE LPWSTR _r_obj_getstringordefault (
	_In_opt_ PR_STRING string,
	_In_opt_ LPWSTR def
)
{
	if (!_r_obj_isstringempty (string))
		return string->buffer;

	return def;
}

//
// 8-bit string reference object
//

// required!
ULONG_PTR _r_str_getbytelength (
	_In_ LPCSTR string
);

VOID _r_obj_initializebyteref_ex (
	_Out_ PR_BYTEREF string,
	_In_opt_ LPSTR buffer,
	_In_opt_ ULONG_PTR length
);

FORCEINLINE VOID _r_obj_initializebyteref (
	_Out_ PR_BYTEREF string,
	_In_ LPSTR buffer
)
{
	_r_obj_initializebyteref_ex (string, buffer, _r_str_getbytelength (buffer));
}

FORCEINLINE VOID _r_obj_initializebyteref2 (
	_Out_ PR_BYTEREF string,
	_In_ PR_BYTEREF buffer
)
{
	_r_obj_initializebyteref_ex (string, buffer->buffer, buffer->length);
}

FORCEINLINE VOID _r_obj_initializebyteref3 (
	_Out_ PR_BYTEREF string,
	_In_ PR_STORAGE buffer
)
{
	_r_obj_initializebyteref_ex (string, (LPSTR)buffer->buffer, buffer->length);
}

FORCEINLINE VOID _r_obj_initializebyterefempty (
	_Out_ PR_BYTEREF string
)
{
	_r_obj_initializebyteref_ex (string, NULL, 0);
}

//
// 16-bit string reference object
//

VOID _r_obj_initializestringref_ex (
	_Out_ PR_STRINGREF string,
	_In_opt_ LPWSTR buffer,
	_In_opt_ ULONG_PTR length
);

FORCEINLINE VOID _r_obj_initializestringref (
	_Out_ PR_STRINGREF string,
	_In_ LPCWSTR buffer
)
{
	_r_obj_initializestringref_ex (string, (LPWSTR)buffer, _r_str_getlength (buffer) * sizeof (WCHAR));
}
FORCEINLINE BOOLEAN _r_obj_isbyteempty (
	_In_opt_ PR_BYTE string
)
{
	return (!string || !string->length);
}


FORCEINLINE VOID _r_obj_initializestringref2 (
	_Out_ PR_STRINGREF string,
	_In_opt_ PR_STRINGREF buffer
)
{
	if (buffer)
	{
		_r_obj_initializestringref_ex (string, buffer->buffer, buffer->length);
	}
	else
	{
		_r_obj_initializestringref_ex (string, NULL, 0);
	}
}

FORCEINLINE VOID _r_obj_initializestringref3 (
	_Out_ PR_STRINGREF string,
	_In_ PUNICODE_STRING buffer
)
{
	_r_obj_initializestringref_ex (string, buffer->Buffer, buffer->Length);
}

FORCEINLINE VOID _r_obj_initializestringrefempty (
	_Out_ PR_STRINGREF string
)
{
	_r_obj_initializestringref_ex (string, NULL, 0);
}

//
// Unicode string object
//

BOOLEAN _r_obj_initializeunicodestring (
	_Out_ PUNICODE_STRING string,
	_In_opt_z_ LPWSTR buffer
);

BOOLEAN _r_obj_initializeunicodestring_ex (
	_Out_ PUNICODE_STRING string,
	_In_opt_z_ LPWSTR buffer,
	_In_opt_ ULONG length,
	_In_opt_ ULONG max_length
);

FORCEINLINE BOOLEAN _r_obj_initializeunicodestring2 (
	_Out_ PUNICODE_STRING string,
	_In_ PR_STRINGREF buffer
)
{
	return _r_obj_initializeunicodestring_ex (string, buffer->buffer, (ULONG)buffer->length, (ULONG)buffer->length + sizeof (UNICODE_NULL));
}

//
// Pointer storage
//

FORCEINLINE VOID _r_obj_initializestorage (
	_Out_ PR_STORAGE storage,
	_In_opt_ PVOID buffer,
	_In_opt_ ULONG length
)
{
	storage->buffer = buffer;
	storage->length = length;
}

//
// String builder
//

VOID _r_obj_initializestringbuilder (
	_Out_ PR_STRINGBUILDER sb,
	_In_ ULONG_PTR initial_capacity
);

VOID _r_obj_appendstringbuilder_ex (
	_Inout_ PR_STRINGBUILDER sb,
	_In_ LPCWSTR string,
	_In_ ULONG_PTR length
);

VOID _r_obj_appendstringbuilderformat (
	_Inout_ PR_STRINGBUILDER sb,
	_In_ _Printf_format_string_ LPCWSTR format,
	...
);

VOID _r_obj_appendstringbuilderformat_v (
	_Inout_ PR_STRINGBUILDER sb,
	_In_ _Printf_format_string_ LPCWSTR format,
	_In_ va_list arg_ptr
);

VOID _r_obj_insertstringbuilder_ex (
	_Inout_ PR_STRINGBUILDER sb,
	_In_ ULONG_PTR index, _In_ LPCWSTR string,
	_In_ ULONG_PTR length
);

VOID _r_obj_insertstringbuilderformat (
	_Inout_ PR_STRINGBUILDER sb,
	_In_ ULONG_PTR index,
	_In_ _Printf_format_string_ LPCWSTR format,
	...
);

VOID _r_obj_insertstringbuilderformat_v (
	_Inout_ PR_STRINGBUILDER sb,
	_In_ ULONG_PTR index,
	_In_ _Printf_format_string_ LPCWSTR format,
	_In_ va_list arg_ptr
);

VOID _r_obj_resizestringbuilder (
	_Inout_ PR_STRINGBUILDER sb,
	_In_ ULONG_PTR new_capacity
);

FORCEINLINE VOID _r_obj_deletestringbuilder (
	_Inout_ PR_STRINGBUILDER sb
)
{
	sb->allocated_length = 0;

	if (sb->string)
		_r_obj_clearreference ((PVOID_PTR)&sb->string);
}

FORCEINLINE PR_STRING _r_obj_finalstringbuilder (
	_In_ PR_STRINGBUILDER sb
)
{
	return sb->string;
}

FORCEINLINE VOID _r_obj_appendstringbuilder (
	_Inout_ PR_STRINGBUILDER sb,
	_In_ LPCWSTR string
)
{
	_r_obj_appendstringbuilder_ex (sb, string, _r_str_getlength (string) * sizeof (WCHAR));
}

FORCEINLINE VOID _r_obj_appendstringbuilder2 (
	_Inout_ PR_STRINGBUILDER sb,
	_In_ PR_STRINGREF string
)
{
	_r_obj_appendstringbuilder_ex (sb, string->buffer, string->length);
}

FORCEINLINE VOID _r_obj_appendstringbuilder3 (
	_Inout_ PR_STRINGBUILDER sb,
	_In_ PUNICODE_STRING string
)
{
	_r_obj_appendstringbuilder_ex (sb, string->Buffer, string->Length);
}

FORCEINLINE VOID _r_obj_insertstringbuilder (
	_Inout_ PR_STRINGBUILDER sb,
	_In_ ULONG_PTR index,
	_In_ LPCWSTR string
)
{
	_r_obj_insertstringbuilder_ex (sb, index, string, _r_str_getlength (string) * sizeof (WCHAR));
}

FORCEINLINE VOID _r_obj_insertstringbuilder2 (
	_Inout_ PR_STRINGBUILDER sb,
	_In_ ULONG_PTR index,
	_In_ PR_STRINGREF string
)
{
	_r_obj_insertstringbuilder_ex (sb, index, string->buffer, string->length);
}

FORCEINLINE VOID _r_obj_insertstringbuilder3 (
	_Inout_ PR_STRINGBUILDER sb,
	_In_ ULONG_PTR index,
	_In_ PUNICODE_STRING string
)
{
	_r_obj_insertstringbuilder_ex (sb, index, string->Buffer, string->Length);
}

//
// Array object
//

PR_ARRAY _r_obj_createarray (
	_In_ ULONG_PTR item_size,
	_In_ ULONG_PTR initial_capacity,
	_In_opt_ PR_OBJECT_CLEANUP_CALLBACK cleanup_callback
);

PVOID _r_obj_addarrayitem (
	_Inout_ PR_ARRAY array_node,
	_In_opt_ LPCVOID array_item,
	_Out_opt_ PULONG_PTR new_index_ptr
);

VOID _r_obj_addarrayitems (
	_Inout_ PR_ARRAY array_node,
	_In_ LPCVOID array_items,
	_In_ ULONG_PTR count
);

VOID _r_obj_cleararray (
	_Inout_ PR_ARRAY array_node
);

PVOID _r_obj_getarrayitem (
	_In_ PR_ARRAY array_node,
	_In_ ULONG_PTR index
);

ULONG_PTR _r_obj_getarraysize (
	_In_ PR_ARRAY array_node
);

VOID _r_obj_removearrayitems (
	_Inout_ PR_ARRAY array_node,
	_In_ ULONG_PTR start_pos,
	_In_ ULONG_PTR count
);

VOID _r_obj_resizearray (
	_Inout_ PR_ARRAY array_node,
	_In_ ULONG_PTR new_capacity
);

FORCEINLINE VOID _r_obj_removearrayitem (
	_In_ PR_ARRAY array_node,
	_In_ ULONG_PTR index
)
{
	_r_obj_removearrayitems (array_node, index, 1);
}

//
// List object
//

PR_LIST _r_obj_createlist (
	_In_ ULONG_PTR initial_capacity,
	_In_opt_ PR_OBJECT_CLEANUP_CALLBACK cleanup_callback
);

VOID _r_obj_addlistitem (
	_Inout_ PR_LIST list_node,
	_In_opt_ PVOID list_item,
	_Out_opt_ PULONG_PTR new_index_ptr
);

VOID _r_obj_clearlist (
	_Inout_ PR_LIST list_node
);

_Success_ (return != SIZE_MAX)
ULONG_PTR _r_obj_findlistitem (
	_In_ PR_LIST list_node,
	_In_opt_ LPCVOID list_item
);

_Ret_maybenull_
PVOID _r_obj_getlistitem (
	_In_ PR_LIST list_node,
	_In_ ULONG_PTR index
);

ULONG_PTR _r_obj_getlistsize (
	_In_ PR_LIST list_node
);

VOID _r_obj_insertlistitems (
	_Inout_ PR_LIST list_node,
	_In_ ULONG_PTR start_pos,
	_In_ PVOID_PTR list_items,
	_In_ ULONG_PTR count
);

VOID _r_obj_removelistitem (
	_Inout_ PR_LIST list_node,
	_In_ ULONG_PTR index
);

VOID _r_obj_removelistitems (
	_Inout_ PR_LIST list_node,
	_In_ ULONG_PTR start_pos,
	_In_ ULONG_PTR count
);

VOID _r_obj_resizelist (
	_Inout_ PR_LIST list_node,
	_In_ ULONG_PTR new_capacity
);

VOID _r_obj_setlistitem (
	_Inout_ PR_LIST list_node,
	_In_ ULONG_PTR index,
	_In_opt_ PVOID list_item
);

//
// Hashtable object
//

// A hashtable with power-of-two bucket sizes and with all entries stored in a single
// array. This improves locality but may be inefficient when resizing the hashtable. It is a good
// idea to store pointers to objects as entries, as opposed to the objects themselves.

PR_HASHTABLE _r_obj_createhashtable (
	_In_ ULONG_PTR entry_size,
	_In_ ULONG_PTR initial_capacity,
	_In_opt_ PR_OBJECT_CLEANUP_CALLBACK cleanup_callback
);

_Ret_maybenull_
PVOID _r_obj_addhashtableitem (
	_Inout_ PR_HASHTABLE hashtable,
	_In_ ULONG_PTR hash_code,
	_In_opt_ LPCVOID entry
);

VOID _r_obj_clearhashtable (
	_Inout_ PR_HASHTABLE hashtable
);

_Success_ (return)
BOOLEAN _r_obj_enumhashtable (
	_In_ PR_HASHTABLE hashtable,
	_Out_opt_ PVOID_PTR entry_ptr,
	_Out_opt_ PULONG hash_code_ptr,
	_Inout_ PULONG_PTR enum_key
);

_Ret_maybenull_
PVOID _r_obj_findhashtable (
	_In_ PR_HASHTABLE hashtable,
	_In_ ULONG_PTR hash_code
);

ULONG_PTR _r_obj_gethashtablesize (
	_In_ PR_HASHTABLE hashtable
);

BOOLEAN _r_obj_removehashtableitem (
	_Inout_ PR_HASHTABLE hashtable,
	_In_ ULONG_PTR hash_code
);

PVOID _r_obj_replacehashtableitem (
	_Inout_ PR_HASHTABLE hashtable,
	_In_ ULONG_PTR hash_code,
	_In_opt_ LPCVOID entry
);

VOID _r_obj_resizehashtable (
	_Inout_ PR_HASHTABLE hashtable,
	_In_ ULONG_PTR new_capacity
);

FORCEINLINE ULONG _r_obj_validatehash (
	_In_ ULONG_PTR hash_code
)
{
	return hash_code & MAXLONG;
}

FORCEINLINE ULONG_PTR _r_obj_indexfromhash (
	_In_ PR_HASHTABLE hashtable,
	_In_ ULONG hash_code
)
{
	return hash_code & (hashtable->allocated_buckets - 1);
}

//
// Hashtable pointer object
//

PR_HASHTABLE _r_obj_createhashtablepointer (
	_In_ ULONG_PTR initial_capacity
);

_Ret_maybenull_
PR_OBJECT_POINTER _r_obj_addhashtablepointer (
	_Inout_ PR_HASHTABLE hashtable,
	_In_ ULONG_PTR hash_code,
	_In_opt_ PVOID value
);

_Success_ (return)
BOOLEAN _r_obj_enumhashtablepointer (
	_In_ PR_HASHTABLE hashtable,
	_Out_opt_ PVOID_PTR entry_ptr,
	_Out_opt_ PULONG hash_code_ptr,
	_Inout_ PULONG_PTR enum_key
);

_Ret_maybenull_
PVOID _r_obj_findhashtablepointer (
	_In_ PR_HASHTABLE hashtable,
	_In_ ULONG_PTR hash_code
);

//
// Console
//

WORD _r_console_getcolor ();

VOID _r_console_setcolor (
	_In_ WORD clr
);

VOID _r_console_writestring_ex (
	_In_reads_ (length) LPCWSTR string,
	_In_ ULONG_PTR length
);

VOID _r_console_writestringformat (
	_In_ _Printf_format_string_ LPCWSTR format,
	...
);

FORCEINLINE VOID _r_console_writestring (
	_In_ LPCWSTR string
)
{
	_r_console_writestring_ex (string, _r_str_getlength (string));
}

FORCEINLINE VOID _r_console_writestring2 (
	_In_ PR_STRINGREF string
)
{
	_r_console_writestring_ex (string->buffer, _r_str_getlength2 (string));
}

//
// Format strings, dates, numbers
//

PR_STRING _r_format_string (
	_In_ _Printf_format_string_ LPCWSTR format,
	...
);

PR_STRING _r_format_string_v (
	_In_ _Printf_format_string_ LPCWSTR format,
	_In_ va_list arg_ptr
);

_Success_ (SUCCEEDED (return))
HRESULT _r_format_bytesize64 (
	_Out_writes_ (buffer_length) LPWSTR buffer,
	_In_ UINT buffer_length,
	_In_ ULONG64 bytes
);

_Ret_maybenull_
PR_STRING _r_format_filetime (
	_In_ PFILETIME file_time,
	_In_ ULONG flags
);

_Ret_maybenull_
PR_STRING _r_format_interval (
	_In_ LONG64 seconds
);

VOID _r_format_number (
	_Out_writes_ (buffer_length) LPWSTR buffer,
	_In_ ULONG buffer_length,
	_In_ LONG64 number
);

_Ret_maybenull_
PR_STRING _r_format_unixtime (
	_In_ LONG64 unixtime,
	_In_opt_ ULONG flags
);

//
// Calculation
//

#define PR_CALC_PERCENTOF(value, total_length)(((DOUBLE)(value) / (DOUBLE)total_length) * 100.0)
#define PR_CALC_PERCENTVAL(percent, total_length)((total_length * percent) / 100)

FORCEINLINE LONG _r_calc_clamp (
	_In_ LONG value,
	_In_ LONG min_value,
	_In_ LONG max_value
)
{
	if (value < min_value)
		value = min_value;

	if (value > max_value)
		value = max_value;

	return value;
}

FORCEINLINE LONG64 _r_calc_clamp64 (
	_In_ LONG64 value,
	_In_ LONG64 min_value,
	_In_ LONG64 max_value
)
{
	if (value < min_value)
		value = min_value;

	if (value > max_value)
		value = max_value;

	return value;
}

FORCEINLINE ULONG _r_calc_countbits (
	_In_ ULONG value
)
{
	ULONG count = 0;

	while (value)
	{
		count += 1;

		value &= value - 1;
	}

	return count;
}

FORCEINLINE VOID _r_calc_filetime2largeinteger (
	_Out_ PLARGE_INTEGER out_buffer,
	_In_ PFILETIME file_time
)
{
	out_buffer->LowPart = file_time->dwLowDateTime;
	out_buffer->HighPart = file_time->dwHighDateTime;
}

FORCEINLINE LONG _r_calc_kilobytes2bytes (
	_In_ LONG kilobytes
)
{
	return kilobytes * 1024L;
}

FORCEINLINE LONG64 _r_calc_kilobytes2bytes64 (
	_In_ LONG64 kilobytes
)
{
	return kilobytes * 1024LL;
}

FORCEINLINE LONG _r_calc_megabytes2bytes (
	_In_ LONG megabytes
)
{
	return megabytes * 1024L * 1024L;
}

FORCEINLINE LONG64 _r_calc_megabytes2bytes64 (
	_In_ LONG64 megabytes
)
{
	return megabytes * 1024LL * 1024LL;
}

_Ret_maybenull_
FORCEINLINE PLARGE_INTEGER _r_calc_millisecondstolargeinteger (
	_Out_ PLARGE_INTEGER timeout,
	_In_ ULONG milliseconds
)
{
	if (milliseconds == INFINITE)
	{
		timeout->QuadPart = LLONG_MIN;

		return NULL; // NULL means infinite
	}

	timeout->QuadPart = -Int32x32To64 (milliseconds, 10000);

	return timeout;
};

FORCEINLINE LONG _r_calc_minutes2milliseconds (
	_In_ LONG minutes
)
{
	return minutes * 60L * 1000L;
}

FORCEINLINE LONG _r_calc_multipledivide (
	_In_ LONG number,
	_In_ ULONG numerator,
	_In_ ULONG denominator
)
{
	LONG value;

	if (number >= 0)
	{
		value = (LONG)(((LONG64)number * (LONG64)numerator + denominator / 2) / (LONG64)denominator);
	}
	else
	{
		value = (LONG)(((LONG64)number * (LONG64)numerator - denominator / 2) / (LONG64)denominator);
	}

	return value;
}

FORCEINLINE LONG _r_calc_rectheight (
	_In_ LPCRECT rect
)
{
	return rect->bottom - rect->top;
}

FORCEINLINE LONG _r_calc_rectwidth (
	_In_ LPCRECT rect
)
{
	return rect->right - rect->left;
}

FORCEINLINE ULONG64 _r_calc_roundnumber (
	_In_ ULONG64 value,
	_In_ ULONG64 granularity
)
{
	return (value + granularity / 2) / granularity * granularity;
}

FORCEINLINE LONG _r_calc_seconds2milliseconds (
	_In_ LONG seconds
)
{
	return seconds * 1000L;
}

FORCEINLINE LONG64 _r_calc_seconds2milliseconds64 (
	_In_ LONG64 seconds
)
{
	return seconds * 1000LL;
}

FORCEINLINE LONG _r_calc_minutes2seconds (
	_In_ LONG minutes
)
{
	return minutes * 60L;
}

FORCEINLINE LONG _r_calc_hours2seconds (
	_In_ LONG hours
)
{
	return hours * 3600L;
}

FORCEINLINE LONG _r_calc_days2seconds (
	_In_ LONG days
)
{
	return days * 86400L;
}

//
// Byte swap
//

FORCEINLINE USHORT _r_byteswap_ushort (
	_In_ USHORT number
)
{
	return (number << 8) + (number >> 8);
}

FORCEINLINE ULONG _r_byteswap_ulong (
	_In_ ULONG number
)
{
	return (number << 24) + ((number << 8) & 0xFF0000) + ((number >> 8) & 0xFF00) + (number >> 24);
}

FORCEINLINE ULONG64 _r_byteswap_ulong64 (
	_In_ ULONG64 number
)
{
	return (number << 56) + ((number & 0xFF00) << 40) + ((number & 0xFF0000) << 24) + ((number & 0xFF000000) << 8) +
		((number >> 8) & 0xFF000000) + ((number >> 24) & 0xFF0000) + ((number >> 40) & 0xFF00) + (number >> 56);
}

//
// Modal dialogs
//

HRESULT CALLBACK _r_msg_callback (
	_In_ HWND hwnd,
	_In_ UINT msg,
	_In_ WPARAM wparam,
	_In_ LPARAM lparam,
	_In_opt_ LONG_PTR lpdata
);

// TaskDialogIndirect (vista+)
_Success_ (SUCCEEDED (return))
FORCEINLINE HRESULT _r_msg_taskdialog (
	_In_ const LPTASKDIALOGCONFIG task_dialog,
	_Out_opt_ PINT button_ptr,
	_Out_opt_ PINT radio_button_ptr,
	_Out_opt_ PBOOL is_flagchecked_ptr
)
{
	return TaskDialogIndirect (task_dialog, button_ptr, radio_button_ptr, is_flagchecked_ptr);
}

//
// Clipboard
//

_Ret_maybenull_
PR_STRING _r_clipboard_get (
	_In_opt_ HWND hwnd
);

BOOLEAN _r_clipboard_set (
	_In_opt_ HWND hwnd,
	_In_ PR_STRINGREF string
);

//
// Filesystem
//

typedef BOOLEAN (NTAPI *PR_FILE_ENUM_CALLBACK) (
	_In_ PR_STRING path,
	_In_ ULONG attributes,
	_In_ PLARGE_INTEGER creation_time,
	_In_ PLARGE_INTEGER lastwrite_time,
	_In_opt_ PVOID context
	);

_Success_ (NT_SUCCESS (return))
NTSTATUS _r_fs_clearfile (
	_In_ HANDLE hfile
);

_Success_ (NT_SUCCESS (return))
NTSTATUS _r_fs_createdirectory (
	_In_ PR_STRINGREF path
);

_Success_ (NT_SUCCESS (return))
NTSTATUS _r_fs_createfile (
	_Out_ PHANDLE out_buffer,
	_In_ PCR_STRINGREF path,
	_In_ ULONG create_disposition,
	_In_ ACCESS_MASK desired_access,
	_In_opt_ ULONG share_access,
	_In_opt_ ULONG file_attributes,
	_In_opt_ ULONG create_option,
	_In_ BOOLEAN is_directory,
	_In_opt_ PLARGE_INTEGER allocation_size
);

_Success_ (NT_SUCCESS (return))
NTSTATUS _r_fs_copyfile (
	_In_ PR_STRINGREF path_from,
	_In_ PR_STRINGREF path_to,
	_In_ BOOLEAN is_failifexists
);

_Success_ (NT_SUCCESS (return))
NTSTATUS _r_fs_deletedirectory (
	_In_ PR_STRINGREF path,
	_In_ BOOLEAN is_recurse
);

_Success_ (NT_SUCCESS (return))
NTSTATUS _r_fs_deletefile (
	_In_opt_ PR_STRINGREF path,
	_In_opt_ HANDLE hfile
);

_Success_ (SUCCEEDED (return))
HRESULT _r_fs_deleterecycle (
	_In_ PR_STRINGREF path
);

_Success_ (NT_SUCCESS (return))
NTSTATUS _r_fs_deviceiocontrol (
	_In_ HANDLE hdevice,
	_In_ ULONG ioctrl,
	_In_reads_bytes_opt_ (in_length) PVOID in_buffer,
	_In_ ULONG in_length,
	_Out_writes_bytes_opt_ (out_length) PVOID out_buffer,
	_In_ ULONG out_length,
	_Out_opt_ PULONG_PTR return_length
);

_Success_ (NT_SUCCESS (return))
NTSTATUS _r_fs_dospathnametontpathname (
	_In_ PR_STRINGREF path,
	_Out_ PUNICODE_STRING out_buffer
);

_Success_ (NT_SUCCESS (return))
NTSTATUS _r_fs_enumfiles (
	_In_ PR_STRINGREF path,
	_In_opt_ HANDLE hdirectory,
	_In_opt_ LPWSTR search_pattern,
	_In_ PR_FILE_ENUM_CALLBACK enum_callback,
	_In_opt_ PVOID context
);

_Success_ (return)
BOOLEAN _r_fs_isexists (
	_In_ PCR_STRINGREF path
);
NTSTATUS _r_fs_createhardlink (
	_In_ PCR_STRINGREF source_path,
	_In_ PCR_STRINGREF link_path
);


_Success_ (NT_SUCCESS (return))
NTSTATUS _r_fs_flushfile (
	_In_ HANDLE hfile
);

_Success_ (NT_SUCCESS (return))
NTSTATUS _r_fs_getattributes (
	_In_ PR_STRINGREF path,
	_Out_ PULONG out_buffer
);

PR_STRING _r_fs_getcurrentdirectory ();

_Success_ (NT_SUCCESS (return))
NTSTATUS _r_fs_getdiskinformation (
	_In_opt_ HANDLE hfile,
	_In_opt_ PR_STRINGREF path,
	_Out_opt_ PR_STRING_PTR label_ptr,
	_Out_opt_ PR_STRING_PTR filesystem_ptr,
	_Out_opt_ PULONG flags_ptr,
	_Out_opt_ PULONG serialnumber_ptr
);

_Success_ (NT_SUCCESS (return))
NTSTATUS _r_fs_getdisklist (
	_Out_ PULONG out_buffer
);

_Success_ (NT_SUCCESS (return))
NTSTATUS _r_fs_getdiskspace (
	_In_opt_ HANDLE hfile,
	_In_opt_ PR_STRINGREF path,
	_Out_ PLARGE_INTEGER freespace_ptr,
	_Out_ PLARGE_INTEGER totalspace_ptr
);

_Success_ (NT_SUCCESS (return))
NTSTATUS _r_fs_getobjectname (
	_In_ HANDLE hfile,
	_In_ BOOLEAN is_ntpathtodos,
	_Out_ PR_STRING_PTR out_buffer
);

_Success_ (NT_SUCCESS (return))
NTSTATUS _r_fs_getpos (
	_In_ HANDLE hfile,
	_Out_ PLONG64 out_buffer
);

_Success_ (NT_SUCCESS (return))
NTSTATUS _r_fs_getsecurityinfo (
	_In_opt_ HANDLE hfile,
	_In_opt_ PR_STRINGREF path,
	_Out_ PSECURITY_DESCRIPTOR_PTR out_sd,
	_Out_opt_ PACL_PTR out_dacl
);

_Success_ (NT_SUCCESS (return))
NTSTATUS _r_fs_getsize (
	_In_opt_ PR_STRINGREF path,
	_In_opt_ HANDLE hfile,
	_Out_ PLONG64 out_buffer
);

_Success_ (NT_SUCCESS (return))
NTSTATUS _r_fs_getsize2 (
	_In_opt_ PR_STRINGREF path,
	_In_opt_ HANDLE hfile,
	_Out_ PLONG64 out_buffer
);

_Success_ (NT_SUCCESS (return))
NTSTATUS _r_fs_gettimestamp (
	_In_ HANDLE hfile,
	_Out_opt_ PFILETIME creation_time,
	_Out_opt_ PFILETIME access_time,
	_Out_opt_ PFILETIME write_time
);

_Success_ (return)
BOOLEAN _r_fs_isfileused (
	_In_ PR_STRINGREF path
);

_Success_ (return)
BOOLEAN _r_fs_isdirectory (
	_In_ PR_STRINGREF path
);

_Success_ (NT_SUCCESS (return))
NTSTATUS _r_fs_movefile (
	_In_ PR_STRINGREF path_from,
	_In_ PR_STRINGREF path_to,
	_In_ BOOLEAN is_failifexists
);

_Success_ (NT_SUCCESS (return))
NTSTATUS _r_fs_openfile (
	_Out_ PHANDLE out_buffer,
	_In_ PCR_STRINGREF path,
	_In_ ACCESS_MASK desired_access,
	_In_opt_ ULONG share_access,
	_In_opt_ ULONG open_options,
	_In_ BOOLEAN is_directory
);

_Success_ (NT_SUCCESS (return))
NTSTATUS _r_fs_readfile (
	_In_ HANDLE hfile,
	_Out_writes_bytes_ (length) PVOID buffer,
	_In_ ULONG length,
	_Out_opt_ PULONG_PTR out_readed
);

_Success_ (NT_SUCCESS (return))
NTSTATUS _r_fs_readbytes (
	_In_ HANDLE hfile,
	_Out_ PR_BYTE_PTR out_buffer
);

_Success_ (NT_SUCCESS (return))
NTSTATUS _r_fs_setattributes (
	_In_opt_ HANDLE hfile,
	_In_opt_ PR_STRINGREF path,
	_In_ ULONG attributes
);

_Success_ (NT_SUCCESS (return))
NTSTATUS _r_fs_setcurrentdirectory (
	_In_ PR_STRINGREF path
);

_Success_ (NT_SUCCESS (return))
NTSTATUS _r_fs_setpos (
	_In_ HANDLE hfile,
	_In_ LONG64 new_pos
);

_Success_ (NT_SUCCESS (return))
NTSTATUS _r_fs_setsize (
	_In_ HANDLE hfile,
	_In_ PLARGE_INTEGER new_size
);

_Success_ (NT_SUCCESS (return))
NTSTATUS _r_fs_settimestamp (
	_In_ HANDLE hfile,
	_In_opt_ PFILETIME creation_time,
	_In_opt_ PFILETIME access_time,
	_In_opt_ PFILETIME write_time
);

_Success_ (NT_SUCCESS (return))
NTSTATUS _r_fs_writefile (
	_In_ HANDLE hfile,
	_In_reads_bytes_ (length) PVOID buffer,
	_In_ ULONG length
);

#define _r_fs_isvalidhandle(handle) \
	((handle) != NULL && (handle) != INVALID_HANDLE_VALUE)

//
// Paths
//

PR_STRING _r_path_compact (
	_In_ PR_STRINGREF path,
	_In_ ULONG length
);

_Ret_maybenull_
PR_STRING _r_path_find (
	_In_ PR_STRINGREF path
);

BOOLEAN _r_path_geticon (
	_In_ PCR_STRINGREF path,
	_Out_opt_ HICON_PTR out_hicon,
	_Out_opt_ PLONG out_icon_id
);

_Ret_maybenull_
PR_STRING _r_path_getbasedirectory (
	_In_ PR_STRINGREF path
);

LPWSTR _r_path_getbasename (
	_In_ PR_STRINGREF path
);
FORCEINLINE LPCWSTR _r_path_getbasename2 (
	_In_ LPCWSTR path
)
{
	R_STRINGREF sr;

	_r_obj_initializestringref (&sr, path);

	return _r_path_getbasename (&sr);
}

FORCEINLINE LONG _r_path_getdrivenumber (
	_In_ PCR_STRINGREF path
)
{
	WCHAR letter;

	if (path->length < 2 * sizeof (WCHAR) || path->buffer[1] != L':')
		return INT_ERROR;

	letter = path->buffer[0];

	if (letter >= L'a' && letter <= L'z')
		return letter - L'a';

	if (letter >= L'A' && letter <= L'Z')
		return letter - L'A';

	return INT_ERROR;
}

FORCEINLINE BOOLEAN _r_path_isnetwork (
	_In_ PCR_STRINGREF path
)
{
	return (path->length >= 2 * sizeof (WCHAR) && path->buffer[0] == OBJ_NAME_PATH_SEPARATOR && path->buffer[1] == OBJ_NAME_PATH_SEPARATOR);
}


PR_STRING _r_path_getbasenamestring (
	_In_ PR_STRINGREF path
);

_Ret_maybenull_
LPCWSTR _r_path_getextension (
	_In_ LPWSTR path
);

_Ret_maybenull_
PR_STRING _r_path_getextensionstring (
	_In_ PR_STRINGREF path
);

_Success_ (NT_SUCCESS (return))
NTSTATUS _r_path_getfullpath (
	_In_ LPCWSTR filename,
	_Out_ PR_STRING_PTR out_buffer
);

_Success_ (SUCCEEDED (return))
HRESULT _r_path_getknownfolder (
	_In_ LPCGUID rfid,
	_In_ ULONG flags,
	_In_opt_ LPCWSTR append,
	_Out_ PR_STRING_PTR out_buffer
);

_Ret_maybenull_
PR_STRING _r_path_getmodulepath (
	_In_ PVOID hinst
);

_Success_ (return)
BOOLEAN _r_path_getpathinfo (
	_In_ PR_STRINGREF path,
	_Out_opt_ PR_STRINGREF directory,
	_Out_opt_ PR_STRINGREF basename
);

RTL_PATH_TYPE _r_path_getnametype (
	_In_ PR_STRINGREF path
);

BOOLEAN _r_path_issecurelocation (
	_In_ LPWSTR file_path
);

_Success_ (NT_SUCCESS (return))
NTSTATUS _r_path_makebackup (
	_In_ PCR_STRINGREF path,
	_In_ BOOLEAN is_removesourcefile
);

_Success_ (return)
BOOLEAN _r_path_parsecommandlinefuzzy (
	_In_ PR_STRINGREF args,
	_Out_ PR_STRINGREF out_path,
	_Out_opt_ PR_STRINGREF out_command_line,
	_Out_opt_ PR_STRING_PTR out_full_file_name
);

_Ret_maybenull_
PR_STRING _r_path_resolvedeviceprefix (
	_In_ PR_STRINGREF path
);

_Ret_maybenull_
PR_STRING _r_path_resolvedeviceprefix_workaround (
	_In_ PR_STRINGREF path
);

_Ret_maybenull_
PR_STRING _r_path_resolvenetworkprefix (
	_In_ PR_STRINGREF path
);

PR_STRING _r_path_dospathfromnt (
	_In_ PR_STRINGREF path
);

_Success_ (NT_SUCCESS (return))
NTSTATUS _r_path_ntpathfromdos (
	_In_ PR_STRINGREF path,
	_In_ BOOLEAN is_lowercase,
	_Out_ PR_STRING_PTR out_buffer
);

_Success_ (NT_SUCCESS (return))
NTSTATUS _r_path_search (
	_In_opt_ PR_STRINGREF path,
	_In_ PR_STRINGREF filename,
	_In_opt_ LPWSTR extension,
	_Out_ PR_STRING_PTR out_buffer
);

//
// Locale
//

_Ret_maybenull_
PR_STRING _r_locale_getinfo (
	_In_ LCID locale,
	_In_ LCTYPE locale_type
);

NTSTATUS _r_locale_getlcid (
	_In_ BOOLEAN is_userprofile,
	_Out_ PLCID out_buffer
);

NTSTATUS _r_locale_lcidtoname (
	_In_ LCID lcid,
	_Out_ PR_STRING_PTR out_buffer
);

//
// Shell
//

_Success_ (NT_SUCCESS (return))
NTSTATUS _r_shell_openkey (
	_In_opt_ HWND hwnd,
	_In_ HANDLE hkey
);

_Success_ (SUCCEEDED (return))
HRESULT _r_shell_resolveshortcut (
	_In_ LPWSTR lnk_path,
	_Out_ PR_STRING_PTR out_path,
	_Out_opt_ PR_STRING_PTR out_arguments
);

_Success_ (SUCCEEDED (return))
HRESULT _r_shell_showfile (
	_In_ PR_STRINGREF path
);

FORCEINLINE VOID _r_shell_opendefault (
	_In_ LPCWSTR path
)
{
	ShellExecuteW (NULL, NULL, path, NULL, NULL, SW_SHOWDEFAULT);
}

//
// Strings
//

#define _r_str_isbyteempty(string) \
	((string) == NULL || (string)[0] == ANSI_NULL)

#define _r_obj_isbyteempty2(string) \
	((string)->length == 0 || (string)->buffer == NULL || (string)->buffer[0] == ANSI_NULL)

#define _r_str_isempty(string) \
	((string) == NULL || (string)[0] == UNICODE_NULL)

#define _r_str_isempty2(string) \
	((string)[0] == UNICODE_NULL)

VOID _r_str_append (
	_Inout_updates_z_ (buffer_length) LPWSTR buffer,
	_In_ _In_range_ (1, PR_SIZE_MAX_STRING_LENGTH) ULONG_PTR buffer_length,
	_In_ LPCWSTR string
);

VOID _r_str_appendformat (
	_Inout_updates_z_ (buffer_length) LPWSTR buffer,
	_In_ _In_range_ (1, PR_SIZE_MAX_STRING_LENGTH) ULONG_PTR buffer_length,
	_In_ _Printf_format_string_ LPCWSTR format,
	...
);

LONG _r_str_compare (
	_In_ LPCWSTR string1,
	_In_ LPCWSTR string2,
	_In_ BOOLEAN is_ignorecase
);

VOID _r_str_copy (
	_Out_writes_z_ (buffer_length) LPWSTR buffer,
	_In_ _In_range_ (1, PR_SIZE_MAX_STRING_LENGTH) ULONG_PTR buffer_length,
	_In_ LPCWSTR string
);

VOID _r_str_copystring (
	_Out_writes_z_ (buffer_length) LPWSTR buffer,
	_In_ _In_range_ (1, PR_SIZE_MAX_STRING_LENGTH) ULONG_PTR buffer_length,
	_In_ PCR_STRINGREF string
);

_Success_ (NT_SUCCESS (return))
NTSTATUS _r_str_environmentexpandstring (
	_Out_ PR_STRING_PTR out_buffer,
	_In_opt_ PVOID environment,
	_In_ PCR_STRINGREF name
);

PR_STRING _r_str_environmentunexpandstring (
	_In_ PR_STRINGREF path
);

_Success_ (return != SIZE_MAX)
ULONG_PTR _r_str_findchar (
	_In_ PR_STRINGREF string,
	_In_ WCHAR character,
	_In_ BOOLEAN is_ignorecase
);

_Success_ (return != SIZE_MAX)
ULONG_PTR _r_str_findlastchar (
	_In_ PR_STRINGREF string,
	_In_ WCHAR character,
	_In_ BOOLEAN is_ignorecase
);

_Success_ (return != SIZE_MAX)
ULONG_PTR _r_str_findstring (
	_In_ PR_STRINGREF string,
	_In_ PR_STRINGREF sub_string,
	_In_ BOOLEAN is_ignorecase
);

_Success_ (return != SIZE_MAX)
ULONG_PTR _r_str_findstring2 (
	_In_ PR_STRINGREF string,
	_In_ LPWSTR sub_string,
	_In_ BOOLEAN is_ignorecase
);

PR_STRING _r_str_formatversion (
	_In_ PR_STRING string
);

_Success_ (NT_SUCCESS (return))
NTSTATUS _r_str_fromguid (
	_Out_ PR_STRING_PTR out_buffer,
	_In_ LPCGUID guid,
	_In_ BOOLEAN is_uppercase
);

PR_STRING _r_str_fromhex (
	_In_reads_bytes_ (length) PUCHAR buffer,
	_In_ ULONG_PTR length,
	_In_ BOOLEAN is_uppercase
);

_Success_ (return == ERROR_SUCCESS)
ULONG _r_str_fromsecuritydescriptor (
	_In_ PSECURITY_DESCRIPTOR security_descriptor,
	_In_ SECURITY_INFORMATION security_information,
	_Out_ PR_STRING_PTR out_buffer
);

_Success_ (NT_SUCCESS (return))
NTSTATUS _r_str_fromsid (
	_Out_ PR_STRING_PTR out_buffer,
	_In_ PSID sid
);

VOID _r_str_generaterandom (
	_Out_writes_z_ (buffer_length) LPWSTR buffer,
	_In_ ULONG_PTR buffer_length,
	_In_ BOOLEAN is_uppercase
);

ULONG _r_str_gethash2 (
	_In_ LPWSTR string,
	_In_ BOOLEAN is_ignorecase
);

ULONG _r_str_gethash (
	_In_ PR_STRINGREF string,
	_In_ BOOLEAN is_ignorecase
);

ULONG_PTR _r_str_getbytelength (
	_In_ LPCSTR string
);

ULONG_PTR _r_str_getbytelength2 (
	_In_ PR_BYTE string
);

ULONG_PTR _r_str_getbytelength3 (
	_In_ PR_BYTEREF string
);

ULONG_PTR _r_str_getbytelength_ex (
	_In_reads_or_z_ (max_length) LPCSTR string,
	_In_ _In_range_ (<= , PR_SIZE_MAX_STRING_LENGTH) ULONG_PTR max_length
);

BOOLEAN _r_str_isequal (
	_In_ PR_STRINGREF string1,
	_In_ PR_STRINGREF string2,
	_In_ BOOLEAN is_ignorecase
);

BOOLEAN _r_str_isequal2 (
	_In_ PR_STRINGREF string1,
	_In_ LPWSTR string2,
	_In_ BOOLEAN is_ignorecase
);

BOOLEAN _r_str_isnumeric (
	_In_ PR_STRINGREF string
);

BOOLEAN _r_str_isstartswith (
	_In_ PR_STRINGREF string,
	_In_ PR_STRINGREF prefix,
	_In_ BOOLEAN is_ignorecase
);

BOOLEAN _r_str_isendsswith (
	_In_ PR_STRINGREF string,
	_In_ PR_STRINGREF suffix,
	_In_ BOOLEAN is_ignorecase
);

_Success_ (return)
BOOLEAN _r_str_match (
	_In_ LPCWSTR string,
	_In_ LPCWSTR pattern,
	_In_ BOOLEAN is_ignorecase
);

VOID _r_str_printf (
	_Out_writes_z_ (buffer_length) LPWSTR buffer,
	_In_ _In_range_ (1, PR_SIZE_MAX_STRING_LENGTH) ULONG_PTR buffer_length,
	_In_ _Printf_format_string_ LPCWSTR format,
	...
);

VOID _r_str_printf_v (
	_Out_writes_z_ (buffer_length) LPWSTR buffer,
	_In_ _In_range_ (1, PR_SIZE_MAX_STRING_LENGTH) ULONG_PTR buffer_length,
	_In_ _Printf_format_string_ LPCWSTR format,
	_In_ va_list arg_ptr
);

VOID _r_str_replacechar (
	_Inout_ PR_STRINGREF string,
	_In_ WCHAR char_from,
	_In_ WCHAR char_to
);

BOOLEAN _r_str_splitatchar (
	_In_ PCR_STRINGREF string,
	_In_ WCHAR separator,
	_Out_ PR_STRINGREF first_part,
	_Out_ PR_STRINGREF second_part
);

BOOLEAN _r_str_splitatlastchar (
	_In_ PR_STRINGREF string,
	_In_ WCHAR separator,
	_Out_ PR_STRINGREF first_part,
	_Out_ PR_STRINGREF second_part
);

_Success_ (NT_SUCCESS (return))
NTSTATUS _r_str_toguid (
	_In_ PR_STRINGREF string,
	_Out_ LPGUID guid
);

_Ret_maybenull_
PR_BYTE _r_str_tosid (
	_In_ PR_STRING sid_string
);

BOOLEAN _r_str_toboolean (
	_In_ PR_STRINGREF string
);

_Success_ (return != 0)
LONG _r_str_tolong (
	_In_ PR_STRINGREF string
);

_Success_ (return != 0)
LONG64 _r_str_tolong64 (
	_In_ PR_STRINGREF string
);

_Success_ (return != 0)
ULONG _r_str_toulong (
	_In_ PCR_STRINGREF string
);

_Success_ (return != 0)
ULONG64 _r_str_toulong64 (
	_In_ PR_STRINGREF string
);

_Success_ (return)
BOOLEAN _r_str_tointeger64 (
	_In_ PR_STRINGREF string,
	_In_opt_ ULONG base,
	_Out_opt_ PULONG new_base_ptr,
	_Out_ PLONG64 integer_ptr
);

BOOLEAN _r_str_touinteger64 (
	_In_ PR_STRINGREF string,
	_In_ ULONG base,
	_Out_ PULONG64 integer_ptr
);

VOID _r_str_tolower (
	_Inout_ PR_STRINGREF string
);

VOID _r_str_toupper (
	_Inout_ PR_STRINGREF string
);

VOID _r_str_trimstring (
	_Inout_ PR_STRINGREF string,
	_In_ PR_STRINGREF charset,
	_In_opt_ ULONG flags
);

_Success_ (NT_SUCCESS (return))
NTSTATUS _r_str_multibyte2unicode (
	_In_ PR_BYTEREF string,
	_Out_ PR_STRING_PTR out_buffer
);

_Success_ (NT_SUCCESS (return))
NTSTATUS _r_str_unicode2multibyte (
	_In_ PR_STRINGREF string,
	_Out_ PR_BYTE_PTR out_buffer
);

_Success_ (NT_SUCCESS (return))
NTSTATUS _r_str_utf8toutf16 (
	_In_ PR_BYTEREF string,
	_Out_ PR_STRING_PTR out_buffer
);

_Success_ (NT_SUCCESS (return))
NTSTATUS _r_str_utf16toutf8 (
	_In_ PR_STRINGREF string,
	_Out_ PR_BYTE_PTR out_buffer
);

VOID _r_str_reversestring (
	_Inout_ PR_STRINGREF string
);

VOID _r_str_setlength_ex (
	_Inout_ PR_STRINGREF string,
	_In_ ULONG_PTR new_length,
	_In_ ULONG_PTR allocated_length
);

_Ret_maybenull_
PR_HASHTABLE _r_str_unserialize (
	_In_ PR_STRINGREF string,
	_In_ WCHAR key_delimeter,
	_In_ WCHAR value_delimeter
);

ULONG64 _r_str_versiontoulong64 (
	_In_ PR_STRINGREF version
);

LONG _r_str_versioncompare (
	_In_ PCR_STRINGREF v1,
	_In_ PCR_STRINGREF v2
);

ULONG _r_str_x65599 (
	_In_ PR_STRINGREF string,
	_In_ BOOLEAN is_ignorecase
);

FORCEINLINE LONG _r_str_compare_logical (
	_In_ LPCWSTR string1,
	_In_ LPCWSTR string2
)
{
	return StrCmpLogicalW (string1, string2);
}

FORCEINLINE VOID _r_str_fromlong (
	_Out_writes_ (buffer_size) LPWSTR buffer,
	_In_ ULONG_PTR buffer_size,
	_In_ LONG value
)
{
	_r_str_printf (buffer, buffer_size, L"%" TEXT (PR_LONG), value);
}

FORCEINLINE VOID _r_str_fromlong64 (
	_Out_writes_ (buffer_size) LPWSTR buffer,
	_In_ ULONG_PTR buffer_size,
	_In_ LONG64 value
)
{
	_r_str_printf (buffer, buffer_size, L"%" TEXT (PR_LONG64), value);
}

FORCEINLINE VOID _r_str_fromulong (
	_Out_writes_ (buffer_size) LPWSTR buffer,
	_In_ ULONG_PTR buffer_size,
	_In_ ULONG value
)
{
	_r_str_printf (buffer, buffer_size, L"%" TEXT (PR_ULONG), value);
}

FORCEINLINE VOID _r_str_fromulong64 (
	_Out_writes_ (buffer_size) LPWSTR buffer,
	_In_ ULONG_PTR buffer_size,
	_In_ ULONG64 value
)
{
	_r_str_printf (buffer, buffer_size, L"%" TEXT (PR_ULONG64), value);
}

FORCEINLINE VOID _r_str_fromlong_ptr (
	_Out_writes_ (buffer_size) LPWSTR buffer,
	_In_ ULONG_PTR buffer_size,
	_In_ LONG_PTR value
)
{
#if defined(_WIN64)
	_r_str_fromlong64 (buffer, buffer_size, value);

#else
	_r_str_fromlong (buffer, buffer_size, value);
#endif // _WIN64
}

FORCEINLINE VOID _r_str_fromulong_ptr (
	_Out_writes_ (buffer_size) LPWSTR buffer,
	_In_ ULONG_PTR buffer_size,
	_In_ LONG_PTR value
)
{
#if defined(_WIN64)
	_r_str_fromulong64 (buffer, buffer_size, value);

#else
	_r_str_fromulong (buffer, buffer_size, value);
#endif // _WIN64
}

FORCEINLINE BOOLEAN _r_str_isdigit (
	_In_ WCHAR chr
)
{
	return (USHORT)(chr - '0') < 10;
}

FORCEINLINE BOOLEAN _r_str_isnullterminated (
	_In_ PR_STRINGREF string
)
{
	return (string->buffer[_r_str_getlength2 (string)] == UNICODE_NULL);
}

FORCEINLINE BOOLEAN _r_str_isendsswith2 (
	_In_ PR_STRINGREF string,
	_In_ LPWSTR suffix,
	_In_ BOOLEAN is_ignorecase
)
{
	R_STRINGREF sr;

	_r_obj_initializestringref (&sr, suffix);

	return _r_str_isendsswith (string, &sr, is_ignorecase);
}

FORCEINLINE BOOLEAN _r_str_isstartswith2 (
	_In_ PR_STRINGREF string,
	_In_ LPWSTR prefix,
	_In_ BOOLEAN is_ignorecase
)
{
	R_STRINGREF sr;

	_r_obj_initializestringref (&sr, prefix);

	return _r_str_isstartswith (string, &sr, is_ignorecase);
}

FORCEINLINE WCHAR _r_str_lower (
	_In_ WCHAR str
)
{
	return RtlDowncaseUnicodeChar (str);
}

FORCEINLINE LONG_PTR _r_str_tolong_ptr (
	_In_ PR_STRINGREF string
)
{
#if defined(_WIN64)
	return _r_str_tolong64 (string);

#else
	return _r_str_tolong (string);
#endif // _WIN64
}

FORCEINLINE LONG_PTR _r_str_toulong_ptr (
	_In_ PR_STRINGREF string
)
{
#if defined(_WIN64)
	return _r_str_toulong64 (string);

#else
	return _r_str_toulong (string);
#endif // _WIN64
}

FORCEINLINE VOID _r_str_setlength (
	_Inout_ PR_STRINGREF string,
	_In_ ULONG_PTR new_length
)
{
	_r_str_setlength_ex (string, new_length, string->length);
}

FORCEINLINE VOID _r_str_skiplength (
	_Inout_ PR_STRINGREF string,
	_In_ ULONG_PTR length
)
{
	assert (!(length & 0x01));

	string->buffer = (LPWSTR)PTR_ADD_OFFSET (string->buffer, length);
	string->length -= length;
}

FORCEINLINE VOID _r_str_trimstring2 (
	_Inout_ PR_STRINGREF string,
	_In_ LPWSTR charset,
	_In_opt_ ULONG flags
)
{
	R_STRINGREF sr;

	_r_obj_initializestringref (&sr, charset);

	_r_str_trimstring (string, &sr, flags);
}

FORCEINLINE WCHAR _r_str_upper (
	_In_ WCHAR str
)
{
	return RtlUpcaseUnicodeChar (str);
}

FORCEINLINE VOID _r_str_writenullterminator (
	_In_ PR_STRINGREF string
)
{
	assert (!(string->length & 0x01));

	*(LPWSTR)PTR_ADD_OFFSET (string->buffer, string->length) = UNICODE_NULL;
}

FORCEINLINE VOID _r_str_trimtonullterminator (
	_In_ PR_STRINGREF string
)
{
	string->length = _r_str_getlength_ex (string->buffer, _r_str_getlength2 (string) + 1) * sizeof (WCHAR);

	_r_str_writenullterminator (string); // terminate
}

//
// Performance
//

DOUBLE _r_perf_getexecutionfinal (
	_In_ LONG64 start_time
);

LONG64 _r_perf_querycounter ();

LONG64 _r_perf_queryfrequency ();

FORCEINLINE LONG64 _r_perf_getexecutionstart ()
{
	return _r_perf_querycounter ();
}

//
// System information
//

BOOLEAN _r_sys_iswine ();

BOOLEAN _r_sys_iswow64 ();

_Success_ (NT_SUCCESS (return))
NTSTATUS _r_sys_formatmessage (
	_In_ ULONG error_code,
	_In_ PVOID hinst,
	_In_opt_ ULONG lang_id,
	_Out_ PR_STRING_PTR out_buffer
);

_Success_ (NT_SUCCESS (return))
NTSTATUS _r_sys_getbinarytype (
	_In_ PR_STRINGREF path,
	_Inout_ PULONG out_buffer
);

_Success_ (NT_SUCCESS (return))
NTSTATUS _r_sys_getcomputername (
	_Out_ PR_STRING_PTR out_buffer
);

PR_TOKEN_ATTRIBUTES _r_sys_getcurrenttoken ();

_Success_ (NT_SUCCESS (return))
NTSTATUS _r_sys_getenvironmentvariable (
	_In_opt_ PVOID environment,
	_In_ PR_STRINGREF name_sr,
	_Out_ PR_STRING_PTR out_buffer
);

_Ret_maybenull_
PR_STRING _r_sys_getkernelfilename (
	_In_ BOOLEAN is_ntpathtodos
);

_Success_ (NT_SUCCESS (return))
NTSTATUS _r_sys_getmemoryinfo (
	_Out_ PR_MEMORY_INFO out_buffer
);

_Success_ (NT_SUCCESS (return))
NTSTATUS _r_sys_getmodulehandle (
	_In_ LPWSTR lib_name,
	_Out_ PVOID_PTR out_buffer
);

_Success_ (NT_SUCCESS (return))
NTSTATUS _r_sys_getprocessorinformation (
	_Out_opt_ PUSHORT out_architecture,
	_Out_opt_ PUSHORT out_revision,
	_Out_opt_ PULONG out_features
);

VOID _r_sys_getsystemroot (
	_Out_ PR_STRINGREF path
);

PR_STRING _r_sys_getsystemdirectory ();

_Ret_maybenull_
PR_STRING _r_sys_gettempdirectory ();

_Success_ (NT_SUCCESS (return))
NTSTATUS _r_sys_gettimezoneinfo (
	_Out_ PRTL_TIME_ZONE_INFORMATION out_buffer
);

BOOLEAN _r_sys_getopt (
	_In_ LPCWSTR args,
	_In_ LPWSTR name,
	_Outptr_opt_result_maybenull_ PR_STRING_PTR out_value
);

_Success_ (return == ERROR_SUCCESS)
LONG _r_sys_getpackagepath (
	_In_ PR_STRING package_full_name,
	_Out_ PR_STRING_PTR out_buffer
);

_Success_ (NT_SUCCESS (return))
NTSTATUS _r_sys_getservicesid (
	_Out_ PR_BYTE_PTR out_buffer,
	_In_ LPCWSTR name
);

_Success_ (return)
BOOLEAN _r_sys_getsessioninfo (
	_In_ WTS_INFO_CLASS info_class,
	_Out_ PR_STRING_PTR out_buffer
);

ULONG _r_sys_gettickcount ();

ULONG64 _r_sys_gettickcount64 ();

_Success_ (NT_SUCCESS (return))
NTSTATUS _r_sys_getusername (
	_Out_ PR_STRING_PTR out_buffer,
	_In_ PCSID sid,
	_In_ BOOLEAN is_withdomain
);

ULONG _r_sys_getwindowsversion ();

BOOLEAN _r_sys_isprocessimmersive (
	_In_ HANDLE hprocess
);

_Success_ (return == STATUS_SUCCESS)
NTSTATUS _r_sys_createprocess_ex (
	_In_opt_ LPWSTR file_name,
	_In_opt_ LPWSTR command_line,
	_In_opt_ LPWSTR directory,
	_In_ BOOLEAN is_wait
);
NTSTATUS _r_sys_createprocess (
	_In_opt_ PCR_STRINGREF file_name,
	_In_opt_ PCR_STRINGREF command_line,
	_In_opt_ PCR_STRINGREF directory,
	_In_ BOOLEAN is_wait
);


_Success_ (NT_SUCCESS (return))
NTSTATUS _r_sys_compressbuffer (
	_Out_ PR_BYTE_PTR out_buffer,
	_In_ USHORT format,
	_In_ PR_BYTEREF buffer
);

_Success_ (NT_SUCCESS (return))
NTSTATUS _r_sys_decompressbuffer (
	_Out_ PR_BYTE_PTR out_buffer,
	_In_ USHORT format,
	_In_ PR_BYTEREF buffer
);

NTSTATUS _r_sys_doserrortontstatus (
	_In_ ULONG error_code
);

#define PR_FIRST_PROCESS(buffer) ((PSYSTEM_PROCESS_INFORMATION)(buffer))
#define PR_NEXT_PROCESS(buffer) ( \
	((PSYSTEM_PROCESS_INFORMATION)(buffer))->NextEntryOffset ? \
	(PSYSTEM_PROCESS_INFORMATION)PTR_ADD_OFFSET((buffer), \
	((PSYSTEM_PROCESS_INFORMATION)(buffer))->NextEntryOffset) : \
	NULL \
	)

_Success_ (NT_SUCCESS (return))
NTSTATUS _r_sys_enumprocesses (
	_Out_ PSYSTEM_PROCESS_INFORMATION_PTR out_buffer
);

_Ret_maybenull_
PVOID _r_sys_getprocaddress (
	_In_ PVOID hinst,
	_In_opt_ LPSTR name,
	_In_opt_ ULONG ordinal
);

_Success_ (NT_SUCCESS (return))
NTSTATUS _r_sys_getprocessimagepath (
	_In_ HANDLE hprocess,
	_In_ BOOLEAN is_ntpathtodos,
	_Out_ PR_STRING_PTR out_buffer
);

_Success_ (NT_SUCCESS (return))
NTSTATUS _r_sys_getprocessimagepathbyid (
	_Out_ PR_STRING_PTR out_buffer,
	_In_ ULONG process_id,
	_In_ BOOLEAN is_ntpathtodos
);

_Success_ (SUCCEEDED (return))
HRESULT _r_sys_loadicon (
	_Out_ HICON_PTR out_buffer,
	_In_opt_ PVOID hinst,
	_In_ LPCWSTR icon_name,
	_In_ LONG icon_size
);

_Ret_maybenull_
HICON _r_sys_loadsharedicon (
	_In_opt_ PVOID hinst,
	_In_ LPWSTR icon_name,
	_In_ LONG icon_size
);

_Success_ (NT_SUCCESS (return))
NTSTATUS _r_sys_loadlibraryasresource (
	_Out_ PVOID_PTR out_buffer,
	_In_ PCR_STRINGREF lib_name
);

_Success_ (NT_SUCCESS (return))
NTSTATUS _r_sys_loadlibrary (
	_In_ PR_STRINGREF lib_name,
	_In_opt_ ULONG lib_flags,
	_Out_ PVOID_PTR out_buffer
);

_Success_ (NT_SUCCESS (return))
NTSTATUS _r_sys_loadlibrarytype (
	_In_ R_ERROR_TYPE type,
	_Out_ PVOID_PTR out_buffer
);

_Success_ (NT_SUCCESS (return))
NTSTATUS _r_sys_openprocess (
	_Out_ PHANDLE out_buffer,
	_In_opt_ ULONG process_id,
	_In_ ACCESS_MASK desired_access
);

_Success_ (NT_SUCCESS (return))
NTSTATUS _r_sys_openthread (
	_In_opt_ HANDLE thread_id,
	_In_ ACCESS_MASK desired_access,
	_Out_ PHANDLE out_buffer
);

_Success_ (NT_SUCCESS (return))
NTSTATUS _r_sys_queryprocessstring (
	_Out_ PR_STRING_PTR out_buffer,
	_In_ HANDLE process_handle,
	_In_ PROCESSINFOCLASS info_class
);

_Success_ (SUCCEEDED (return))
HRESULT _r_sys_registerrestart (
	_In_ BOOLEAN is_register
);

_Success_ (return == STATUS_SUCCESS)
NTSTATUS _r_sys_runasadmin (
	_In_ LPCWSTR file_name,
	_In_opt_ LPCWSTR command_line,
	_In_opt_ LPCWSTR directory
);

NTSTATUS NTAPI _r_sys_basethreadstart (
	_In_ PVOID arglist
);

_Success_ (NT_SUCCESS (return))
NTSTATUS _r_sys_freelibrary (
	_In_ PVOID dll_handle
);

PR_FREE_LIST _r_sys_getthreadfreelist ();

_Success_ (NT_SUCCESS (return))
NTSTATUS _r_sys_createthread (
	_Out_opt_ PHANDLE thread_handle,
	_In_ HANDLE hprocess,
	_In_ PR_THREAD_START_ROUTINE base_address,
	_In_opt_ PVOID arglist,
	_In_opt_ PR_ENVIRONMENT environment,
	_In_opt_ LPCWSTR thread_name
);

_Ret_maybenull_
PR_STRING _r_sys_querytaginformation (
	_In_ ULONG process_id,
	_In_ LPCVOID tag
);

_Success_ (NT_SUCCESS (return))
NTSTATUS _r_sys_querytokeninformation (
	_Out_ PVOID_PTR token_info,
	_In_ HANDLE token_handle,
	_In_ TOKEN_INFORMATION_CLASS token_class
);

_Success_ (NT_SUCCESS (return))
NTSTATUS _r_sys_queryprocessenvironment (
	_In_ HANDLE process_handle,
	_Out_ PR_ENVIRONMENT environment
);

_Success_ (NT_SUCCESS (return))
NTSTATUS _r_sys_querythreadenvironment (
	_In_ HANDLE thread_handle,
	_Out_ PR_ENVIRONMENT environment
);

_Success_ (NT_SUCCESS (return))
NTSTATUS _r_sys_setprocessprivilege (
	_In_opt_ HWND hwnd,
	_In_ HANDLE process_handle,
	_In_reads_ (count) PULONG privileges,
	_In_ ULONG count,
	_In_ BOOLEAN is_enable
);

_Success_ (NT_SUCCESS (return))
NTSTATUS _r_sys_setenvironmentvariable (
	_Inout_opt_ PVOID_PTR environment,
	_In_ PR_STRINGREF name_sr,
	_In_opt_ PR_STRINGREF value_sr
);

_Success_ (NT_SUCCESS (return))
NTSTATUS _r_sys_setprocessenvironment (
	_In_ HANDLE process_handle,
	_In_ PR_ENVIRONMENT new_environment
);

_Success_ (NT_SUCCESS (return))
NTSTATUS _r_sys_setthreadenvironment (
	_In_ HANDLE thread_handle,
	_In_ PR_ENVIRONMENT new_environment
);

_Success_ (NT_SUCCESS (return))
NTSTATUS _r_sys_setthreadname (
	_In_ HANDLE thread_handle,
	_In_ LPCWSTR thread_name
);

_Success_ (NT_SUCCESS (return))
NTSTATUS _r_sys_sleep (
	_In_ ULONG milliseconds
);

NTSTATUS _r_sys_waitformultipleobjects (
	_In_ ULONG count,
	_In_reads_ (count) PVOID_PTR hevents,
	_In_ ULONG milliseconds,
	_In_ BOOLEAN is_waitall
);

NTSTATUS _r_sys_waitforsingleobject (
	_In_ HANDLE hevent,
	_In_ ULONG milliseconds
);

FORCEINLINE PVOID _r_sys_getimagebase ()
{
	return NtCurrentPeb ()->ImageBaseAddress;
}

PR_STRINGREF _r_sys_getimagepath ();

FORCEINLINE PLARGE_INTEGER _r_sys_gettimestamp (
	_Out_ PLARGE_INTEGER timestamp
)
{
	GetSystemTimeAsFileTime ((LPFILETIME)timestamp); // FILETIME units

	return timestamp;
}

FORCEINLINE UINT_PTR _r_sys_settimer (
	_In_opt_ HWND hwnd,
	_In_ UINT_PTR timer_id,
	_In_ ULONG elapse,
	_In_opt_ TIMERPROC timer_proc
)
{
	return SetTimer (hwnd, timer_id, elapse, timer_proc);
}

FORCEINLINE NTSTATUS _r_sys_terminatethread (
	_In_ HANDLE hthread,
	_In_ NTSTATUS exit_status
)
{
	return NtTerminateThread (hthread, exit_status);
}

FORCEINLINE LPWSTR _r_sys_getcommandline ()
{
	return NtCurrentPeb ()->ProcessParameters->CommandLine.Buffer;
}

FORCEINLINE LPWSTR _r_sys_getcurrentdirectory ()
{
	return NtCurrentPeb ()->ProcessParameters->CurrentDirectory.DosPath.Buffer;
}

FORCEINLINE ULONG _r_sys_getprocessorscount ()
{
	return NtCurrentPeb ()->NumberOfProcessors;
}

FORCEINLINE HANDLE _r_sys_getstdout ()
{
	return NtCurrentPeb ()->ProcessParameters->StandardOutput;
}

FORCEINLINE BOOLEAN _r_sys_iselevated ()
{
	return !!_r_sys_getcurrenttoken ()->is_elevated;
}

FORCEINLINE BOOLEAN _r_sys_isosversionequal (
	_In_ ULONG version
)
{
	return _r_sys_getwindowsversion () == version;
}

FORCEINLINE BOOLEAN _r_sys_isosversiongreaterorequal (
	_In_ ULONG version
)
{
	return _r_sys_getwindowsversion () >= version;
}

FORCEINLINE BOOLEAN _r_sys_isosversionlower (
	_In_ ULONG version
)
{
	return _r_sys_getwindowsversion () < version;
}

FORCEINLINE BOOLEAN _r_sys_isosversionlowerorequal (
	_In_ ULONG version
)
{
	return _r_sys_getwindowsversion () <= version;
}

_Success_ (NT_SUCCESS (return))
FORCEINLINE NTSTATUS _r_sys_loadlibrary2 (
	_Out_ PVOID_PTR out_buffer,
	_In_ LPCWSTR lib_name,
	_In_opt_ ULONG lib_flags
)
{
	R_STRINGREF sr;

	_r_obj_initializestringref (&sr, lib_name);

	return _r_sys_loadlibrary (&sr, lib_flags, out_buffer);
}

FORCEINLINE VOID _r_sys_setenvironment (
	_Out_ PR_ENVIRONMENT environment,
	_In_ KPRIORITY base_priority,
	_In_ ULONG io_priority,
	_In_ ULONG page_priority
)
{
	RtlZeroMemory (environment, sizeof (R_ENVIRONMENT));

	environment->base_priority = base_priority;
	environment->io_priority = io_priority;
	environment->page_priority = page_priority;
}

_Success_ (NT_SUCCESS (return))
FORCEINLINE NTSTATUS _r_sys_setthreadexecutionstate (
	_In_ EXECUTION_STATE new_flag
)
{
	EXECUTION_STATE old_flag;

	return NtSetThreadExecutionState (new_flag, &old_flag);
}

//
// Unixtime
//

LONG64 _r_unixtime_now ();

LONG64 _r_unixtime_from_filetime (
	_In_ const PFILETIME file_time
);

LONG64 _r_unixtime_from_systemtime (
	_In_ const LPSYSTEMTIME system_time
);

VOID _r_unixtime_to_filetime (
	_Out_ PFILETIME file_time,
	_In_ LONG64 unixtime
);

VOID _r_unixtime_to_systemtime (
	_In_ LONG64 unixtime,
	_Out_ PSYSTEMTIME system_time
);

FORCEINLINE LONG64 _r_unixtime_from_largeinteger (
	_In_ const PLARGE_INTEGER large_integer
)
{
	return (large_integer->QuadPart - 116444736000000000LL) / 10000000LL;
}

//
// Device context
//

_Success_ (return)
BOOLEAN _r_dc_adjustwindowrect (
	_Inout_ LPRECT rect,
	_In_ ULONG style,
	_In_ ULONG ex_style,
	_In_opt_ LONG dpi_value,
	_In_ BOOL is_menu
);

_Ret_maybenull_
HBITMAP _r_dc_bitmapfromicon (
	_In_ HICON hicon,
	_In_ LONG width,
	_In_ LONG height
);

_Ret_maybenull_
HICON _r_dc_bitmaptoicon (
	_In_ HBITMAP hbitmap,
	_In_ LONG width,
	_In_ LONG height
);

_Ret_maybenull_
HBITMAP _r_dc_createbitmap (
	_In_opt_ HDC hdc,
	_In_ LONG width,
	_In_ LONG height,
	_Out_ _When_ (return != NULL, _Notnull_) PVOID_PTR bits
);

VOID _r_dc_drawtext (
	_In_opt_ HTHEME htheme,
	_In_ HDC hdc,
	_In_ PR_STRINGREF string,
	_Inout_ LPRECT rect,
	_In_ INT part_id,
	_In_ INT state_id,
	_In_ UINT flags,
	_In_opt_ COLORREF clr_text
);

BOOLEAN _r_dc_drawwindow (
	_In_ HDC hdc,
	_In_ HWND hwnd,
	_In_ BOOLEAN is_drawfooter
);

BOOLEAN _r_dc_fillrect (
	_In_ HDC hdc,
	_In_ LPCRECT rect,
	_In_ COLORREF clr
);

_Ret_maybenull_
HGDIOBJ _r_dc_fixfont (
	_In_ HDC hdc,
	_In_ HWND hwnd,
	_In_opt_ INT ctrl_id
);

BOOLEAN _r_dc_framerect (
	_In_ HDC hdc,
	_In_ LPCRECT rect,
	_In_ COLORREF clr
);

_Success_ (return != 0)
COLORREF _r_dc_getcoloraccent ();

COLORREF _r_dc_getcolorbrightness (
	_In_ COLORREF clr
);

COLORREF _r_dc_getcolorinverse (
	_In_ COLORREF clr
);

COLORREF _r_dc_getcolorshade (
	_In_ COLORREF clr,
	_In_ ULONG percent
);

BOOLEAN _r_dc_getdefaultfont (
	_Inout_ PLOGFONT logfont,
	_In_ LONG dpi_value,
	_In_ BOOLEAN is_forced
);

LONG _r_dc_getdpivalue (
	_In_opt_ HWND hwnd,
	_In_opt_ LPCRECT rect
);

_Success_ (return != 0)
LONG _r_dc_getfontwidth (
	_In_ HDC hdc,
	_In_ PR_STRINGREF string,
	_Out_opt_ PSIZE out_buffer
);

VOID _r_dc_getsizedpivalue (
	_Inout_ PR_SIZE size,
	_In_ LONG dpi_value,
	_In_ BOOLEAN is_unpack
);

LONG _r_dc_getsystemmetrics (
	_In_ LONG index,
	_In_opt_ LONG dpi_value
);

_Success_ (return)
BOOLEAN _r_dc_getsystemparametersinfo (
	_In_ UINT action,
	_In_ UINT param1,
	_Pre_maybenull_ _Post_valid_ PVOID param2,
	_In_opt_ LONG dpi_value
);

LONG _r_dc_gettaskbardpi ();

_Ret_maybenull_
HBITMAP _r_dc_getuacshield (
	_In_opt_ LONG dpi_value,
	_In_opt_ LONG width,
	_In_opt_ LONG height
);

LONG _r_dc_getwindowdpi (
	_In_ HWND hwnd
);

_Ret_maybenull_
HTHEME _r_dc_openthemedata (
	_In_opt_ HWND hwnd,
	_In_ PCWSTR class_list,
	_In_opt_ LONG dpi_value
);

FORCEINLINE LONG _r_dc_fontsizetoheight (
	_In_ LONG size,
	_In_ LONG dpi_value
)
{
	return -_r_calc_multipledivide (size, dpi_value, 72);
}

FORCEINLINE LONG _r_dc_fontheighttosize (
	_In_ LONG height,
	_In_ LONG dpi_value
)
{
	return _r_calc_multipledivide (-height, 72, dpi_value);
}

FORCEINLINE LONG _r_dc_getdpi (
	_In_ LONG number,
	_In_ LONG dpi_value
)
{
	return _r_calc_multipledivide (number, dpi_value, USER_DEFAULT_SCREEN_DPI);
}

FORCEINLINE LONG _r_dc_getmonitordpi (
	_In_ LPCRECT rect
)
{
	return _r_dc_getdpivalue (NULL, rect);
}

//
// File dialog
//

_Success_ (SUCCEEDED (return))
HRESULT _r_filedialog_initialize (
	_Out_ PR_FILE_DIALOG file_dialog,
	_In_ ULONG flags
);

VOID _r_filedialog_destroy (
	_In_ PR_FILE_DIALOG file_dialog
);

_Success_ (SUCCEEDED (return))
HRESULT _r_filedialog_getpath (
	_In_ PR_FILE_DIALOG file_dialog,
	_Out_ PR_STRING_PTR out_buffer
);

_Success_ (SUCCEEDED (return))
HRESULT _r_filedialog_show (
	_In_opt_ HWND hwnd,
	_In_ PR_FILE_DIALOG file_dialog
);

_Success_ (SUCCEEDED (return))
HRESULT _r_filedialog_setfilter (
	_Inout_ PR_FILE_DIALOG file_dialog,
	_In_ LPCOMDLG_FILTERSPEC filters,
	_In_ ULONG count
);

VOID _r_filedialog_setpath (
	_Inout_ PR_FILE_DIALOG file_dialog,
	_In_ PCR_STRINGREF path
);

//
// Window layout
//

VOID _r_layout_initializemanager (
	_Out_ PR_LAYOUT_MANAGER layout_manager,
	_In_ HWND hwnd
);

VOID _r_layout_destroymanager (
	_Inout_ PR_LAYOUT_MANAGER layout_manager
);

_Ret_maybenull_
PR_LAYOUT_ITEM _r_layout_additem (
	_Inout_ PR_LAYOUT_MANAGER layout_manager,
	_In_ PR_LAYOUT_ITEM parent_item,
	_In_ HWND hwnd,
	_In_ ULONG flags
);

VOID _r_layout_enumcontrols (
	_Inout_ PR_LAYOUT_MANAGER layout_manager,
	_In_ PR_LAYOUT_ITEM layout_item,
	_In_ HWND hwnd
);

ULONG _r_layout_getcontrolflags (
	_In_ HWND hwnd
);

BOOLEAN _r_layout_resize (
	_Inout_ PR_LAYOUT_MANAGER layout_manager,
	_In_ WPARAM wparam
);

VOID _r_layout_resizeitem (
	_Inout_ PR_LAYOUT_MANAGER layout_manager,
	_Inout_ PR_LAYOUT_ITEM layout_item
);

VOID _r_layout_resizeminimumsize (
	_In_ PR_LAYOUT_MANAGER layout_manager,
	_Inout_ LPARAM lparam
);

VOID _r_layout_setitemanchor (
	_Inout_ PR_LAYOUT_ITEM layout_item
);

VOID _r_layout_setoriginalsize (
	_Inout_ PR_LAYOUT_MANAGER layout_manager,
	_In_ LONG width,
	_In_ LONG height
);

BOOLEAN _r_layout_setwindowanchor (
	_Inout_ PR_LAYOUT_MANAGER layout_manager,
	_In_ HWND hwnd,
	_In_ ULONG anchor
);

//
// Window management
//

BOOLEAN _r_wnd_addstyle (
	_In_ HWND hwnd,
	_In_opt_ INT ctrl_id,
	_In_ LONG_PTR mask,
	_In_ LONG_PTR state_mask,
	_In_ INT index
);

VOID _r_wnd_adjustrectangletobounds (
	_Inout_ PR_RECTANGLE rectangle,
	_In_ PR_RECTANGLE bounds
);

VOID _r_wnd_adjustrectangletoworkingarea (
	_In_opt_ HWND hwnd,
	_Inout_ PR_RECTANGLE rectangle
);

VOID _r_wnd_calculateoverlappedrect (
	_In_ HWND hwnd,
	_Inout_ PRECT window_rect
);

_Success_ (return)
BOOLEAN _r_wnd_center (
	_In_ HWND hwnd,
	_In_opt_ HWND hparent
);

VOID _r_wnd_centerwindowrect (
	_In_ PR_RECTANGLE rectangle,
	_In_ PR_RECTANGLE bounds
);

VOID _r_wnd_changemessagefilter (
	_In_ HWND hwnd,
	_In_reads_ (count) PUINT messages,
	_In_ ULONG_PTR count,
	_In_ ULONG action
);

INT_PTR _r_wnd_createmodalwindow (
	_In_ PVOID hinst,
	_In_ LPCWSTR name,
	_In_opt_ HWND hparent,
	_In_ DLGPROC dlg_proc,
	_In_opt_ PVOID lparam
);

_Ret_maybenull_
HWND _r_wnd_createwindow (
	_In_ PVOID hinst,
	_In_ LPCWSTR name,
	_In_opt_ HWND hparent,
	_In_ DLGPROC dlg_proc,
	_In_opt_ PVOID lparam
);

_Ret_maybenull_
PR_STRING _r_wnd_getclassname (
	_In_ HWND hwnd
);

_Success_ (return)
BOOLEAN _r_wnd_getclientsize (
	_In_ HWND hwnd,
	_Out_ PR_RECTANGLE rectangle
);

_Success_ (return)
BOOLEAN _r_wnd_getwindowrect (
	_In_ HWND hwnd,
	_Out_ PR_RECTANGLE rectangle
);

BOOLEAN _r_wnd_isdarkmodeenabled ();

BOOLEAN _r_wnd_isfocusassist ();

BOOLEAN _r_wnd_isfullscreenconsolemode (
	_In_ HWND hwnd
);

BOOLEAN _r_wnd_isfullscreenusermode ();

BOOLEAN _r_wnd_isfullscreenwindowmode (
	_In_ HWND hwnd
);

BOOLEAN _r_wnd_isfullscreenmode ();

BOOLEAN _r_wnd_ismaximized (
	_In_ HWND hwnd
);

BOOLEAN _r_wnd_ismenu (
	_In_ HWND hwnd
);

BOOLEAN _r_wnd_isminimized (
	_In_ HWND hwnd
);

BOOLEAN _r_wnd_isoverlapped (
	_In_ HWND hwnd
);

BOOLEAN _r_wnd_isundercursor (
	_In_ HWND hwnd
);

BOOLEAN _r_wnd_isvisible (
	_In_ HWND hwnd,
	_In_ BOOLEAN is_checkminimize
);

ULONG CALLBACK _r_wnd_message_callback (
	_In_ HWND hmain_wnd,
	_In_opt_ LPCWSTR accelerator_table
);

VOID CALLBACK _r_wnd_message_dpichanged (
	_In_ HWND hwnd,
	_In_opt_ WPARAM wparam,
	_In_opt_ LPARAM lparam
);

VOID CALLBACK _r_wnd_message_settingchange (
	_In_ HWND hwnd,
	_In_opt_ WPARAM wparam,
	_In_opt_ LPARAM lparam
);

LRESULT _r_wnd_sendmessage (
	_In_ HWND hwnd,
	_In_opt_ INT ctrl_id,
	_In_ UINT msg,
	_Pre_maybenull_ _Post_valid_ WPARAM wparam,
	_Pre_maybenull_ _Post_valid_ LPARAM lparam
);

VOID _r_wnd_setposition (
	_In_ HWND hwnd,
	_In_opt_ PR_SIZE position,
	_In_opt_ PR_SIZE size
);

VOID _r_wnd_setrectangle (
	_Out_ PR_RECTANGLE rectangle,
	_In_ LONG left,
	_In_ LONG top,
	_In_ LONG width,
	_In_ LONG height
);

VOID _r_wnd_setstyle (
	_In_ HWND hwnd,
	_In_ LONG_PTR mask,
	_In_ LONG_PTR value,
	_In_ INT index
);

_Ret_maybenull_
WNDPROC _r_wnd_getsubclass (
	_In_ HWND hwnd
);

BOOLEAN _r_wnd_removesubclass (
	_In_ HWND hwnd
);

WNDPROC _r_wnd_setsubclass (
	_In_ HWND hwnd,
	_In_ LONG index,
	_In_ WNDPROC subclass_proc
);

VOID _r_wnd_toggle (
	_In_ HWND hwnd,
	_In_ BOOLEAN is_show
);

_Ret_maybenull_
PVOID _r_wnd_getcontext (
	_In_ HWND hwnd,
	_In_ ULONG property_id
);

BOOLEAN _r_wnd_removecontext (
	_In_ HWND hwnd,
	_In_ ULONG property_id
);

BOOLEAN _r_wnd_setcontext (
	_In_ HWND hwnd,
	_In_ ULONG property_id,
	_In_ PVOID context
);

FORCEINLINE VOID _r_wnd_copyrectangle (
	_Out_ PR_RECTANGLE rectangle_dst,
	_In_ PR_RECTANGLE rectangle_src
)
{
	RtlCopyMemory (rectangle_dst, rectangle_src, sizeof (R_RECTANGLE));
}

FORCEINLINE LONG_PTR _r_wnd_getstyle (
	_In_ HWND hwnd,
	_In_ INT index
)
{
	return GetWindowLongPtrW (hwnd, index);
}

FORCEINLINE BOOLEAN _r_wnd_isdesktop (
	_In_ HWND hwnd
)
{
	// #32769
	return !!(GetClassLongPtrW (hwnd, GCW_ATOM) == 0x8001);
}

FORCEINLINE BOOLEAN _r_wnd_isdialog (
	_In_ HWND hwnd
)
{
	// #32770
	return !!(GetClassLongPtrW (hwnd, GCW_ATOM) == 0x8002);
}

FORCEINLINE BOOLEAN _r_wnd_ismaximized (
	_In_ HWND hwnd
)
{
	return !!(_r_wnd_getstyle (hwnd, GWL_STYLE) & WS_MAXIMIZE);
}

FORCEINLINE BOOLEAN _r_wnd_ismenu (
	_In_ HWND hwnd
)
{
	// #32768
	return !!(GetClassLongPtrW (hwnd, GCW_ATOM) == 0x8000);
}

FORCEINLINE BOOLEAN _r_wnd_isminimized (
	_In_ HWND hwnd
)
{
	return !!(_r_wnd_getstyle (hwnd, GWL_STYLE) & WS_MINIMIZE);
}

FORCEINLINE VOID _r_wnd_rectangletorect (
	_Out_ PRECT rect,
	_In_ PR_RECTANGLE rectangle
)
{
	SetRect (
		rect,
		rectangle->left,
		rectangle->top,
		rectangle->left + rectangle->width,
		rectangle->top + rectangle->height
	);
}

FORCEINLINE VOID _r_wnd_recttorectangle (
	_Out_ PR_RECTANGLE rectangle,
	_In_ LPCRECT rect
)
{
	rectangle->left = rect->left;
	rectangle->top = rect->top;
	rectangle->width = rect->right - rect->left;
	rectangle->height = rect->bottom - rect->top;
}

FORCEINLINE VOID _r_wnd_seticon (
	_In_ HWND hwnd,
	_In_opt_ HICON hicon_small,
	_In_opt_ HICON hicon_big
)
{
	_r_wnd_sendmessage (hwnd, 0, WM_SETICON, ICON_SMALL, (LPARAM)hicon_small);
	_r_wnd_sendmessage (hwnd, 0, WM_SETICON, ICON_BIG, (LPARAM)hicon_big);
}

FORCEINLINE BOOLEAN _r_wnd_top (
	_In_ HWND hwnd,
	_In_ BOOLEAN is_enable
)
{
	return !!SetWindowPos (
		hwnd,
		is_enable ? HWND_TOPMOST : HWND_NOTOPMOST,
		0,
		0,
		0,
		0,
		SWP_NOMOVE | SWP_NOSIZE | SWP_NOACTIVATE | SWP_NOOWNERZORDER
	);
}
FORCEINLINE BOOLEAN _r_wnd_topzoder (
	_In_ HWND hwnd,
	_In_ BOOLEAN is_enable
)
{
	// z-order only (top or bottom), unlike _r_wnd_top which toggles always-on-top
	return !!SetWindowPos (
		hwnd,
		is_enable ? HWND_TOP : HWND_BOTTOM,
		0,
		0,
		0,
		0,
		SWP_NOMOVE | SWP_NOSIZE | SWP_NOACTIVATE | SWP_NOOWNERZORDER
	);
}


//
// Inernet access (WinHTTP)
//

_Ret_maybenull_
HINTERNET _r_inet_createsession (
	_In_opt_ PR_STRING useragent,
	_In_opt_ PR_STRING proxy
);

_Success_ (return == ERROR_SUCCESS)
ULONG _r_inet_openurl (
	_In_ HINTERNET hsession,
	_In_ PR_STRINGREF url,
	_Out_ LPHINTERNET hconnect_ptr,
	_Out_ LPHINTERNET hrequest_ptr,
	_Out_opt_ PULONG total_length_ptr
);

_Success_ (return)
BOOLEAN _r_inet_readrequest (
	_In_ HINTERNET hrequest,
	_Out_writes_bytes_ (buffer_length) PVOID buffer,
	_In_ ULONG buffer_length,
	_Out_opt_ PULONG readed_ptr,
	_Inout_opt_ PULONG total_readed_ptr
);

_Success_ (return != 0)
ULONG _r_inet_querycontentlength (
	_In_ HINTERNET hrequest
);

_Success_ (return != 0)
LONG64 _r_inet_querylastmodified (
	_In_ HINTERNET hrequest
);

_Success_ (return != 0)
ULONG _r_inet_querystatuscode (
	_In_ HINTERNET hrequest
);

VOID _r_inet_initializedownload (
	_Out_ PR_DOWNLOAD_INFO download_info,
	_In_opt_ HANDLE hfile,
	_In_opt_ PR_INET_DOWNLOAD_CALLBACK download_callback,
	_In_opt_ PVOID lparam
);

NTSTATUS _r_inet_begindownload (
	_In_ HINTERNET hsession,
	_In_ PR_STRINGREF url,
	_Inout_ PR_DOWNLOAD_INFO download_info
);

VOID _r_inet_destroydownload (
	_Inout_ PR_DOWNLOAD_INFO download_info
);

_Success_ (return)
BOOLEAN _r_inet_queryurlparts (
	_In_ PR_STRINGREF url,
	_In_ ULONG flags,
	_Out_ PR_URLPARTS url_parts
);

VOID _r_inet_destroyurlparts (
	_Inout_ PR_URLPARTS url_parts
);

FORCEINLINE BOOLEAN _r_inet_close (
	_In_ HINTERNET hinet
)
{
	return !!WinHttpCloseHandle (hinet);
}

//
// Registry
//

_Success_ (NT_SUCCESS (return))
NTSTATUS _r_reg_createkey (
	_In_ HANDLE hroot,
	_In_opt_ LPWSTR path,
	_In_ ULONG flags,
	_In_ ACCESS_MASK desired_access,
	_Out_opt_ PULONG disposition,
	_Out_ PHANDLE out_buffer
);

_Success_ (NT_SUCCESS (return))
NTSTATUS _r_reg_openkey (
	_Out_ PHANDLE out_buffer,
	_In_opt_ HANDLE hroot,
	_In_opt_ LPCWSTR path,
	_In_ ULONG flags,
	_In_ ACCESS_MASK desired_access
);

_Success_ (NT_SUCCESS (return))
NTSTATUS _r_reg_deletevalue (
	_In_ HANDLE hkey,
	_In_opt_ LPWSTR value_name
);

_Success_ (NT_SUCCESS (return))
NTSTATUS _r_reg_enumkey (
	_In_ HANDLE hkey,
	_In_ ULONG index,
	_Out_ PR_STRING_PTR out_name,
	_Out_opt_ PLONG64 out_timestamp
);

_Success_ (NT_SUCCESS (return))
NTSTATUS _r_reg_enumvalues (
	_In_ HANDLE hkey,
	_In_ ULONG index,
	_Out_ PR_STRING_PTR out_name,
	_Out_opt_ PR_STRING_PTR out_value,
	_Out_opt_ PULONG out_type
);

_Success_ (NT_SUCCESS (return))
NTSTATUS _r_reg_queryinfo (
	_In_ HANDLE hkey,
	_Out_opt_ PULONG out_length,
	_Out_opt_ PLONG64 out_timestamp
);

_Success_ (NT_SUCCESS (return))
NTSTATUS _r_reg_querybinary (
	_In_ HANDLE hkey,
	_In_opt_ LPWSTR value_name,
	_Out_ PR_BYTE_PTR out_buffer
);

_Success_ (NT_SUCCESS (return))
NTSTATUS _r_reg_querystring (
	_In_ HANDLE hkey,
	_In_opt_ LPWSTR value_name,
	_Out_ PR_STRING_PTR out_string,
	_Out_opt_ PULONG out_type
);

_Success_ (NT_SUCCESS (return))
NTSTATUS _r_reg_queryulong (
	_In_ HANDLE hkey,
	_In_opt_ LPWSTR value_name,
	_Out_ PULONG out_buffer
);

_Success_ (NT_SUCCESS (return))
NTSTATUS _r_reg_queryulong64 (
	_In_ HANDLE hkey,
	_In_opt_ LPWSTR value_name,
	_Out_ PULONG64 out_buffer
);

_Success_ (NT_SUCCESS (return))
NTSTATUS _r_reg_queryvalue (
	_In_ HANDLE hkey,
	_In_opt_ LPWSTR value_name,
	_Out_opt_ PVOID out_buffer,
	_Out_opt_ PULONG out_length,
	_Out_opt_ PULONG out_type
);

_Success_ (NT_SUCCESS (return))
NTSTATUS _r_reg_setvalue (
	_In_ HANDLE hkey,
	_In_opt_ LPWSTR value_name,
	_In_ ULONG type,
	_In_reads_bytes_opt_ (buffer_length) PVOID buffer,
	_In_ ULONG buffer_length
);

_Success_ (NT_SUCCESS (return))
FORCEINLINE NTSTATUS _r_reg_deletekey (
	_In_ HANDLE hkey
)
{
	return NtDeleteKey (hkey);
}

//
// Cryptography
//

VOID _r_crypt_initialize (
	_Out_ PR_CRYPT_CONTEXT crypt_context,
	_In_ BOOLEAN is_hashing
);

VOID _r_crypt_destroycryptcontext (
	_In_ PR_CRYPT_CONTEXT context
);

_Success_ (NT_SUCCESS (return))
NTSTATUS _r_crypt_createcryptcontext (
	_Out_ PR_CRYPT_CONTEXT crypt_context,
	_In_ LPCWSTR algorithm_id
);

_Success_ (NT_SUCCESS (return))
NTSTATUS _r_crypt_createhashcontext (
	_Out_ PR_CRYPT_CONTEXT hash_context,
	_In_ LPCWSTR algorithm_id
);

_Success_ (NT_SUCCESS (return))
NTSTATUS _r_crypt_generatekey (
	_Inout_ PR_CRYPT_CONTEXT crypt_context,
	_In_ PR_BYTEREF key
);

_Success_ (NT_SUCCESS (return))
NTSTATUS _r_crypt_decryptbuffer (
	_In_ PR_CRYPT_CONTEXT crypt_context,
	_In_reads_bytes_ (buffer_length) PVOID buffer,
	_In_ ULONG buffer_length,
	_Out_ PR_BYTE_PTR out_buffer
);

_Success_ (NT_SUCCESS (return))
NTSTATUS _r_crypt_encryptbuffer (
	_In_ PR_CRYPT_CONTEXT crypt_context,
	_In_reads_bytes_ (buffer_length) PVOID buffer,
	_In_ ULONG buffer_length,
	_Out_ PR_BYTE_PTR out_buffer
);

_Success_ (NT_SUCCESS (return))
NTSTATUS _r_crypt_finalhashcontext (
	_In_ PR_CRYPT_CONTEXT hash_context,
	_Out_opt_ PR_STRING_PTR out_string,
	_Out_opt_ PR_BYTE_PTR out_buffer
);

_Success_ (NT_SUCCESS (return))
NTSTATUS _r_crypt_getfilehash (
	_Out_ PR_STRING_PTR out_buffer,
	_In_ LPCWSTR algorithm_id,
	_In_opt_ PCR_STRINGREF path,
	_In_opt_ HANDLE hfile
);

FORCEINLINE PR_BYTE _r_crypt_getivblock (
	_In_ PR_CRYPT_CONTEXT crypt_context
)
{
	return crypt_context->block_data;
}

FORCEINLINE PR_BYTE _r_crypt_getkeyblock (
	_In_ PR_CRYPT_CONTEXT crypt_context
)
{
	return crypt_context->object_data;
}

_Success_ (NT_SUCCESS (return))
FORCEINLINE NTSTATUS _r_crypt_hashbuffer (
	_In_ PR_CRYPT_CONTEXT hash_context,
	_In_reads_bytes_ (buffer_length) PVOID buffer,
	_In_ ULONG buffer_length
)
{
	return BCryptHashData (hash_context->u.hash_handle, (PUCHAR)buffer, buffer_length, 0);
}

//
// Math
//

ULONG _r_math_exponentiate (
	_In_ ULONG base,
	_In_ ULONG exponent
);

ULONG64 _r_math_exponentiate64 (
	_In_ ULONG64 base,
	_In_ ULONG exponent
);

VOID _r_math_generateguid (
	_Out_ LPGUID guid
);

ULONG _r_math_getrandom ();

ULONG _r_math_getrandomrange (
	_In_ ULONG min_number,
	_In_ ULONG max_number
);

ULONG _r_math_hashinteger32 (
	_In_ LONG value
);

ULONG _r_math_hashinteger64 (
	_In_ LONG64 value
);

ULONG_PTR _r_math_rounduptopoweroftwo (
	_In_ ULONG_PTR number
);

FORCEINLINE ULONG _r_math_hashinteger_ptr (
	_In_ LONG_PTR value
)
{
#if defined(_WIN64)
	return _r_math_hashinteger64 (value);
#else
	return _r_math_hashinteger32 (value);
#endif // _WIN64
}

//
// Resources
//

_Success_ (NT_SUCCESS (return))
NTSTATUS _r_res_loadresource (
	_Out_ PR_STORAGE out_buffer,
	_In_ PVOID hinst,
	_In_ LPCWSTR type,
	_In_ LPCWSTR name,
	_In_opt_ ULONG lang_id
);

_Success_ (NT_SUCCESS (return))
NTSTATUS _r_res_loadimage (
	_Out_ HBITMAP_PTR out_buffer,
	_In_ PVOID hinst,
	_In_ LPCWSTR type,
	_In_ LPCWSTR name,
	_In_ LPCGUID format,
	_In_ LONG width,
	_In_ LONG height
);

_Success_ (NT_SUCCESS (return))
NTSTATUS _r_res_loadstring (
	_In_ PVOID hinst,
	_In_ ULONG string_id,
	_Out_ PR_STRING_PTR out_buffer
);

_Ret_maybenull_
PR_STRING _r_res_loadindirectstring (
	_In_ PR_STRINGREF path
);

_Ret_maybenull_
PR_STRING _r_res_querystring (
	_In_ LPCVOID ver_block,
	_In_ LPCWSTR entry_name,
	_In_ LCID lcid
);

_Ret_maybenull_
PR_STRING _r_res_querystring_ex (
	_In_ LPCVOID ver_block,
	_In_ LPCWSTR entry_name,
	_In_ LCID lcid
);

LCID _r_res_querytranslation (
	_In_ LPCVOID ver_block
);

_Success_ (return)
BOOL _r_res_verqueryvalue (
	_In_ LPCVOID block,
	_In_ LPCWSTR sub_block,
	_Out_ PVOID_PTR out_buffer,
	_Out_ PULONG out_length
);

_Success_ (return)
BOOLEAN _r_res_queryversion (
	_Out_ PVOID_PTR out_buffer,
	_In_ LPCVOID ver_block
);

_Ret_maybenull_
PR_STRING _r_res_queryversionstring (
	_In_ LPCWSTR path
);

//
// Imagelist
//

_Success_ (SUCCEEDED (return))
HRESULT _r_imagelist_create (
	_Out_ HIMAGELIST_PTR out_buffer,
	_In_ LONG width,
	_In_ LONG height,
	_In_ ULONG flags,
	_In_ LONG initial_count,
	_In_ LONG grow_count
);

VOID _r_imagelist_destroy (
	_In_ HIMAGELIST himg
);

_Success_ (SUCCEEDED (return))
HRESULT _r_imagelist_add (
	_In_ HIMAGELIST himg,
	_In_ HBITMAP hbitmap,
	_In_opt_ HBITMAP hmask,
	_Out_opt_ PLONG out_index
);

_Success_ (SUCCEEDED (return))
HRESULT _r_imagelist_addicon (
	_In_ HIMAGELIST himg,
	_In_ HICON hicon,
	_Out_opt_ PLONG out_index
);

_Success_ (SUCCEEDED (return))
HRESULT _r_imagelist_draw (
	_In_ HIMAGELIST himg,
	_In_ LONG index,
	_In_ HDC hdc,
	_In_ LONG x,
	_In_ LONG y,
	_In_ LONG width,
	_In_ LONG height,
	_In_opt_ COLORREF bg_clr,
	_In_opt_ COLORREF fore_clr,
	_In_ ULONG style,
	_In_ BOOLEAN is_enabled
);

_Success_ (SUCCEEDED (return))
HRESULT _r_imagelist_getsize (
	_In_ HIMAGELIST himg,
	_Out_ PLONG out_width,
	_Out_ PLONG out_height
);

_Success_ (SUCCEEDED (return))
HRESULT _r_imagelist_getsystem (
	_Out_ HIMAGELIST_PTR out_buffer,
	_In_ LONG icons_size
);

_Success_ (SUCCEEDED (return))
HRESULT _r_imagelist_setsize (
	_In_ HIMAGELIST himg,
	_In_ LONG width,
	_In_ LONG height
);
FORCEINLINE BOOLEAN _r_imagelist_setimagecount (
	_In_ HIMAGELIST himg,
	_In_ ULONG count
)
{
	return !!ImageList_SetImageCount (himg, count);
}

FORCEINLINE BOOLEAN _r_imagelist_replace (
	_In_ HIMAGELIST himg,
	_In_ HBITMAP hbitmap,
	_In_opt_ HBITMAP hmask,
	_In_ INT index
)
{
	return !!ImageList_Replace (himg, index, hbitmap, hmask);
}


//
// Other
//

_Success_ (return)
BOOLEAN _r_parseini (
	_In_ PR_STRING path,
	_Out_ PR_HASHTABLE_PTR out_buffer,
	_Inout_opt_ PR_LIST section_list
);

//
// Xml library
//

_Success_ (SUCCEEDED (return))
HRESULT _r_xml_initializelibrary (
	_Out_ PR_XML_LIBRARY xml_library,
	_In_ BOOLEAN is_reader
);

VOID _r_xml_destroylibrary (
	_Inout_ PR_XML_LIBRARY xml_library
);

_Success_ (SUCCEEDED (return))
HRESULT _r_xml_createfilestream (
	_Inout_ PR_XML_LIBRARY xml_library,
	_In_ LPCWSTR file_path,
	_In_ ULONG mode,
	_In_ BOOL is_create
);

_Success_ (SUCCEEDED (return))
HRESULT _r_xml_createstream (
	_Inout_ PR_XML_LIBRARY xml_library,
	_In_reads_bytes_opt_ (buffer_length) LPCVOID buffer,
	_In_ ULONG buffer_length
);

_Success_ (return)
BOOLEAN _r_xml_enumchilditemsbytagname (
	_Inout_ PR_XML_LIBRARY xml_library,
	_In_ LPWSTR tag_name
);

_Success_ (return)
BOOLEAN _r_xml_findchildbytagname (
	_Inout_ PR_XML_LIBRARY xml_library,
	_In_ LPWSTR tag_name
);

_Success_ (SUCCEEDED (return))
HRESULT _r_xml_getattribute (
	_Inout_ PR_XML_LIBRARY xml_library,
	_In_ LPCWSTR attrib_name,
	_Out_ PR_STRINGREF value
);

BOOLEAN _r_xml_getattribute_boolean (
	_Inout_ PR_XML_LIBRARY xml_library,
	_In_ LPCWSTR attrib_name
);

_Ret_maybenull_
PR_STRING _r_xml_getattribute_string (
	_Inout_ PR_XML_LIBRARY xml_library,
	_In_ LPCWSTR attrib_name
);

LONG _r_xml_getattribute_long (
	_Inout_ PR_XML_LIBRARY xml_library,
	_In_ LPCWSTR attrib_name
);

LONG64 _r_xml_getattribute_long64 (
	_Inout_ PR_XML_LIBRARY xml_library,
	_In_ LPCWSTR attrib_name
);

_Success_ (SUCCEEDED (return))
HRESULT _r_xml_setlibrarystream (
	_Inout_ PR_XML_LIBRARY xml_library,
	_In_ PR_XML_STREAM stream
);

_Success_ (SUCCEEDED (return))
HRESULT _r_xml_resetlibrarystream (
	_Inout_ PR_XML_LIBRARY xml_library
);

VOID _r_xml_setattribute (
	_Inout_ PR_XML_LIBRARY xml_library,
	_In_ LPCWSTR attrib_name,
	_In_opt_ LPCWSTR value
);

VOID _r_xml_setattribute_boolean (
	_Inout_ PR_XML_LIBRARY xml_library,
	_In_ LPCWSTR name,
	_In_ BOOLEAN value
);

VOID _r_xml_setattribute_long (
	_Inout_ PR_XML_LIBRARY xml_library,
	_In_ LPCWSTR attrib_name,
	_In_ LONG value
);

VOID _r_xml_setattribute_long64 (
	_Inout_ PR_XML_LIBRARY xml_library,
	_In_ LPCWSTR attrib_name,
	_In_ LONG64 value
);

_Success_ (SUCCEEDED (return))
HRESULT _r_xml_parsefile (
	_Inout_ PR_XML_LIBRARY xml_library,
	_In_ LPCWSTR file_path
);

_Success_ (SUCCEEDED (return))
HRESULT _r_xml_parsestring (
	_Inout_ PR_XML_LIBRARY xml_library,
	_In_ LPCVOID buffer,
	_In_ ULONG buffer_length
);

_Success_ (SUCCEEDED (return))
HRESULT _r_xml_readstream (
	_Inout_ PR_XML_LIBRARY xml_library,
	_Out_ PR_BYTE_PTR out_buffer
);

VOID _r_xml_writestartdocument (
	_Inout_ PR_XML_LIBRARY xml_library
);

VOID _r_xml_writeenddocument (
	_Inout_ PR_XML_LIBRARY xml_library
);

VOID _r_xml_writestartelement (
	_Inout_ PR_XML_LIBRARY xml_library,
	_In_ LPCWSTR name
);

VOID _r_xml_writeendelement (
	_Inout_ PR_XML_LIBRARY xml_library
);

VOID _r_xml_writewhitespace (
	_Inout_ PR_XML_LIBRARY xml_library,
	_In_ LPCWSTR whitespace
);

//
// Taskbar (win7+)
//

_Success_ (SUCCEEDED (return))
HRESULT _r_taskbar_initialize (
	_Out_ PHANDLE out_buffer
);

VOID _r_taskbar_destroy (
	_In_ HANDLE htaskbar
);

_Success_ (SUCCEEDED (return))
HRESULT _r_taskbar_setprogressstate (
	_In_ HANDLE htaskbar,
	_In_ HWND hwnd,
	_In_ TBPFLAG state
);

_Success_ (SUCCEEDED (return))
HRESULT _r_taskbar_setprogressvalue (
	_In_ HANDLE htaskbar,
	_In_ HWND hwnd,
	_In_ ULONG64 total_written,
	_In_ ULONG64 total_length
);

_Success_ (SUCCEEDED (return))
HRESULT _r_taskbar_setoverlayicon (
	_In_ HANDLE htaskbar,
	_In_ HWND hwnd,
	_In_opt_ HICON hicon,
	_In_opt_ LPCWSTR description
);

//
// System tray
//

VOID _r_tray_initialize (
	_Out_ PNOTIFYICONDATA nid,
	_In_ HWND hwnd,
	_In_ LPCGUID guid,
	_In_opt_ UINT msg
);

VOID _r_tray_create (
	_In_ HWND hwnd,
	_In_ LPCGUID guid,
	_In_ UINT msg,
	_In_opt_ HICON hicon,
	_In_opt_ LPCWSTR tooltip,
	_In_ BOOLEAN is_hidden
);

VOID _r_tray_destroy (
	_In_ HWND hwnd,
	_In_ LPCGUID guid
);

VOID _r_tray_popup (
	_In_ HWND hwnd,
	_In_ LPCGUID guid,
	_In_opt_ ULONG flags,
	_In_opt_ LPCWSTR title,
	_In_opt_ LPCWSTR string
);

VOID _r_tray_popupformat (
	_In_ HWND hwnd,
	_In_ LPCGUID guid,
	_In_opt_ ULONG flags,
	_In_opt_ LPCWSTR title,
	_In_ _Printf_format_string_ LPCWSTR format,
	...
);

VOID _r_tray_setinfo (
	_In_ HWND hwnd,
	_In_ LPCGUID guid,
	_In_opt_ HICON hicon,
	_In_opt_ LPCWSTR tooltip
);

VOID _r_tray_setinfoformat (
	_In_ HWND hwnd,
	_In_ LPCGUID guid,
	_In_opt_ HICON hicon,
	_In_ _Printf_format_string_ LPCWSTR format,
	...
);

VOID _r_tray_toggle (
	_In_ HWND hwnd,
	_In_ LPCGUID guid,
	_In_ BOOLEAN is_show
);

//
// Control: common
//

BOOLEAN _r_ctrl_isenabled (
	_In_ HWND hwnd,
	_In_opt_ INT ctrl_id
);

INT _r_button_isradiochecked (
	_In_ HWND hwnd,
	_In_ INT start_id,
	_In_ INT end_id
);

_Ret_maybenull_
HWND _r_tooltip_create (
	_In_opt_ HWND hparent
);

BOOLEAN _r_ctrl_enable (
	_In_ HWND hwnd,
	_In_opt_ INT ctrl_id,
	_In_ BOOLEAN is_enable
);

_Success_ (return != 0)
LONG _r_ctrl_getinteger (
	_In_ HWND hwnd,
	_In_ INT ctrl_id,
	_Out_opt_ PULONG base_ptr
);

_Success_ (return != 0)
LONG64 _r_ctrl_getinteger64 (
	_In_ HWND hwnd,
	_In_opt_ INT ctrl_id,
	_Out_opt_ PULONG base_ptr
);

_Ret_maybenull_
PR_STRING _r_ctrl_getstring (
	_In_ HWND hwnd,
	_In_opt_ INT ctrl_id
);

_Success_ (return != 0)
LONG _r_ctrl_getwidth (
	_In_ HWND hwnd,
	_In_opt_ INT ctrl_id
);

VOID _r_button_setmargins (
	_In_ HWND hwnd,
	_In_opt_ INT ctrl_id,
	_In_ LONG dpi_value
);

_Success_ (return)
BOOLEAN _r_ctrl_settablestring (
	_In_ HWND hwnd,
	_Inout_opt_ HDWP_PTR hdefer,
	_In_ INT ctrl_id1,
	_In_ PR_STRINGREF text1,
	_In_ INT ctrl_id2,
	_In_ PR_STRINGREF text2
);

VOID _r_ctrl_setstringformat (
	_In_ HWND hwnd,
	_In_ INT ctrl_id,
	_In_ _Printf_format_string_ LPCWSTR format,
	...
);

VOID _r_ctrl_setstringlength (
	_In_ HWND hwnd,
	_In_opt_ INT ctrl_id,
	_In_ PR_STRINGREF string
);

VOID _r_tooltip_settext (
	_In_ HWND htip,
	_In_ HWND hwnd,
	_In_opt_ INT ctrl_id,
	_In_ LPWSTR string
);

VOID _r_ctrl_settiptextformat (
	_In_ HWND htip,
	_In_ HWND hparent,
	_In_opt_ INT ctrl_id,
	_In_ _Printf_format_string_ LPCWSTR format,
	...
);

VOID _r_ctrl_settipstyle (
	_In_ HWND htip,
	_In_ BOOLEAN is_instant
);

VOID _r_edit_showballoontip (
	_In_ HWND hwnd,
	_In_opt_ INT ctrl_id,
	_In_ INT icon_id,
	_In_opt_ LPCWSTR title,
	_In_opt_ LPCWSTR string
);

VOID _r_ctrl_showballoontipformat (
	_In_ HWND hwnd,
	_In_opt_ INT ctrl_id,
	_In_ INT icon_id,
	_In_opt_ LPCWSTR title,
	_In_ _Printf_format_string_ LPCWSTR format,
	...
);

_Ret_maybenull_
FORCEINLINE HWND _r_ctrl_getdlgitem (
	_In_ HWND hwnd,
	_In_opt_ INT ctrl_id
)
{
	if (ctrl_id)
	{
		return GetDlgItem (hwnd, ctrl_id);
	}
	else
	{
		return hwnd;
	}
}

_Ret_maybenull_
FORCEINLINE HFONT _r_ctrl_getfont (
	_In_ HWND hwnd,
	_In_opt_ INT ctrl_id
)
{
	return (HFONT)_r_wnd_sendmessage (hwnd, ctrl_id, WM_GETFONT, 0, 0);
}

FORCEINLINE VOID _r_button_setcheck (
	_In_ HWND hwnd,
	_In_opt_ INT ctrl_id,
	_In_ BOOLEAN is_check
)
{
	_r_wnd_sendmessage (hwnd, ctrl_id, BM_SETCHECK, is_check ? BST_CHECKED : BST_UNCHECKED, 0);
}

FORCEINLINE VOID _r_button_checkradio (
	_In_ HWND hwnd,
	_In_ LONG first_id,
	_In_ LONG last_id,
	_In_ LONG check_id
)
{
	CheckRadioButton (hwnd, first_id, last_id, check_id);
}

FORCEINLINE BOOLEAN _r_ctrl_getbuttonmargins (
	_In_ HWND hwnd,
	_In_opt_ INT ctrl_id,
	_Out_ LPRECT out_buffer
)
{
	RtlZeroMemory (out_buffer, sizeof (RECT));

	return !!_r_wnd_sendmessage (hwnd, ctrl_id, BCM_GETTEXTMARGIN, 0, (LPARAM)out_buffer);
}

_Ret_maybenull_
FORCEINLINE HICON _r_ctrl_geticon (
	_In_ HWND hwnd,
	_In_opt_ INT ctrl_id
)
{
	HICON hicon;

	hicon = (HICON)_r_wnd_sendmessage (hwnd, ctrl_id, STM_GETICON, 0, 0);

	if (!hicon)
		hicon = (HICON)_r_wnd_sendmessage (hwnd, ctrl_id, BM_GETIMAGE, IMAGE_ICON, 0);

	return hicon;
}

FORCEINLINE BOOLEAN _r_ctrl_getbuttonidealsize (
	_In_ HWND hwnd,
	_In_opt_ INT ctrl_id,
	_Out_ PSIZE out_buffer
)
{
	RtlZeroMemory (out_buffer, sizeof (SIZE));

	return !!_r_wnd_sendmessage (hwnd, ctrl_id, BCM_GETIDEALSIZE, 0, (LPARAM)out_buffer);
}

FORCEINLINE BOOLEAN _r_ctrl_getbuttonimagelist (
	_In_ HWND hwnd,
	_In_opt_ INT ctrl_id,
	_Out_ PBUTTON_IMAGELIST out_buffer
)
{
	RtlZeroMemory (out_buffer, sizeof (BUTTON_IMAGELIST));

	return !!_r_wnd_sendmessage (hwnd, ctrl_id, BCM_GETIMAGELIST, 0, (LPARAM)out_buffer);
}

FORCEINLINE LONG_PTR _r_ctrl_getselection (
	_In_ HWND hwnd,
	_In_opt_ INT ctrl_id
)
{
	return _r_wnd_sendmessage (hwnd, ctrl_id, EM_GETSEL, 0, 0);
}

FORCEINLINE ULONG _r_ctrl_getbuttonstate (
	_In_ HWND hwnd,
	_In_opt_ INT ctrl_id
)
{
	return (ULONG)_r_wnd_sendmessage (hwnd, ctrl_id, BM_GETSTATE, 0, 0);
}

FORCEINLINE BOOLEAN _r_ctrl_getbuttonsplitinfo (
	_In_ HWND hwnd,
	_In_opt_ INT ctrl_id,
	_Out_ PBUTTON_SPLITINFO out_buffer
)
{
	return !!_r_wnd_sendmessage (hwnd, ctrl_id, BCM_GETSPLITINFO, 0, (LPARAM)out_buffer);
}

FORCEINLINE ULONG _r_ctrl_getuistate (
	_In_ HWND hwnd,
	_In_opt_ INT ctrl_id
)
{
	return (ULONG)_r_wnd_sendmessage (hwnd, ctrl_id, WM_QUERYUISTATE, 0, 0);
}

FORCEINLINE ULONG _r_ctrl_getstringlength (
	_In_ HWND hwnd,
	_In_opt_ INT ctrl_id
)
{
	return (ULONG)_r_wnd_sendmessage (hwnd, ctrl_id, WM_GETTEXTLENGTH, 0, 0);
}

FORCEINLINE BOOLEAN _r_button_ischecked (
	_In_ HWND hwnd,
	_In_opt_ INT ctrl_id
)
{
	return (_r_wnd_sendmessage (hwnd, ctrl_id, BM_GETCHECK, 0, 0) == BST_CHECKED);
}

FORCEINLINE VOID _r_wnd_sendcommand (
	_In_ HWND hwnd,
	_In_ ULONG command_id,
	_In_opt_ LPARAM lparam
)
{
	_r_wnd_sendmessage (hwnd, 0, WM_COMMAND, MAKELPARAM (command_id, 0), lparam);
}

FORCEINLINE BOOLEAN _r_updown_setacceleration (
	_In_ HWND hwnd,
	_In_opt_ INT ctrl_id,
	_In_ ULONG val
)
{
	UDACCEL ud = {0};

	ud.nInc = val;

	return (_r_wnd_sendmessage (hwnd, ctrl_id, UDM_SETACCEL, 1, (LPARAM)&ud) == TRUE);
}

FORCEINLINE VOID _r_ctrl_setbuttonshield (
	_In_ HWND hwnd,
	_In_opt_ INT ctrl_id,
	_In_ BOOLEAN is_enable
)
{
	_r_wnd_sendmessage (hwnd, ctrl_id, BCM_SETSHIELD, 0, is_enable);
}

FORCEINLINE VOID _r_ctrl_setfont (
	_In_ HWND hwnd,
	_In_opt_ INT ctrl_id,
	_In_opt_ HFONT hfont
)
{
	_r_wnd_sendmessage (hwnd, ctrl_id, WM_SETFONT, (WPARAM)hfont, TRUE);
}

FORCEINLINE VOID _r_button_seticon (
	_In_ HWND hwnd,
	_In_opt_ INT ctrl_id,
	_In_opt_ HICON hicon
)
{
	_r_wnd_sendmessage (hwnd, ctrl_id, BM_SETIMAGE, IMAGE_ICON, (LPARAM)hicon);
}
FORCEINLINE VOID _r_ctrl_seticon (
	_In_ HWND hwnd,
	_In_opt_ INT ctrl_id,
	_In_opt_ HICON hicon
)
{
	_r_wnd_sendmessage (hwnd, ctrl_id, STM_SETICON, (WPARAM)hicon, 0);
}


FORCEINLINE VOID _r_ctrl_setselection (
	_In_ HWND hwnd,
	_In_opt_ INT ctrl_id,
	_In_ LONG_PTR pos
)
{
	_r_wnd_sendmessage (hwnd, ctrl_id, EM_SETSEL, LOWORD (pos), HIWORD (pos));
}

FORCEINLINE BOOLEAN _r_edit_setreadonly (
	_In_ HWND hwnd,
	_In_opt_ INT ctrl_id,
	_In_ BOOLEAN is_readonly
)
{
	return !!_r_wnd_sendmessage (hwnd, ctrl_id, EM_SETREADONLY, is_readonly, 0);
}

FORCEINLINE LONG _r_ctrl_setstring (
	_In_ HWND hwnd,
	_In_opt_ INT ctrl_id,
	_In_opt_ LPCWSTR string
)
{
	return (LONG)_r_wnd_sendmessage (hwnd, ctrl_id, WM_SETTEXT, 0, (LPARAM)string);
}

FORCEINLINE VOID _r_ctrl_settextlimit (
	_In_ HWND hwnd,
	_In_opt_ INT ctrl_id,
	_In_ LONG_PTR limit
)
{
	_r_wnd_sendmessage (hwnd, ctrl_id, EM_LIMITTEXT, limit, 0);
}

FORCEINLINE VOID _r_edit_setmargin (
	_In_ HWND hwnd,
	_In_opt_ INT ctrl_id,
	_In_ LONG left_margin,
	_In_ LONG right_margin
)
{
	_r_wnd_sendmessage (hwnd, ctrl_id, EM_SETMARGINS, EC_LEFTMARGIN | EC_RIGHTMARGIN, MAKELPARAM (left_margin, right_margin));
}

//
// Control: combobox
//

_Ret_maybenull_
PR_STRING _r_combobox_getitemtext (
	_In_ HWND hwnd,
	_In_opt_ INT ctrl_id,
	_In_ INT item_id
);

BOOLEAN _r_combobox_setcurrentitembylparam (
	_In_ HWND hwnd,
	_In_opt_ INT ctrl_id,
	_In_ LPARAM lparam
);

FORCEINLINE VOID _r_combobox_clear (
	_In_ HWND hwnd,
	_In_opt_ INT ctrl_id
)
{
	_r_wnd_sendmessage (hwnd, ctrl_id, CB_RESETCONTENT, 0, 0);
}

FORCEINLINE INT _r_combobox_getcount (
	_In_ HWND hwnd,
	_In_ INT ctrl_id
)
{
	return (INT)_r_wnd_sendmessage (hwnd, ctrl_id, CB_GETCOUNT, 0, 0);
}

_Success_ (return != CB_ERR)
FORCEINLINE INT _r_combobox_getcurrentitem (
	_In_ HWND hwnd,
	_In_opt_ INT ctrl_id
)
{
	return (INT)_r_wnd_sendmessage (hwnd, ctrl_id, CB_GETCURSEL, 0, 0);
}

FORCEINLINE LPARAM _r_combobox_getitemlparam (
	_In_ HWND hwnd,
	_In_opt_ INT ctrl_id,
	_In_ INT item_id
)
{
	return _r_wnd_sendmessage (hwnd, ctrl_id, CB_GETITEMDATA, (WPARAM)item_id, 0);
}

FORCEINLINE VOID _r_combobox_insertitem (
	_In_ HWND hwnd,
	_In_opt_ INT ctrl_id,
	_In_ INT item_id,
	_In_ LPCWSTR string,
	_In_opt_ LPARAM lparam
)
{
	_r_wnd_sendmessage (hwnd, ctrl_id, CB_INSERTSTRING, (WPARAM)item_id, (LPARAM)string);
	_r_wnd_sendmessage (hwnd, ctrl_id, CB_SETITEMDATA, (WPARAM)item_id, lparam);
}

FORCEINLINE VOID _r_combobox_setcurrentitem (
	_In_ HWND hwnd,
	_In_opt_ INT ctrl_id,
	_In_ INT item_id
)
{
	_r_wnd_sendmessage (hwnd, ctrl_id, CB_SETCURSEL, (WPARAM)item_id, 0);
}

FORCEINLINE VOID _r_combobox_setitemlparam (
	_In_ HWND hwnd,
	_In_opt_ INT ctrl_id,
	_In_ INT item_id,
	_In_ LPARAM lparam
)
{
	_r_wnd_sendmessage (hwnd, ctrl_id, CB_SETITEMDATA, (WPARAM)item_id, lparam);
}

//
// Control: datetime
//

_Ret_maybenull_
FORCEINLINE HWND _r_datetime_gethandle (
	_In_ HWND hwnd,
	_In_opt_ INT ctrl_id
)
{
	return (HWND)_r_wnd_sendmessage (hwnd, ctrl_id, DTM_GETMONTHCAL, 0, 0);
}

FORCEINLINE VOID _r_datetime_getrect (
	_In_ HWND hwnd,
	_In_opt_ INT ctrl_id,
	_Out_ PRECT out_buffer
)
{
	_r_wnd_sendmessage (hwnd, ctrl_id, MCM_GETMINREQRECT, 0, (LPARAM)out_buffer);
}

FORCEINLINE LONG_PTR _r_datetime_gettime (
	_In_ HWND hwnd,
	_In_opt_ INT ctrl_id,
	_Out_ PSYSTEMTIME out_buffer
)
{
	return _r_wnd_sendmessage (hwnd, ctrl_id, DTM_GETSYSTEMTIME, GDT_VALID, (LPARAM)out_buffer);
}

FORCEINLINE COLORREF _r_datetime_setcolor (
	_In_ HWND hwnd,
	_In_opt_ INT ctrl_id,
	_In_ UINT_PTR type,
	_In_ COLORREF clr
)
{
	return (COLORREF)_r_wnd_sendmessage (hwnd, ctrl_id, DTM_SETMCCOLOR, type, (LPARAM)clr);
}

FORCEINLINE LONG_PTR _r_datetime_setformat (
	_In_ HWND hwnd,
	_In_opt_ INT ctrl_id,
	_In_ LPCWSTR format
)
{
	return _r_wnd_sendmessage (hwnd, ctrl_id, DTM_SETFORMATW, 0, (LPARAM)format);
}

FORCEINLINE LONG_PTR _r_datetime_settime (
	_In_ HWND hwnd,
	_In_opt_ INT ctrl_id,
	_In_ const LPSYSTEMTIME system_time
)
{
	return _r_wnd_sendmessage (hwnd, ctrl_id, DTM_SETSYSTEMTIME, GDT_VALID, (LPARAM)system_time);
}

//
// Control: editbox
//

_Ret_maybenull_
FORCEINLINE PR_STRING _r_edit_getcuebanner (
	_In_ HWND hwnd,
	_In_opt_ INT ctrl_id
)
{
	PR_STRING string;
	ULONG length = 128;

	string = _r_obj_createstring_ex (NULL, length * sizeof (WCHAR));

	if (_r_wnd_sendmessage (hwnd, ctrl_id, EM_GETCUEBANNER, (WPARAM)string->buffer, (LPARAM)length))
	{
		_r_str_trimtonullterminator (&string->sr);

		return string;
	}

	_r_obj_dereference (string);

	return NULL;
}

FORCEINLINE BOOLEAN _r_edit_setcuebanner (
	_In_ HWND hwnd,
	_In_opt_ INT ctrl_id,
	_In_ LPCWSTR string
)
{
	return (_r_wnd_sendmessage (hwnd, ctrl_id, EM_SETCUEBANNER, FALSE, (LPARAM)string) == TRUE);
}

FORCEINLINE VOID _r_edit_setselection (
	_In_ HWND hwnd,
	_In_opt_ INT ctrl_id,
	_In_ INT start_pos,
	_In_ INT end_pos
)
{
	_r_wnd_sendmessage (hwnd, ctrl_id, EM_SETSEL, (WPARAM)start_pos, (LPARAM)end_pos);
}

FORCEINLINE VOID _r_edit_settextlimit (
	_In_ HWND hwnd,
	_In_opt_ INT ctrl_id,
	_In_ ULONG length
)
{
	_r_wnd_sendmessage (hwnd, ctrl_id, EM_LIMITTEXT, (WPARAM)length, 0);
}

//
// Control: menu
//

VOID _r_menu_additem_ex (
	_In_ HMENU hmenu,
	_In_opt_ UINT item_id,
	_In_opt_ LPWSTR string,
	_In_opt_ UINT state
);

VOID _r_menu_addsubmenu (
	_In_ HMENU hmenu,
	_In_ UINT pos,
	_In_ HMENU hsubmenu,
	_In_opt_ LPWSTR string
);

VOID _r_menu_checkitem (
	_In_ HMENU hmenu,
	_In_ UINT item_id_start,
	_In_opt_ UINT item_id_end,
	_In_ UINT position_flag,
	_In_ UINT check_id
);

VOID _r_menu_clearitems (
	_In_ HMENU hmenu
);

_Ret_maybenull_
PR_STRING _r_menu_getitemtext (
	_In_ HMENU hmenu,
	_In_ UINT item_id,
	_In_ BOOLEAN is_byposition
);

VOID _r_menu_setitembitmap (
	_In_ HMENU hmenu,
	_In_ UINT item_id,
	_In_ BOOLEAN is_byposition,
	_In_ HBITMAP hbitmap
);

VOID _r_menu_setitemtext (
	_In_ HMENU hmenu,
	_In_ UINT item_id,
	_In_ BOOLEAN is_byposition,
	_In_ LPCWSTR string
);

VOID _r_menu_setitemtextformat (
	_In_ HMENU hmenu,
	_In_ UINT item_id,
	_In_ BOOLEAN is_byposition,
	_In_ _Printf_format_string_ LPCWSTR format,
	...
);

INT _r_menu_popup (
	_In_ HMENU hmenu,
	_In_ HWND hwnd,
	_In_opt_ PPOINT point,
	_In_opt_ LPARAM lparam
);

FORCEINLINE VOID _r_menu_additem (
	_In_ HMENU hmenu,
	_In_opt_ UINT item_id,
	_In_opt_ LPWSTR string
)
{
	_r_menu_additem_ex (hmenu, item_id, string, MF_UNCHECKED);
}
FORCEINLINE VOID _r_menu_addseparator (
	_In_ HMENU hmenu
)
{
	AppendMenuW (hmenu, MF_SEPARATOR, 0, NULL);
}


FORCEINLINE VOID _r_menu_deleteitem (
	_In_ HMENU hmenu,
	_In_ UINT item_id,
	_In_ BOOLEAN is_byposition
)
{
	RemoveMenu (hmenu, item_id, is_byposition ? MF_BYPOSITION : MF_BYCOMMAND);
}

FORCEINLINE BOOLEAN _r_menu_enableitem (
	_In_ HMENU hmenu,
	_In_ UINT item_id,
	_In_ BOOLEAN is_byposition,
	_In_ BOOLEAN is_enable
)
{
	return EnableMenuItem (hmenu, item_id, (is_byposition ? MF_BYPOSITION : MF_BYCOMMAND) | (is_enable ? MF_ENABLED : MF_DISABLED | MF_GRAYED)) != INT_ERROR;
}

//
// Control: hotkey
//

FORCEINLINE LONG _r_hotkey_get (
	_In_ HWND hwnd,
	_In_opt_ INT ctrl_id
)
{
	return (LONG)_r_wnd_sendmessage (hwnd, ctrl_id, HKM_GETHOTKEY, 0, 0);
}

FORCEINLINE VOID _r_hotkey_set (
	_In_ HWND hwnd,
	_In_opt_ INT ctrl_id,
	_In_opt_ LONG hotkey
)
{
	_r_wnd_sendmessage (hwnd, ctrl_id, HKM_SETHOTKEY, (WPARAM)hotkey, 0);
}

//
// Control: up-down
//

_Ret_maybenull_
FORCEINLINE HWND _r_updown_getbuddy (
	_In_ HWND hwnd,
	_In_opt_ INT ctrl_id
)
{
	return (HWND)_r_wnd_sendmessage (hwnd, ctrl_id, UDM_GETBUDDY, 0, 0);
}

FORCEINLINE LONG _r_updown_getvalue (
	_In_ HWND hwnd,
	_In_opt_ INT ctrl_id
)
{
	return (LONG)_r_wnd_sendmessage (hwnd, ctrl_id, UDM_GETPOS32, 0, 0);
}

FORCEINLINE VOID _r_updown_setrange (
	_In_ HWND hwnd,
	_In_opt_ INT ctrl_id,
	_In_ UINT_PTR min_value,
	_In_ LONG_PTR max_value
)
{
	_r_wnd_sendmessage (hwnd, ctrl_id, UDM_SETRANGE32, min_value, max_value);
}

FORCEINLINE LONG_PTR _r_updown_setvalue (
	_In_ HWND hwnd,
	_In_opt_ INT ctrl_id,
	_In_ LONG_PTR value
)
{
	return _r_wnd_sendmessage (hwnd, ctrl_id, UDM_SETPOS32, 0, value);
}

//
// Control: tab
//

VOID _r_tab_adjustchild (
	_In_ HWND hwnd,
	_In_opt_ INT ctrl_id,
	_In_ HWND hchild
);

INT _r_tab_additem (
	_In_ HWND hwnd,
	_In_opt_ INT ctrl_id,
	_In_ INT item_id,
	_In_opt_ LPWSTR string,
	_In_ INT image_id,
	_In_ LPARAM lparam
);

LPARAM _r_tab_getitemlparam (
	_In_ HWND hwnd,
	_In_opt_ INT ctrl_id,
	_In_ INT item_id
);

_Ret_maybenull_
PR_STRING _r_tab_getitemtext (
	_In_ HWND hwnd,
	_In_opt_ INT ctrl_id,
	_In_ INT item_id
);

INT _r_tab_setitem (
	_In_ HWND hwnd,
	_In_opt_ INT ctrl_id,
	_In_ INT item_id,
	_In_opt_ LPWSTR string,
	_In_ INT image_id,
	_In_ LPARAM lparam
);

INT _r_tab_selectitem (
	_In_ HWND hwnd,
	_In_ INT ctrl_id,
	_In_ INT item_id
);

_Success_ (return != INT_ERROR)
FORCEINLINE INT _r_tab_getcurrentitem (
	_In_ HWND hwnd,
	_In_opt_ INT ctrl_id
)
{
	return (INT)_r_wnd_sendmessage (hwnd, ctrl_id, TCM_GETCURSEL, 0, 0);
}

_Success_ (return != 0)
FORCEINLINE INT _r_tab_getitemcount (
	_In_ HWND hwnd,
	_In_opt_ INT ctrl_id
)
{
	return (INT)_r_wnd_sendmessage (hwnd, ctrl_id, TCM_GETITEMCOUNT, 0, 0);
}

FORCEINLINE BOOLEAN _r_tab_getrect (
	_In_ HWND hwnd,
	_In_opt_ INT ctrl_id,
	_In_ INT index,
	_Out_ LPRECT out_rect
)
{
	return (_r_wnd_sendmessage (hwnd, 0, TCM_GETITEMRECT, (WPARAM)index, (LPARAM)out_rect) == TRUE);
}

FORCEINLINE VOID _r_tab_setimagelist (
	_In_ HWND hwnd,
	_In_opt_ INT ctrl_id,
	_In_ HIMAGELIST himglist
)
{
	_r_wnd_sendmessage (hwnd, ctrl_id, TCM_SETIMAGELIST, 0, (LPARAM)himglist);
}

//
// Control: link
//

FORCEINLINE BOOLEAN _r_link_setcolor (
	_In_ HWND hwnd,
	_In_ INT ctrl_id,
	_In_ COLORREF clr
)
{
	LITEM lc = {0};

	lc.mask = LIF_ITEMINDEX | LIF_STATE;
	lc.stateMask = LIS_DEFAULTCOLORS;
	lc.state = clr;

	return (_r_wnd_sendmessage (hwnd, ctrl_id, LM_SETITEM, 0, (LPARAM)&lc) == TRUE);
}

//
// Control: listview
//

INT _r_listview_addcolumn (
	_In_ HWND hwnd,
	_In_opt_ INT ctrl_id,
	_In_ INT column_id,
	_In_opt_ LPWSTR title,
	_In_opt_ INT width,
	_In_opt_ INT fmt
);

INT _r_listview_addgroup (
	_In_ HWND hwnd,
	_In_opt_ INT ctrl_id,
	_In_ INT group_id,
	_In_opt_ LPWSTR title,
	_In_opt_ UINT align,
	_In_opt_ UINT state,
	_In_opt_ UINT state_mask
);

_Success_ (return != INT_ERROR)
INT _r_listview_additem (
	_In_ HWND hwnd,
	_In_opt_ INT ctrl_id,
	_In_ INT item_id,
	_In_opt_ LPWSTR string,
	_In_ INT image_id,
	_In_ INT group_id,
	_In_ LPARAM lparam
);

VOID _r_listview_deleteallcolumns (
	_In_ HWND hwnd,
	_In_opt_ INT ctrl_id
);

VOID _r_listview_fillitems (
	_In_ HWND hwnd,
	_In_opt_ INT ctrl_id,
	_In_ INT item_start,
	_In_ INT item_end,
	_In_ INT subitem_id,
	_In_opt_ LPWSTR string,
	_In_ INT image_id
);

_Success_ (return != INT_ERROR)
INT _r_listview_finditem (
	_In_ HWND hwnd,
	_In_opt_ INT listview_id,
	_In_ INT start_pos,
	_In_ LPARAM lparam
);

INT _r_listview_getcolumncount (
	_In_ HWND hwnd,
	_In_opt_ INT ctrl_id
);

_Ret_maybenull_
PR_STRING _r_listview_getcolumntext (
	_In_ HWND hwnd,
	_In_opt_ INT ctrl_id,
	_In_ INT column_id
);

INT _r_listview_getcolumnwidth (
	_In_ HWND hwnd,
	_In_opt_ INT ctrl_id,
	_In_ INT column_id
);

_Ret_maybenull_
PR_STRING _r_listview_getgrouptext (
	_In_ HWND hwnd,
	_In_opt_ INT ctrl_id,
	_In_ INT group_id
);

INT _r_listview_getitemcheckedcount (
	_In_ HWND hwnd,
	_In_opt_ INT ctrl_id
);

INT _r_listview_getitemgroup (
	_In_ HWND hwnd,
	_In_opt_ INT ctrl_id,
	_In_ INT item_id
);

LPARAM _r_listview_getitemlparam (
	_In_ HWND hwnd,
	_In_opt_ INT ctrl_id,
	_In_ INT item_id
);

_Ret_maybenull_
PR_STRING _r_listview_getitemtext (
	_In_ HWND hwnd,
	_In_opt_ INT ctrl_id,
	_In_ INT item_id,
	_In_ INT subitem_id
);

VOID _r_listview_savetofile (
	_In_ PR_STRINGREF path,
	_In_ HWND hwnd,
	_In_opt_ INT ctrl_id
);

BOOLEAN _r_listview_setcolumn (
	_In_ HWND hwnd,
	_In_opt_ INT ctrl_id,
	_In_ INT column_id,
	_In_opt_ LPWSTR string,
	_In_opt_ INT width
);

BOOLEAN _r_listview_setcolumnsortindex (
	_In_ HWND hwnd,
	_In_opt_ INT ctrl_id,
	_In_ INT column_id,
	_In_ INT arrow
);

_Success_ (return)
BOOLEAN _r_listview_setitem (
	_In_ HWND hwnd,
	_In_opt_ INT ctrl_id,
	_In_ INT item_id,
	_In_ INT subitem_id,
	_In_opt_ LPWSTR string,
	_In_ INT image_id,
	_In_ INT group_id,
	_In_ LPARAM lparam
);

BOOLEAN _r_listview_setitemstate (
	_In_ HWND hwnd,
	_In_opt_ INT ctrl_id,
	_In_ INT item_id,
	_In_ ULONG state,
	_In_opt_ ULONG state_mask
);

VOID _r_listview_setitemvisible (
	_In_ HWND hwnd,
	_In_opt_ INT ctrl_id,
	_In_ INT item_id
);

_Success_ (return != INT_ERROR)
INT _r_listview_setgroup (
	_In_ HWND hwnd,
	_In_opt_ INT ctrl_id,
	_In_ INT group_id,
	_In_opt_ LPWSTR title,
	_In_opt_ UINT state,
	_In_opt_ UINT state_mask
);

VOID _r_listview_setstyle (
	_In_ HWND hwnd,
	_In_opt_ INT ctrl_id,
	_In_opt_ LONG_PTR ex_style,
	_In_ BOOL is_groupview
);
FORCEINLINE VOID _r_listview_scroll (
	_In_ HWND hwnd,
	_In_opt_ INT ctrl_id,
	_In_ LONG scroll_y
)
{
	_r_wnd_sendmessage (hwnd, ctrl_id, LVM_SCROLL, 0, (LPARAM)scroll_y);
}


FORCEINLINE VOID _r_listview_deleteallgroups (
	_In_ HWND hwnd,
	_In_opt_ INT ctrl_id
)
{
	_r_wnd_sendmessage (hwnd, ctrl_id, LVM_REMOVEALLGROUPS, 0, 0);
}

FORCEINLINE BOOLEAN _r_listview_deleteallitems (
	_In_ HWND hwnd,
	_In_opt_ INT ctrl_id
)
{
	return (_r_wnd_sendmessage (hwnd, ctrl_id, LVM_DELETEALLITEMS, 0, 0) == TRUE);
}

FORCEINLINE BOOLEAN _r_listview_deleteitem (
	_In_ HWND hwnd,
	_In_opt_ INT ctrl_id,
	_In_ INT item_id
)
{
	return (_r_wnd_sendmessage (hwnd, ctrl_id, LVM_DELETEITEM, (WPARAM)item_id, 0) == TRUE);
}

FORCEINLINE BOOLEAN _r_listview_ensurevisible (
	_In_ HWND hwnd,
	_In_opt_ INT ctrl_id,
	_In_ INT item_id
)
{
	return (_r_wnd_sendmessage (hwnd, ctrl_id, LVM_ENSUREVISIBLE, (WPARAM)item_id, FALSE) == TRUE);
}

FORCEINLINE INT _r_listview_getgroupcount (
	_In_ HWND hwnd,
	_In_opt_ INT ctrl_id
)
{
	return (INT)_r_wnd_sendmessage (hwnd, ctrl_id, LVM_GETGROUPCOUNT, 0, 0);
}

_Ret_maybenull_
FORCEINLINE HWND _r_listview_getheader (
	_In_ HWND hwnd,
	_In_opt_ INT ctrl_id
)
{
	return (HWND)_r_wnd_sendmessage (hwnd, ctrl_id, LVM_GETHEADER, 0, 0);
}

FORCEINLINE ULONG _r_listview_getstyle_ex (
	_In_ HWND hwnd,
	_In_opt_ INT ctrl_id
)
{
	return (ULONG)_r_wnd_sendmessage (hwnd, ctrl_id, LVM_GETEXTENDEDLISTVIEWSTYLE, 0, 0);
}

FORCEINLINE INT _r_listview_getitemcount (
	_In_ HWND hwnd,
	_In_opt_ INT ctrl_id
)
{
	return (INT)_r_wnd_sendmessage (hwnd, ctrl_id, LVM_GETITEMCOUNT, 0, 0);
}

_Success_ (return != INT_ERROR)
FORCEINLINE INT _r_listview_getnextselected (
	_In_ HWND hwnd,
	_In_opt_ INT ctrl_id,
	_In_ INT item_id
)
{
	return (INT)_r_wnd_sendmessage (hwnd, ctrl_id, LVM_GETNEXTITEM, (WPARAM)item_id, (LPARAM)LVNI_SELECTED);
}

FORCEINLINE INT _r_listview_getselectedcount (
	_In_ HWND hwnd,
	_In_opt_ INT ctrl_id
)
{
	return (INT)_r_wnd_sendmessage (hwnd, ctrl_id, LVM_GETSELECTEDCOUNT, 0, 0);
}

_Success_ (return != INT_ERROR)
FORCEINLINE INT _r_listview_getselecteditem (
	_In_ HWND hwnd,
	_In_opt_ INT ctrl_id
)
{
	return (INT)_r_wnd_sendmessage (hwnd, ctrl_id, LVM_GETNEXTITEM, (WPARAM)INT_ERROR, (LPARAM)LVNI_SELECTED);
}

_Ret_maybenull_
FORCEINLINE HWND _r_listview_gettooltips (
	_In_ HWND hwnd,
	_In_opt_ INT ctrl_id
)
{
	return (HWND)_r_wnd_sendmessage (hwnd, ctrl_id, LVM_GETTOOLTIPS, 0, 0);
}

FORCEINLINE ULONG _r_listview_getview (
	_In_ HWND hwnd,
	_In_opt_ INT ctrl_id
)
{
	return (ULONG)_r_wnd_sendmessage (hwnd, ctrl_id, LVM_GETVIEW, 0, 0);
}

FORCEINLINE BOOLEAN _r_listview_isgroupviewenabled (
	_In_ HWND hwnd,
	_In_opt_ INT ctrl_id
)
{
	return !!_r_wnd_sendmessage (hwnd, ctrl_id, LVM_ISGROUPVIEWENABLED, 0, 0);
}

FORCEINLINE BOOLEAN _r_listview_isitemchecked (
	_In_ HWND hwnd,
	_In_opt_ INT ctrl_id,
	_In_ INT item_id
)
{
	return (_r_wnd_sendmessage (hwnd, ctrl_id, LVM_GETITEMSTATE, (WPARAM)item_id, (LPARAM)LVIS_STATEIMAGEMASK) == INDEXTOSTATEIMAGEMASK (2));
}

FORCEINLINE BOOLEAN _r_listview_isitemselected (
	_In_ HWND hwnd,
	_In_opt_ INT ctrl_id,
	_In_ INT item_id
)
{
	return (_r_wnd_sendmessage (hwnd, ctrl_id, LVM_GETITEMSTATE, (WPARAM)item_id, (LPARAM)LVNI_SELECTED) == LVNI_SELECTED);
}

FORCEINLINE BOOLEAN _r_listview_isitemvisible (
	_In_ HWND hwnd,
	_In_opt_ INT ctrl_id,
	_In_ INT item_id
)
{
	return (_r_wnd_sendmessage (hwnd, ctrl_id, LVM_ISITEMVISIBLE, (WPARAM)item_id, 0) == TRUE);
}

FORCEINLINE VOID _r_listview_redraw (
	_In_ HWND hwnd,
	_In_opt_ INT ctrl_id
)
{
	HWND hctrl;

	_r_wnd_sendmessage (hwnd, ctrl_id, LVM_REDRAWITEMS, 0, (LPARAM)INT_MAX);

	// Note: UpdateWindow () is a workaround for ListView_RedrawItems failing to send LVN_GETDISPINFO
	// and fixes redraw items graphical artifacts when the listview doesn't have foreground focus. (dmex)
	hctrl = _r_ctrl_getdlgitem (hwnd, ctrl_id);

	if (hctrl)
		UpdateWindow (hctrl);
}

FORCEINLINE VOID _r_listview_setimagelist (
	_In_ HWND hwnd,
	_In_opt_ INT ctrl_id,
	_In_ HIMAGELIST himg
)
{
	_r_wnd_sendmessage (hwnd, ctrl_id, LVM_SETIMAGELIST, LVSIL_SMALL, (LPARAM)himg);
	_r_wnd_sendmessage (hwnd, ctrl_id, LVM_SETIMAGELIST, LVSIL_NORMAL, (LPARAM)himg);
}

FORCEINLINE BOOLEAN _r_listview_setitemcheck (
	_In_ HWND hwnd,
	_In_opt_ INT ctrl_id,
	_In_ INT item_id,
	_In_ BOOLEAN is_check
)
{
	return _r_listview_setitemstate (hwnd, ctrl_id, item_id, INDEXTOSTATEIMAGEMASK (is_check ? 2 : 1), LVIS_STATEIMAGEMASK);
}

FORCEINLINE BOOLEAN _r_listview_setview (
	_In_ HWND hwnd,
	_In_opt_ INT ctrl_id,
	_In_ LONG view_type
)
{
	return (_r_wnd_sendmessage (hwnd, ctrl_id, LVM_SETVIEW, (WPARAM)view_type, 0) == TRUE);
}

FORCEINLINE BOOLEAN _r_listview_sort (
	_In_ HWND hwnd,
	_In_opt_ INT ctrl_id,
	_In_ PFNLVCOMPARE compare_func,
	_In_opt_ WPARAM lparam
)
{
	return (_r_wnd_sendmessage (hwnd, ctrl_id, LVM_SORTITEMSEX, lparam, (LPARAM)compare_func) == TRUE);
}

//
// Control: treeview
//

HTREEITEM _r_treeview_additem (
	_In_ HWND hwnd,
	_In_opt_ INT ctrl_id,
	_In_opt_ LPWSTR string,
	_In_ INT image_id,
	_In_ INT state,
	_In_opt_ HTREEITEM hparent,
	_In_ LPARAM lparam
);

LPARAM _r_treeview_getitemlparam (
	_In_ HWND hwnd,
	_In_opt_ INT ctrl_id,
	_In_ HTREEITEM hitem
);

UINT _r_treeview_getitemstate (
	_In_ HWND hwnd,
	_In_opt_ INT ctrl_id,
	_In_ HTREEITEM item_id
);
_Ret_maybenull_
HTREEITEM _r_treeview_getnextitem (
	_In_ HWND hwnd,
	_In_opt_ INT ctrl_id,
	_In_opt_ HTREEITEM item_id,
	_In_opt_ ULONG retrieve_id
);

BOOLEAN _r_treeview_isitemchecked (
	_In_ HWND hwnd,
	_In_opt_ INT ctrl_id,
	_In_ HTREEITEM item_id
);

_Ret_maybenull_
PR_STRING _r_treeview_getitemtext (
	_In_ HWND hwnd,
	_In_opt_ INT ctrl_id,
	_In_ HTREEITEM item_id
);

VOID _r_treeview_selectfirstchild (
	_In_ HWND hwnd,
	_In_opt_ INT ctrl_id,
	_In_ HTREEITEM item_id
);

_Success_ (return)
BOOLEAN _r_treeview_setitem (
	_In_ HWND hwnd,
	_In_opt_ INT ctrl_id,
	_In_ HTREEITEM hitem,
	_In_opt_ LPWSTR string,
	_In_ INT image_id,
	_In_ LPARAM lparam
);

BOOLEAN _r_treeview_setitemstate (
	_In_ HWND hwnd,
	_In_opt_ INT ctrl_id,
	_In_ HTREEITEM item_id,
	_In_ UINT state,
	_In_opt_ UINT state_mask
);

VOID _r_treeview_setstyle (
	_In_ HWND hwnd,
	_In_opt_ INT ctrl_id,
	_In_opt_ ULONG ex_style,
	_In_opt_ ULONG height,
	_In_opt_ ULONG indent
);

FORCEINLINE INT _r_treeview_getitemcount (
	_In_ HWND hwnd,
	_In_opt_ INT ctrl_id
)
{
	return (INT)_r_wnd_sendmessage (hwnd, ctrl_id, TVM_GETCOUNT, 0, 0);
}

_Ret_maybenull_
FORCEINLINE HWND _r_treeview_gettooltips (
	_In_ HWND hwnd,
	_In_opt_ INT ctrl_id
)
{
	return (HWND)_r_wnd_sendmessage (hwnd, ctrl_id, TVM_GETTOOLTIPS, 0, 0);
}

FORCEINLINE BOOLEAN _r_treeview_deleteallitems (
	_In_ HWND hwnd,
	_In_opt_ INT ctrl_id
)
{
	return (_r_wnd_sendmessage (hwnd, ctrl_id, TVM_DELETEITEM, 0, (LPARAM)TVI_ROOT) == TRUE);
}

FORCEINLINE BOOLEAN _r_treeview_isitemchecked (
	_In_ HWND hwnd,
	_In_opt_ INT ctrl_id,
	_In_ HTREEITEM item_id
)
{
	return (_r_treeview_getitemstate (hwnd, ctrl_id, item_id) >> 12) - 1;
}

FORCEINLINE BOOLEAN _r_treeview_selectitem (
	_In_ HWND hwnd,
	_In_opt_ INT ctrl_id,
	_In_ HTREEITEM hitem
)
{
	return (_r_wnd_sendmessage (hwnd, ctrl_id, TVM_SELECTITEM, TVGN_CARET, (LPARAM)hitem) == TRUE);
}

FORCEINLINE VOID _r_treeview_setimagelist (
	_In_ HWND hwnd,
	_In_opt_ INT ctrl_id,
	_In_opt_ HIMAGELIST himg
)
{
	_r_wnd_sendmessage (hwnd, ctrl_id, TVM_SETIMAGELIST, TVSIL_NORMAL, (LPARAM)himg);
}

FORCEINLINE BOOLEAN _r_treeview_setitemcheck (
	_In_ HWND hwnd,
	_In_opt_ INT ctrl_id,
	_In_ HTREEITEM item_id,
	_In_ BOOLEAN is_check
)
{
	return _r_treeview_setitemstate (hwnd, ctrl_id, item_id, INDEXTOSTATEIMAGEMASK (is_check ? 2 : 1), TVIS_STATEIMAGEMASK);
}

//
// Control: statusbar
//

LONG _r_status_getheight (
	_In_ HWND hwnd,
	_In_opt_ INT ctrl_id
);

_Ret_maybenull_
PR_STRING _r_status_gettext (
	_In_ HWND hwnd,
	_In_opt_ INT ctrl_id,
	_In_ LONG part_id,
	_Out_opt_ PLONG out_style
);

VOID _r_status_setstyle (
	_In_ HWND hwnd,
	_In_opt_ INT ctrl_id,
	_In_opt_ ULONG height
);

BOOLEAN _r_status_settextformat (
	_In_ HWND hwnd,
	_In_opt_ INT ctrl_id,
	_In_ LONG part_id,
	_In_ _Printf_format_string_ LPCWSTR format,
	...
);

FORCEINLINE BOOLEAN _r_status_getborders (
	_In_ HWND hwnd,
	_In_opt_ INT ctrl_id,
	_In_ PVOID out_buffer
)
{
	return (_r_wnd_sendmessage (hwnd, ctrl_id, SB_GETBORDERS, 0, (LPARAM)out_buffer) == TRUE);
}

FORCEINLINE LONG _r_status_getparts (
	_In_ HWND hwnd,
	_In_opt_ INT ctrl_id
)
{
	return (LONG)_r_wnd_sendmessage (hwnd, ctrl_id, SB_GETPARTS, 0, 0);
}

FORCEINLINE BOOLEAN _r_status_getrect (
	_In_ HWND hwnd,
	_In_opt_ INT ctrl_id,
	_In_ LONG part_id,
	_Out_ PRECT out_buffer
)
{
	return (_r_wnd_sendmessage (hwnd, ctrl_id, SB_GETRECT, (WPARAM)part_id, (LPARAM)out_buffer) == TRUE);
}

FORCEINLINE VOID _r_status_seticon (
	_In_ HWND hwnd,
	_In_opt_ INT ctrl_id,
	_In_ LONG part_id,
	_In_opt_ HICON hicon
)
{
	_r_wnd_sendmessage (hwnd, ctrl_id, SB_SETICON, (WPARAM)part_id, (LPARAM)hicon);
}

FORCEINLINE BOOLEAN _r_status_setparts (
	_In_ HWND hwnd,
	_In_opt_ INT ctrl_id,
	_In_reads_ (count) PLONG parts,
	_In_ ULONG_PTR count
)
{
	return (_r_wnd_sendmessage (hwnd, ctrl_id, SB_SETPARTS, (WPARAM)count, (LPARAM)parts) == TRUE);
}

FORCEINLINE BOOLEAN _r_status_settext (
	_In_ HWND hwnd,
	_In_opt_ INT ctrl_id,
	_In_ LONG part_id,
	_In_opt_ LPCWSTR string
)
{
	return (_r_wnd_sendmessage (hwnd, ctrl_id, SB_SETTEXT, MAKEWPARAM (part_id, 0), (LPARAM)string) == TRUE);
}

//
// Control: rebar
//

VOID _r_rebar_deleteband (
	_In_ HWND hwnd,
	_In_opt_ INT ctrl_id,
	_In_ ULONG band_id
);

VOID _r_rebar_insertband (
	_In_ HWND hwnd,
	_In_opt_ INT ctrl_id,
	_In_ ULONG band_id,
	_In_ HWND hchild,
	_In_opt_ ULONG style,
	_In_ ULONG width,
	_In_ ULONG height
);

BOOLEAN _r_rebar_isbandexists (
	_In_ HWND hwnd,
	_In_opt_ INT ctrl_id,
	_In_ ULONG band_id
);

FORCEINLINE ULONG _r_rebar_getcount (
	_In_ HWND hwnd,
	_In_opt_ INT ctrl_id
)
{
	return (ULONG)_r_wnd_sendmessage (hwnd, ctrl_id, RB_GETBANDCOUNT, 0, 0);
}

FORCEINLINE LONG _r_rebar_getheight (
	_In_ HWND hwnd,
	_In_opt_ INT ctrl_id
)
{
	return (LONG)_r_wnd_sendmessage (hwnd, ctrl_id, RB_GETBARHEIGHT, 0, 0);
}

FORCEINLINE ULONG _r_rebar_getindex (
	_In_ HWND hwnd,
	_In_opt_ INT ctrl_id,
	_In_ ULONG band_id
)
{
	return (ULONG)_r_wnd_sendmessage (hwnd, ctrl_id, RB_IDTOINDEX, (WPARAM)band_id, 0);
}

//
// Control: toolbar
//

BOOLEAN _r_toolbar_addbutton (
	_In_ HWND hwnd,
	_In_opt_ INT ctrl_id,
	_In_ UINT command_id,
	_In_ INT style,
	_In_opt_ LPCWSTR string,
	_In_ INT state,
	_In_ INT image_id
);

_Ret_maybenull_
PR_STRING _r_toolbar_gettext (
	_In_ HWND hwnd,
	_In_opt_ INT ctrl_id,
	_In_ UINT command_id
);

LONG _r_toolbar_getwidth (
	_In_ HWND hwnd,
	_In_opt_ INT ctrl_id
);

BOOLEAN _r_toolbar_setbutton (
	_In_ HWND hwnd,
	_In_opt_ INT ctrl_id,
	_In_ UINT_PTR command_id,
	_In_opt_ LPCWSTR string,
	_In_opt_ INT style,
	_In_opt_ INT state,
	_In_ INT image
);
FORCEINLINE BOOLEAN _r_toolbar_getidealsize (
	_In_ HWND hwnd,
	_In_opt_ INT ctrl_id,
	_In_ BOOLEAN is_height,
	_Out_ PSIZE size
)
{
	return !!_r_wnd_sendmessage (hwnd, ctrl_id, TB_GETIDEALSIZE, (WPARAM)is_height, (LPARAM)size);
}

FORCEINLINE VOID _r_toolbar_setpadding (
	_In_ HWND hwnd,
	_In_opt_ INT ctrl_id,
	_In_ LONG padding_x,
	_In_ LONG padding_y
)
{
	_r_wnd_sendmessage (hwnd, ctrl_id, TB_SETPADDING, 0, MAKELPARAM (padding_x, padding_y));
}

FORCEINLINE VOID _r_toolbar_setbuttonsize (
	_In_ HWND hwnd,
	_In_opt_ INT ctrl_id,
	_In_ LONG width,
	_In_ LONG height
)
{
	_r_wnd_sendmessage (hwnd, ctrl_id, TB_SETBUTTONSIZE, 0, MAKELPARAM (width, height));
}

FORCEINLINE BOOLEAN _r_rebar_getinfo (
	_In_ HWND hwnd,
	_In_opt_ INT ctrl_id,
	_In_ UINT index,
	_Inout_ LPREBARBANDINFOW rbi
)
{
	return !!_r_wnd_sendmessage (hwnd, ctrl_id, RB_GETBANDINFOW, (WPARAM)index, (LPARAM)rbi);
}

FORCEINLINE BOOLEAN _r_rebar_setinfo (
	_In_ HWND hwnd,
	_In_opt_ INT ctrl_id,
	_In_ UINT index,
	_In_ LPREBARBANDINFOW rbi
)
{
	return !!_r_wnd_sendmessage (hwnd, ctrl_id, RB_SETBANDINFOW, (WPARAM)index, (LPARAM)rbi);
}


VOID _r_toolbar_setstyle (
	_In_ HWND hwnd,
	_In_opt_ INT ctrl_id,
	_In_opt_ ULONG ex_style
);

FORCEINLINE BOOLEAN _r_toolbar_addseparator (
	_In_ HWND hwnd,
	_In_opt_ INT ctrl_id
)
{
	return _r_toolbar_addbutton (hwnd, ctrl_id, 0, BTNS_SEP, NULL, 0, I_IMAGENONE);
}

FORCEINLINE BOOLEAN _r_toolbar_enablebutton (
	_In_ HWND hwnd,
	_In_opt_ INT ctrl_id,
	_In_ UINT_PTR command_id,
	_In_ BOOLEAN is_enable
)
{
	return (_r_wnd_sendmessage (hwnd, ctrl_id, TB_ENABLEBUTTON, command_id, MAKELPARAM (is_enable, 0)) == TRUE);
}

FORCEINLINE INT _r_toolbar_getbuttoncount (
	_In_ HWND hwnd,
	_In_opt_ INT ctrl_id
)
{
	return (INT)_r_wnd_sendmessage (hwnd, ctrl_id, TB_BUTTONCOUNT, 0, 0);
}

FORCEINLINE ULONG _r_toolbar_getbuttonsize (
	_In_ HWND hwnd,
	_In_opt_ INT ctrl_id
)
{
	return (ULONG)_r_wnd_sendmessage (hwnd, ctrl_id, TB_GETBUTTONSIZE, 0, 0);
}

FORCEINLINE LRESULT _r_toolbar_getstyle_ex (
	_In_ HWND hwnd,
	_In_opt_ INT ctrl_id
)
{
	return _r_wnd_sendmessage (hwnd, ctrl_id, TB_GETEXTENDEDSTYLE, 0, 0);
}

_Ret_maybenull_
FORCEINLINE HIMAGELIST _r_toolbar_getimagelist (
	_In_ HWND hwnd,
	_In_opt_ INT ctrl_id
)
{
	return (HIMAGELIST)_r_wnd_sendmessage (hwnd, ctrl_id, TB_GETIMAGELIST, 0, 0);
}

_Success_ (return != INT_ERROR)
FORCEINLINE LRESULT _r_toolbar_getinfo (
	_In_ HWND hwnd,
	_In_opt_ INT ctrl_id,
	_In_ UINT_PTR command_id,
	_Inout_ LPTBBUTTONINFOW out_buffer
)
{
	return _r_wnd_sendmessage (hwnd, ctrl_id, TB_GETBUTTONINFO, command_id, (LPARAM)out_buffer);
}

FORCEINLINE ULONG _r_toolbar_getpadding (
	_In_ HWND hwnd,
	_In_opt_ INT ctrl_id
)
{
	return (ULONG)_r_wnd_sendmessage (hwnd, ctrl_id, TB_GETPADDING, 0, 0);
}

FORCEINLINE BOOLEAN _r_toolbar_getstring (
	_In_ HWND hwnd,
	_In_opt_ INT ctrl_id,
	_In_opt_ LONG item_id,
	_Out_ LPWSTR out_buffer
)
{
	*out_buffer = UNICODE_NULL;

	return (_r_wnd_sendmessage (hwnd, ctrl_id, TB_GETBUTTONTEXT, (WPARAM)item_id, (LPARAM)out_buffer) == TRUE);
}

_Ret_maybenull_
FORCEINLINE HWND _r_toolbar_gettooltips (
	_In_ HWND hwnd,
	_In_opt_ INT ctrl_id
)
{
	return (HWND)_r_wnd_sendmessage (hwnd, ctrl_id, TB_GETTOOLTIPS, 0, 0);
}

FORCEINLINE BOOLEAN _r_toolbar_isenabled (
	_In_ HWND hwnd,
	_In_opt_ INT ctrl_id,
	_In_ UINT command_id
)
{
	return _r_wnd_sendmessage (hwnd, ctrl_id, TB_ISBUTTONENABLED, (WPARAM)command_id, 0) != 0;
}

FORCEINLINE BOOLEAN _r_toolbar_ishighlighted (
	_In_ HWND hwnd,
	_In_opt_ INT ctrl_id,
	_In_ UINT command_id
)
{
	return (_r_wnd_sendmessage (hwnd, ctrl_id, TB_GETHOTITEM, 0, 0) == _r_wnd_sendmessage (hwnd, ctrl_id, TB_COMMANDTOINDEX, (WPARAM)command_id, 0));
}

FORCEINLINE BOOLEAN _r_toolbar_pressbutton (
	_In_ HWND hwnd,
	_In_opt_ INT ctrl_id,
	_In_ UINT command_id,
	_In_ BOOLEAN is_enabled
)
{
	return (_r_wnd_sendmessage (hwnd, ctrl_id, TB_PRESSBUTTON, command_id, MAKELPARAM (is_enabled, 0)) == TRUE);
}

FORCEINLINE VOID _r_toolbar_resize (
	_In_ HWND hwnd,
	_In_opt_ INT ctrl_id
)
{
	_r_wnd_sendmessage (hwnd, ctrl_id, TB_AUTOSIZE, 0, 0);
}

FORCEINLINE VOID _r_toolbar_setcolorscheme (
	_In_ HWND hwnd,
	_In_opt_ INT ctrl_id,
	_In_ LPCOLORSCHEME scheme
)
{
	_r_wnd_sendmessage (hwnd, ctrl_id, TB_SETCOLORSCHEME, 0, (LPARAM)scheme);
}

FORCEINLINE VOID _r_toolbar_setimagelist (
	_In_ HWND hwnd,
	_In_opt_ INT ctrl_id,
	_In_opt_ HIMAGELIST himg
)
{
	_r_wnd_sendmessage (hwnd, ctrl_id, TB_SETIMAGELIST, 0, (LPARAM)himg);
}

//
// Control: progress bar
//

FORCEINLINE ULONG _r_progress_getvalue (
	_In_ HWND hwnd,
	_In_opt_ INT ctrl_id
)
{
	return (ULONG)_r_wnd_sendmessage (hwnd, ctrl_id, PBM_GETPOS, 0, 0);
}

FORCEINLINE VOID _r_progress_setvalue (
	_In_ HWND hwnd,
	_In_opt_ INT ctrl_id,
	_In_ UINT_PTR percent
)
{
	_r_wnd_sendmessage (hwnd, ctrl_id, PBM_SETPOS, percent, 0);
}

FORCEINLINE VOID _r_progress_setbarcolor (
	_In_ HWND hwnd,
	_In_opt_ INT ctrl_id,
	_In_ COLORREF clr
)
{
	_r_wnd_sendmessage (hwnd, ctrl_id, PBM_SETBARCOLOR, 0, clr);
}

FORCEINLINE VOID _r_progress_setbkcolor (
	_In_ HWND hwnd,
	_In_opt_ INT ctrl_id,
	_In_ COLORREF clr
)
{
	_r_wnd_sendmessage (hwnd, ctrl_id, PBM_SETBKCOLOR, 0, clr);
}

FORCEINLINE VOID _r_progress_setmarquee (
	_In_ HWND hwnd,
	_In_opt_ INT ctrl_id,
	_In_ BOOL is_enable
)
{
	_r_wnd_sendmessage (hwnd, ctrl_id, PBM_SETMARQUEE, (WPARAM)is_enable, (LPARAM)10);

	_r_wnd_addstyle (hwnd, ctrl_id, is_enable ? PBS_MARQUEE : 0, PBS_MARQUEE, GWL_STYLE);
}

//
// Util
//

BOOL CALLBACK _r_util_activate_window_callback (
	_In_ HWND hwnd,
	_In_ LPARAM lparam
);

VOID _r_util_templatewritecontrol (
	_Inout_ PBYTE_PTR ptr,
	_In_ ULONG ctrl_id,
	_In_ ULONG style,
	_In_ SHORT x,
	_In_ SHORT y,
	_In_ SHORT cx,
	_In_ SHORT cy,
	_In_ LPCWSTR class_name
);

VOID _r_util_templatewritestring (
	_Inout_ PBYTE_PTR ptr,
	_In_ LPCWSTR string
);

VOID _r_util_templatewriteulong (
	_Inout_ PBYTE_PTR ptr,
	_In_ ULONG data
);

VOID _r_util_templatewrite (
	_Inout_ PBYTE_PTR ptr,
	_In_bytecount_ (size) LPCVOID data,
	_In_ ULONG_PTR size
);

FORCEINLINE VOID _r_util_templatewriteshort (
	_Inout_ PBYTE_PTR ptr,
	_In_ WORD data
)
{
	_r_util_templatewrite (ptr, &data, sizeof (data));
}

FORCEINLINE VOID _r_util_templatewriteulong (
	_Inout_ PBYTE_PTR ptr,
	_In_ ULONG data
)
{
	_r_util_templatewrite (ptr, &data, sizeof (data));
}

//
// Dereference procedures
//

VOID NTAPI _r_util_cleanarray_callback (
	_In_ PVOID entry
);

VOID NTAPI _r_util_cleanlist_callback (
	_In_ PVOID entry
);

VOID NTAPI _r_util_cleanhashtable_callback (
	_In_ PVOID entry
);

VOID NTAPI _r_util_cleanhashtablepointer_callback (
	_In_ PVOID entry
);

EXTERN_C_END
