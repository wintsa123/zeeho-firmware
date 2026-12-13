// 功能：功能未能确认；可见调用方 entry。
// rea decompile_all
// name: FUN_001210f8
// address: 0x1210f8
// body: available
// range: 0x1210f8-0x1211d7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 279eeeb24e49c96ac9d92aadc21e4b49523052dc70245de81289f1bbd2a111b4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_001210f8(long param_1,int param_2,int *param_3,long *param_4)

{
  byte bVar1;
  int iVar2;
  int extraout_w9;
  int extraout_w9_00;
  int extraout_w9_01;
  long extraout_x10;
  long extraout_x10_00;
  long *extraout_x11;
  long *extraout_x11_00;
  long *extraout_x11_01;
  long lVar3;
  long extraout_x12;
  long extraout_x12_00;
  int *extraout_x13;
  int *extraout_x13_00;
  int *extraout_x13_01;
  uint local_4;
  
  iVar2 = *param_3;
  if (param_2 <= iVar2) {
    *param_4 = -1;
    return 1;
  }
  bVar1 = *(byte *)(param_1 + iVar2);
  local_4 = (uint)bVar1;
  lVar3 = *param_4;
  if ((char)bVar1 < '\0') {
    iVar2 = FUN_0012102c(param_1 + iVar2,&local_4);
    iVar2 = extraout_w9 + iVar2;
    param_1 = extraout_x10;
    param_4 = extraout_x11;
    lVar3 = extraout_x12;
    param_3 = extraout_x13;
  }
  else {
    iVar2 = iVar2 + 1;
  }
  if (local_4 == 1) {
    bVar1 = *(byte *)(param_1 + iVar2);
    local_4 = (uint)bVar1;
    if ((char)bVar1 < '\0') {
      iVar2 = FUN_0012102c(param_1 + iVar2,&local_4);
      iVar2 = extraout_w9_00 + iVar2;
      param_1 = extraout_x10_00;
      param_4 = extraout_x11_00;
      param_3 = extraout_x13_00;
    }
    else {
      iVar2 = iVar2 + 1;
    }
    lVar3 = (long)(int)local_4 << 0x20;
    bVar1 = *(byte *)(param_1 + iVar2);
    local_4 = (uint)bVar1;
    if ((char)bVar1 < '\0') {
      iVar2 = FUN_0012102c(param_1 + iVar2,&local_4);
      iVar2 = extraout_w9_01 + iVar2;
      param_4 = extraout_x11_01;
      lVar3 = extraout_x12_00;
      param_3 = extraout_x13_01;
    }
    else {
      iVar2 = iVar2 + 1;
    }
  }
  *param_4 = lVar3 + (int)(local_4 - 2);
  *param_3 = iVar2;
  return 0;
}

