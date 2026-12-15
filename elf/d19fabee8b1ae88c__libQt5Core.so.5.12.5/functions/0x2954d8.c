// 功能：功能未能确认；可见对 kill、__errno_location 的调用。
// rea decompile_all
// name: FUN_002954d8
// address: 0x2954d8
// body: available
// range: 0x2954d8-0x2955c7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1 FUN_002954d8(QLockFilePrivate *param_1,QString *param_2)

{
  char cVar1;
  undefined1 uVar2;
  int iVar3;
  int *piVar4;
  longlong extraout_x1;
  longlong extraout_x1_00;
  longlong lVar5;
  long local_18;
  QFileInfo aQStack_10 [8];
  QString aQStack_8 [8];
  
  iVar3 = kill((__pid_t)param_1,0);
  lVar5 = extraout_x1;
  if ((iVar3 == -1) && (piVar4 = __errno_location(), lVar5 = extraout_x1_00, *piVar4 == 3)) {
    uVar2 = 0;
  }
  else {
    QLockFilePrivate::processNameByPid(param_1,lVar5);
    if (*(int *)(local_18 + 4) == 0) {
      uVar2 = 1;
    }
    else {
                    /* try { // try from 00295538 to 0029553b has its CatchHandler @ 002955f4 */
      QFileInfo::QFileInfo(aQStack_10,param_2);
                    /* try { // try from 00295540 to 0029555b has its CatchHandler @ 002955ec */
      cVar1 = QFileInfo::isSymLink(aQStack_10);
      if (cVar1 != '\0') {
        QFileInfo::readLink();
                    /* try { // try from 00295564 to 00295567 has its CatchHandler @ 002955c8 */
        QFileInfo::setFile(aQStack_10,aQStack_8);
        FUN_00198570(aQStack_8);
      }
                    /* try { // try from 00295578 to 0029557b has its CatchHandler @ 002955ec */
      QFileInfo::fileName();
      uVar2 = operator==((QString *)&local_18,aQStack_8);
      FUN_00198570(aQStack_8);
      QFileInfo::~QFileInfo(aQStack_10);
    }
    FUN_00198570((QString *)&local_18);
  }
  return uVar2;
}

