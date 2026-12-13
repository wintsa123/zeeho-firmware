// 功能：功能未能确认；可见调整已分配内存的大小、移动可重叠的内存区间的操作。
// rea decompile_all
// name: qReallocAligned
// address: 0x19e9f4
// body: available
// range: 0x19e9f4-0x19eac7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* qReallocAligned(void*, unsigned long, unsigned long, unsigned long) */

void * qReallocAligned(void *param_1,ulong param_2,ulong param_3,ulong param_4)

{
  void *pvVar1;
  void *__dest;
  void *__ptr;
  
  if (param_1 == (void *)0x0) {
    __ptr = (void *)0x0;
  }
  else {
    __ptr = *(void **)((long)param_1 + -8);
  }
  if (param_4 < 9) {
    pvVar1 = realloc(__ptr,param_2 + 8);
    if (pvVar1 != (void *)0x0) {
      if (__ptr == pvVar1) {
        return param_1;
      }
      *(void **)pvVar1 = pvVar1;
      return (void *)((long)pvVar1 + 8);
    }
  }
  else {
    pvVar1 = realloc(__ptr,param_2 + param_4);
    if (pvVar1 != (void *)0x0) {
      __dest = (void *)(-param_4 & (long)pvVar1 + param_4);
      if ((param_1 != (void *)0x0) && ((long)param_1 - (long)__ptr != (long)__dest - (long)pvVar1))
      {
        if (param_3 < param_2) {
          param_2 = param_3;
        }
        __dest = memmove(__dest,(void *)((long)pvVar1 + ((long)param_1 - (long)__ptr)),param_2);
      }
      *(void **)((long)__dest + -8) = pvVar1;
      return __dest;
    }
  }
  return (void *)0x0;
}

