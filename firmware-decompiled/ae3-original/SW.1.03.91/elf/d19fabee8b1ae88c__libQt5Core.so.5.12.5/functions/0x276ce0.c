// 功能：功能未能确认；可见对 fclose、QSystemError::stdString 的调用。
// rea decompile_all
// name: FUN_00276ce0
// address: 0x276ce0
// body: available
// range: 0x276ce0-0x276dd7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


byte FUN_00276ce0(long param_1)

{
  bool bVar1;
  byte bVar2;
  int iVar3;
  int extraout_w1;
  QAbstractFileEngine *pQVar4;
  undefined1 auStack_8 [8];
  
  iVar3 = *(int *)(param_1 + 0x88);
  pQVar4 = *(QAbstractFileEngine **)(param_1 + 0x18);
  if (iVar3 == -1) {
    if (*(long *)(param_1 + 0x78) == 0) {
      return 0;
    }
  }
  else if (*(long *)(param_1 + 0x78) == 0) {
    bVar2 = 1;
    goto LAB_00276d44;
  }
  if (*(char *)(param_1 + 0x90) == '\0') {
    bVar2 = (**(code **)(*(long *)pQVar4 + 0x20))(pQVar4);
    iVar3 = extraout_w1;
  }
  else {
    bVar2 = 0;
  }
LAB_00276d44:
  *(byte *)(param_1 + 0x92) = *(byte *)(param_1 + 0x92) & 0xfb;
  if (*(char *)(param_1 + 0x91) == '\0') {
    bVar1 = true;
  }
  else {
    if (*(FILE **)(param_1 + 0x78) == (FILE *)0x0) {
      iVar3 = FUN_002760fc(*(undefined4 *)(param_1 + 0x88));
    }
    else {
      iVar3 = fclose(*(FILE **)(param_1 + 0x78));
    }
    bVar1 = iVar3 == 0;
    iVar3 = -1;
    *(undefined8 *)(param_1 + 0x78) = 0;
    *(undefined4 *)(param_1 + 0x88) = 0xffffffff;
  }
  if ((bVar1 & bVar2) != 0) {
    return bVar1 & bVar2;
  }
  if (bVar2 == 0) {
    return 0;
  }
  QSystemError::stdString((QSystemError *)0xffffffff,iVar3);
                    /* try { // try from 00276da0 to 00276da3 has its CatchHandler @ 00276dd8 */
  QAbstractFileEngine::setError(pQVar4,8,auStack_8);
  FUN_00198570(auStack_8);
  return 0;
}

