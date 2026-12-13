// 功能：功能未能确认；可见对 QGuiApplication::topLevelWindows、QWindow::isVisible 的调用。
// rea decompile_all
// name: QPlatformScreen::topLevelAt
// address: 0x1ff368
// body: available
// range: 0x1ff368-0x1ff457 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QPlatformScreen::topLevelAt(QPoint const&) const */

QWindow * __thiscall QPlatformScreen::topLevelAt(QPlatformScreen *this,QPoint *param_1)

{
  char cVar1;
  undefined8 uVar2;
  int iVar3;
  QWindow *this_00;
  long lVar4;
  undefined1 auVar5 [16];
  long local_28;
  undefined1 local_20 [16];
  undefined4 local_10;
  undefined4 uStack_c;
  undefined4 local_8;
  undefined4 uStack_4;
  
  QGuiApplication::topLevelWindows((QGuiApplication *)this);
  iVar3 = (*(int *)(local_28 + 0xc) - *(int *)(local_28 + 8)) + -1;
  lVar4 = (long)iVar3;
  for (; -1 < iVar3; iVar3 = iVar3 + -1) {
    this_00 = *(QWindow **)(local_28 + (*(int *)(local_28 + 8) + lVar4) * 8 + 0x10);
    cVar1 = QWindow::isVisible(this_00);
    if (cVar1 != '\0') {
      auVar5 = QWindow::geometry(this_00);
      local_20 = auVar5;
      uVar2 = QHighDpiScaling::scaleAndOrigin(this_00,(QPoint *)0x0);
      auVar5 = FUN_001fa3dc(uVar2,local_20);
      local_10 = auVar5._0_4_;
      uStack_c = auVar5._4_4_;
      local_8 = auVar5._8_4_;
      uStack_4 = auVar5._12_4_;
      cVar1 = QRect::contains((QPoint *)&local_10,SUB81(param_1,0));
      if (cVar1 != '\0') goto LAB_001ff434;
    }
    lVar4 = lVar4 + -1;
  }
  this_00 = (QWindow *)0x0;
LAB_001ff434:
  FUN_001ffa98(&local_28);
  return this_00;
}

