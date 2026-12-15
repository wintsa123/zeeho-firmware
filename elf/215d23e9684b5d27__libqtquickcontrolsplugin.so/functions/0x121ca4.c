// 功能：功能未能确认；可见对 QWindow::transientParent、QQuickItem::window 的调用。
// rea decompile_all
// name: FUN_00121ca4
// address: 0x121ca4
// body: available
// range: 0x121ca4-0x121dc7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 51a358c91c42d405aa84d380e91e07d11d33c595ad5a39d33d9c808c259d2fb9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x121da8 to 0x12f7ac FUN_0012f7ac (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00121ca4(long param_1,int param_2,int param_3,int param_4,int param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;
  long lVar4;
  long lVar5;
  undefined1 auVar6 [16];
  
  lVar4 = QWindow::transientParent();
  if (lVar4 == 0) {
    if (*(long *)(param_1 + 0x28) == 0) {
      lVar4 = param_1;
    }
    else {
      lVar4 = QQuickItem::window();
      if (lVar4 == 0) {
        lVar4 = param_1;
      }
    }
  }
  QWindow::screen();
  auVar6 = QScreen::geometry();
  if (auVar6._8_4_ < param_4 + param_2) {
    QWindow::transientParent();
    lVar5 = QMetaObject::cast((QObject *)&PTR_PTR_0014ea10);
    if (lVar5 == 0) {
      param_2 = auVar6._8_4_ - param_4;
    }
    else {
      iVar1 = QWindow::geometry();
      iVar2 = FUN_001222ec(lVar4);
      iVar3 = FUN_001222ec(lVar4);
      param_2 = ((iVar2 + iVar1) * 2 - param_2) - (iVar3 + param_4);
    }
  }
  else if (param_2 <= auVar6._0_4_) {
    param_2 = auVar6._0_4_;
  }
  param_5 = auVar6._12_4_ - param_5;
  if (param_3 < param_5) {
    param_5 = param_3;
  }
  iVar1 = auVar6._4_4_;
  if (auVar6._4_4_ <= param_5) {
    iVar1 = param_5;
  }
  QWindow::setGeometry((int)param_1,param_2,iVar1,param_4);
  FUN_0012f7ac(param_1);
  return;
}

