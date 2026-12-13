// 功能：功能未能确认；可见对 CallSupervisor、__assert_fail 的调用。
// rea decompile_all
// name: pthread_mutex_init
// address: 0x108d10
// body: available
// range: 0x108d10-0x108edf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b33813bd4691bc0a87e8b3c673730824baf57bb0a04b6e6cde1a30b79590b157
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x108edc to 0x1054a0 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int pthread_mutex_init(pthread_mutex_t *__mutex,pthread_mutexattr_t *__mutexattr)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  undefined4 local_4;
  
  if (__mutexattr == (pthread_mutexattr_t *)0x0) {
    __mutex->__align = 0;
    *(int *)((long)&__mutex->__data + 8) = 0;
    *(uint *)((long)&__mutex->__data + 0xc) = 0;
    *(int *)((long)&__mutex->__data + 0x10) = 0;
    *(int *)((long)&__mutex->__data + 0x14) = 0;
    (__mutex->__data).__list.__prev = (__pthread_internal_list *)0x0;
    (__mutex->__data).__list.__next = (__pthread_internal_list *)0x0;
    __mutex[1].__align = 0;
    return 0;
  }
  uVar1 = __mutexattr->__align & 0x30000000;
  if (uVar1 != 0) {
    if (uVar1 == 0x10000000) {
      if (tpi_supported_8696 == 0) {
        local_4 = 0;
        CallSupervisor(0);
        if ((uint)&local_4 < 0xfffff001) {
                    /* WARNING: Subroutine does not return */
          __assert_fail("INTERNAL_SYSCALL_ERROR_P (ret, err)","pthread_mutex_init.c",0x2e,
                        "prio_inherit_missing");
        }
        if ((uint)&local_4 == 0xffffffda) {
          tpi_supported_8696 = 0xffffffff;
          return 0x5f;
        }
        tpi_supported_8696 = 1;
      }
      else if (tpi_supported_8696 < 0) {
        return 0x5f;
      }
    }
    else if (((uint)__mutexattr->__align >> 0x1e & 1) != 0) {
      return 0x5f;
    }
  }
  __mutex->__align = 0;
  *(int *)((long)&__mutex->__data + 8) = 0;
  *(uint *)((long)&__mutex->__data + 0xc) = 0;
  *(int *)((long)&__mutex->__data + 0x10) = 0;
  *(int *)((long)&__mutex->__data + 0x14) = 0;
  (__mutex->__data).__list.__prev = (__pthread_internal_list *)0x0;
  (__mutex->__data).__list.__next = (__pthread_internal_list *)0x0;
  __mutex[1].__align = 0;
  uVar1 = __mutexattr->__align;
  if ((uVar1 >> 0x1e & 1) == 0) {
    (__mutex->__data).__kind = uVar1 & 0xf000fff;
  }
  else {
    (__mutex->__data).__kind = uVar1 & 0xf000fff | 0x10;
  }
  if ((uVar1 & 0x30000000) == 0x10000000) {
    (__mutex->__data).__kind = (__mutex->__data).__kind | 0x20;
  }
  else if ((uVar1 & 0x30000000) == 0x20000000) {
    uVar2 = uVar1 >> 0xc & 0xfff;
    (__mutex->__data).__kind = (__mutex->__data).__kind | 0x40;
    if (uVar2 == 0) {
      if (__sched_fifo_min_prio == -1) {
        __init_sched_fifo_prio();
        uVar1 = __mutexattr->__align;
      }
      if (__sched_fifo_min_prio < 1) {
        iVar3 = 0;
      }
      else {
        iVar3 = __sched_fifo_min_prio << 0x13;
      }
    }
    else {
      iVar3 = uVar2 << 0x13;
    }
    (__mutex->__data).__lock = iVar3;
  }
  if ((uVar1 & 0xc0000000) != 0) {
    (__mutex->__data).__kind = (__mutex->__data).__kind | 0x80;
  }
  return 0;
}

