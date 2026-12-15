// 功能：功能未能确认；函数体调用了 FUN_0012102c。
// rea decompile_all
// name: FUN_00121324
// address: 0x121324
// body: available
// range: 0x121324-0x12133f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 279eeeb24e49c96ac9d92aadc21e4b49523052dc70245de81289f1bbd2a111b4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00121324(undefined8 param_1,ulong *param_2,undefined4 *param_3,undefined4 *param_4)

{
  int iVar1;
  long lVar2;
  long *extraout_x9;
  long *extraout_x9_00;
  long *extraout_x9_01;
  int *extraout_x10;
  undefined4 *extraout_x10_00;
  int *extraout_x10_01;
  int *piVar3;
  int *extraout_x11;
  undefined8 extraout_x12;
  undefined8 extraout_x12_00;
  int iStack_4;
  
  if (param_2[1] <= *param_2) {
    *param_3 = 0xffffffff;
    *param_4 = 0xffffffff;
    return;
  }
  iVar1 = FUN_0012102c(*param_2,&iStack_4);
  lVar2 = *extraout_x9;
  *extraout_x9 = lVar2 + iVar1;
  piVar3 = extraout_x10;
  if (iStack_4 == 1) {
    iVar1 = FUN_0012102c(lVar2 + iVar1,extraout_x12);
    lVar2 = *extraout_x9_00;
    *extraout_x9_00 = lVar2 + iVar1;
    *extraout_x11 = iStack_4;
    *extraout_x10_00 = 0;
    iVar1 = FUN_0012102c(lVar2 + iVar1,extraout_x12_00);
    *extraout_x9_01 = *extraout_x9_01 + (long)iVar1;
    piVar3 = extraout_x10_01;
  }
  *piVar3 = *piVar3 + iStack_4 + -2;
  return;
}

