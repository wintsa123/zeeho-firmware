// 功能：功能未能确认；可见对 QProcessEnvironment::QProcessEnvironment、QString::indexOf 的调用。
// rea decompile_all
// name: FUN_00281f24
// address: 0x281f24
// body: available
// range: 0x281f24-0x281fe7 inclusive
// range: 0x282014-0x28202b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


QProcessEnvironment * FUN_00281f24(QProcessEnvironment *param_1,long *param_2)

{
  int iVar1;
  int iVar2;
  QString *pQVar3;
  long lVar4;
  QString aQStack_10 [8];
  undefined8 local_8;
  
  QProcessEnvironment::QProcessEnvironment(param_1);
  pQVar3 = (QString *)FUN_00194410(param_2);
  lVar4 = *param_2;
  iVar1 = *(int *)(lVar4 + 0xc);
  for (; pQVar3 != (QString *)(lVar4 + 0x10 + (long)iVar1 * 8); pQVar3 = pQVar3 + 8) {
                    /* try { // try from 00281f84 to 00281fa7 has its CatchHandler @ 0028200c */
    iVar2 = QString::indexOf(pQVar3,0x3d,1);
    if (0 < iVar2) {
      QString::mid((int)pQVar3,iVar2 + 1);
      local_8 = *(undefined8 *)pQVar3;
      FUN_001945ac();
                    /* try { // try from 00281fbc to 00281fcf has its CatchHandler @ 00281fe8 */
      QString::truncate((QString *)&local_8,iVar2);
      QProcessEnvironment::insert(param_1,(QString *)&local_8,aQStack_10);
      FUN_00198570((QString *)&local_8);
      FUN_00198570(aQStack_10);
    }
  }
  return param_1;
}

