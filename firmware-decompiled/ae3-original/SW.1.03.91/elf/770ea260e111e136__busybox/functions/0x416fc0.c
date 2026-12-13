// 功能：功能未能确认；可见对 open64、syscall 的调用。
// rea decompile_all
// name: FUN_00416fc0
// address: 0x416fc0
// body: available
// range: 0x416fc0-0x417097 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61f4a81da4734616045d66102b3075e938b0e321a407e98151f3530077607bf1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00416fc0(char *param_1,undefined1 *param_2)

{
  int *piVar1;
  uint __fd;
  void *__ptr;
  long lVar2;
  int iVar3;
  
  if (param_2 == (undefined1 *)0x0) {
    param_2 = &DAT_004abdba;
  }
  __fd = open64(param_1,0x80000);
  if (-1 < (int)__fd) {
    lVar2 = syscall(0x111,(ulong)__fd,param_2,0);
    close(__fd);
    if (lVar2 == 0) {
      return 0;
    }
  }
  piVar1 = DAT_004be030;
  *DAT_004be030 = 0xc;
  __ptr = (void *)FUN_00484248(param_1);
  if (__ptr == (void *)0x0) {
    iVar3 = -*piVar1;
  }
  else {
    *piVar1 = 0;
    syscall(0x69,__ptr,0x7ffff000,param_2);
    iVar3 = *piVar1;
    free(__ptr);
  }
  return iVar3;
}

