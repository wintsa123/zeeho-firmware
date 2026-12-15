// 功能：功能未能确认；可见对 QFileInfo::isDir、QFileInfo::isSymLink 的调用。
// rea decompile_all
// name: FUN_00256b9c
// address: 0x256b9c
// body: available
// range: 0x256b9c-0x256ceb inclusive
// range: 0x256d00-0x256d03 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00256b9c(long param_1,QFileInfo *param_2)

{
  char cVar1;
  undefined4 uVar2;
  long *plVar3;
  long lVar4;
  long lVar5;
  QString aQStack_10 [8];
  QString aQStack_8 [8];
  
  if ((*(uint *)(param_1 + 0x2c) >> 1 & 1) == 0) {
    return;
  }
  cVar1 = QFileInfo::isDir(param_2);
  if (cVar1 == '\0') {
    return;
  }
  if (((*(uint *)(param_1 + 0x2c) & 1) == 0) &&
     (cVar1 = QFileInfo::isSymLink(param_2), cVar1 != '\0')) {
    return;
  }
  QFileInfo::fileName();
  cVar1 = QString::operator==(aQStack_10,1,".");
                    /* try { // try from 00256c78 to 00256cdf has its CatchHandler @ 00256cec */
  if (((cVar1 == '\0') && (cVar1 = QString::operator==(aQStack_10,2,".."), cVar1 == '\0')) &&
     (((*(uint *)(param_1 + 0x28) & 0x500) != 0 ||
      (cVar1 = QFileInfo::isHidden(param_2), cVar1 == '\0')))) {
    if (*(int *)(*(long *)(param_1 + 0x58) + 0x14) != 0) {
                    /* try { // try from 00256c48 to 00256c4b has its CatchHandler @ 00256cec */
      QFileInfo::canonicalFilePath();
      if (*(int *)(*(long *)(param_1 + 0x58) + 0x20) == 0) {
        uVar2 = 0;
      }
      else {
        uVar2 = qHash(aQStack_8,*(uint *)(*(long *)(param_1 + 0x58) + 0x24));
      }
      plVar3 = (long *)FUN_002084d4(param_1 + 0x58,aQStack_8,uVar2);
      lVar4 = *(long *)(param_1 + 0x58);
      lVar5 = *plVar3;
      FUN_00198570(aQStack_8);
      if (lVar5 != lVar4) goto LAB_00256c84;
    }
    FUN_00256838(param_1,param_2);
  }
LAB_00256c84:
  FUN_00198570(aQStack_10);
  return;
}

