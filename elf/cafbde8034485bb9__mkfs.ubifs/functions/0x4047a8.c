// 功能：功能未能确认；可见对 readlink、__errno_location 的调用。
// rea decompile_all
// name: FUN_004047a8
// address: 0x4047a8
// body: available
// range: 0x4047a8-0x404883 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caf5cb25c4e153d579eecf0b7f517647353c41f010968878b5c43242e3c51a9a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_004047a8(char *param_1,undefined8 param_2,undefined8 param_3,undefined4 param_4)

{
  int __errnum;
  FILE *param0;
  ulong uVar1;
  int *piVar2;
  char *param2;
  undefined8 uVar3;
  char acStack_1008 [4104];
  
  uVar1 = readlink(param_1,acStack_1008,0x1001);
  if ((long)uVar1 < 1) {
    piVar2 = __errno_location();
    __errnum = *piVar2;
    fprintf(stderr,"Error: readlink failed for %s\n",param_1);
    param0 = stderr;
    param2 = strerror(__errnum);
    fprintf(param0,"       %s (error %d)\n",param2,__errnum);
  }
  else {
    if ((long)uVar1 < 0x1001) {
      uVar3 = FUN_004045e4(param_2,param_3,acStack_1008,uVar1 & 0xffffffff,param_4);
      return uVar3;
    }
    fprintf(stderr,"Error: symlink too long for %s\n",param_1);
  }
  return 0xffffffff;
}

