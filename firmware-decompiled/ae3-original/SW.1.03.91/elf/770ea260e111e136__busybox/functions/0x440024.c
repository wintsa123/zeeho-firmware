// 功能：功能未能确认；可见对 strcpy、unlink 的调用。
// rea decompile_all
// name: FUN_00440024
// address: 0x440024
// body: available
// range: 0x440024-0x4400c7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61f4a81da4734616045d66102b3075e938b0e321a407e98151f3530077607bf1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_00440024(void)

{
  void *__ptr;
  ulong uVar1;
  undefined2 local_70;
  char acStack_6e [110];
  
  memset(acStack_6e,0,0x6c);
  local_70 = 1;
  strcpy(acStack_6e,"/dev/log");
  __ptr = (void *)FUN_004095e4("/dev/log");
  if (__ptr != (void *)0x0) {
    FUN_00484bb8(acStack_6e,__ptr,0x6c);
    free(__ptr);
  }
  unlink(acStack_6e);
  uVar1 = FUN_00409210(1,2,0);
  FUN_00409230(uVar1,&local_70,0x6e);
  chmod("/dev/log",0x1b6);
  return uVar1 & 0xffffffff;
}

