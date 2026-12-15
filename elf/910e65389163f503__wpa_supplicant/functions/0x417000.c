// 功能：功能未能确认；可见调整已分配内存的大小的操作。
// rea decompile_all
// name: FUN_00417000
// address: 0x417000
// body: available
// range: 0x417000-0x4170db inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d8b5a5fa8d61880ad6fda229fedd0e21015de9002decccf07ff4850da9757b3a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00417000(long *param_1,size_t param_2)

{
  size_t __size;
  int iVar1;
  long lVar2;
  void *pvVar3;
  ulong *__ptr;
  
  __ptr = (ulong *)*param_1;
  if (__ptr == (ulong *)0x0) {
    lVar2 = FUN_00416fcc(param_2);
    *param_1 = lVar2;
    return -(uint)(lVar2 == 0);
  }
  __size = param_2 + __ptr[1];
  if (*__ptr < __size) {
    if ((__ptr[3] & 1) == 0) {
      __ptr = realloc(__ptr,__size + 0x20);
      if (__ptr != (ulong *)0x0) {
        memset((void *)((long)__ptr + __ptr[1] + 0x20),0,param_2);
        __ptr[2] = (ulong)(__ptr + 4);
        *param_1 = (long)__ptr;
        goto LAB_0041708c;
      }
    }
    else {
      pvVar3 = realloc((void *)__ptr[2],__size);
      if (pvVar3 != (void *)0x0) {
        memset((void *)((long)pvVar3 + __ptr[1]),0,param_2);
        __ptr[2] = (ulong)pvVar3;
LAB_0041708c:
        *__ptr = __ptr[1] + param_2;
        goto LAB_00417098;
      }
    }
    iVar1 = -1;
  }
  else {
LAB_00417098:
    iVar1 = 0;
  }
  return iVar1;
}

