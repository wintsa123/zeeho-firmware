// 功能：功能未能确认；可见复制指定字节数的内存、调整已分配内存的大小的操作。
// rea decompile_all
// name: FUN_00108e8c
// address: 0x108e8c
// body: available
// range: 0x108e8c-0x108f93 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: bea728d13d740a57d8ebd55187ffb7bc818bb0f5589ada4126cda9400bbdcd17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x108ec8 to 0x108cfc FUN_00108cfc (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_00108e8c(long param_1,void *param_2,uint param_3)

{
  int iVar1;
  long lVar2;
  size_t __size;
  void *pvVar3;
  void *__ptr;
  
  if (param_1 == 0) {
    return 0;
  }
  __ptr = *(void **)(param_1 + 0x50);
  if (__ptr == (void *)0x0) {
    lVar2 = FUN_00108cfc();
    return lVar2;
  }
  if (param_3 == 0) {
    return param_1;
  }
  iVar1 = *(int *)(param_1 + 0x58);
  *(uint *)(param_1 + 0x58) = iVar1 + param_3;
  __size = (size_t)(int)(iVar1 + param_3);
  if (__ptr == (void *)(param_1 + 0x78)) {
    pvVar3 = malloc(__size);
    *(void **)(param_1 + 0x50) = pvVar3;
    if (pvVar3 != (void *)0x0) {
      if (0 < iVar1) {
        memcpy(pvVar3,__ptr,(long)iVar1);
      }
      pvVar3 = (void *)((long)pvVar3 + (long)iVar1);
LAB_00108f4c:
      memcpy(pvVar3,param_2,(ulong)param_3);
      return param_1;
    }
  }
  else {
    pvVar3 = __ptr;
    if ((__size == 0) || (pvVar3 = realloc(__ptr,__size), pvVar3 != (void *)0x0)) {
      *(void **)(param_1 + 0x50) = pvVar3;
      if (pvVar3 != (void *)0x0) {
        pvVar3 = (void *)((long)pvVar3 + (long)iVar1);
        goto LAB_00108f4c;
      }
    }
    else {
      free(__ptr);
      *(undefined8 *)(param_1 + 0x50) = 0;
    }
  }
  *(undefined4 *)(param_1 + 0x58) = 0;
  return 0;
}

