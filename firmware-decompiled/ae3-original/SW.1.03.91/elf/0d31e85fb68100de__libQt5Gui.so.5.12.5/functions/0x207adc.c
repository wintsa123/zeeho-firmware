// 功能：功能未能确认；可见对 QGuiApplication::topLevelWindows、QWindow::isVisible 的调用。
// rea decompile_all
// name: QGuiApplicationPrivate::tryCloseRemainingWindows
// address: 0x207adc
// body: available
// range: 0x207adc-0x207bff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QGuiApplicationPrivate::tryCloseRemainingWindows(QList<QWindow*>) */

undefined1 __thiscall
QGuiApplicationPrivate::tryCloseRemainingWindows(QGuiApplicationPrivate *this,undefined8 *param_2)

{
  char cVar1;
  int iVar2;
  undefined8 *puVar3;
  QGuiApplication *this_00;
  undefined1 uVar4;
  int iVar5;
  QWindow *this_01;
  undefined8 *local_20;
  QWindow *local_18;
  undefined8 *local_10;
  undefined8 *puStack_8;
  
  QGuiApplication::topLevelWindows((QGuiApplication *)this);
  for (iVar5 = 0; iVar2 = FUN_001fa21c(&local_20), iVar5 < iVar2; iVar5 = iVar5 + 1) {
    puVar3 = (undefined8 *)FUN_0020da18(&local_20,iVar5);
    this_01 = (QWindow *)*puVar3;
    local_18 = this_01;
    cVar1 = QWindow::isVisible(this_01);
    if ((cVar1 != '\0') && (cVar1 = FUN_00205b74(param_2,&local_18), cVar1 == '\0')) {
      cVar1 = QWindow::close(this_01);
      uVar4 = 0;
      if (cVar1 == '\0') goto LAB_00207bdc;
      cVar1 = FUN_001f4c20(*param_2);
      if (cVar1 == '\0') {
        this_00 = (QGuiApplication *)QListData::append();
      }
      else {
        this_00 = (QGuiApplication *)FUN_001ffba8(param_2,0x7fffffff,1);
      }
      *(QWindow **)this_00 = this_01;
      iVar5 = -1;
      QGuiApplication::topLevelWindows(this_00);
      puStack_8 = local_20;
      local_20 = local_10;
      local_10 = &QListData::shared_null;
      FUN_001ffa98(&puStack_8);
      FUN_001ffa98(&local_10);
    }
  }
  uVar4 = 1;
LAB_00207bdc:
  FUN_001ffa98(&local_20);
  return uVar4;
}

