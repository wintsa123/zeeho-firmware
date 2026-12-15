// 功能：QQuickMenuBar：处理按键按下事件。
// rea decompile_all
// name: QQuickMenuBar::keyPressEvent
// address: 0x1b02b4
// body: available
// range: 0x1b02b4-0x1b03cf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c804707db37f70e31fa68885843bd9b41e4f021e7efcb74d26111a93c3f0a9e2
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1b0354 to 0x185a00 QQuickMenuBarPrivate::toggleCurrentMenu (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x1b038c to 0x185e10 QQuickMenuBarPrivate::activateNextItem (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x1b039c to 0x1827b0 QQuickMenuBarPrivate::activatePreviousItem (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x1b03cc to 0x181180 <EXTERNAL>::QQuickItem::setFocus (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQuickMenuBar::keyPressEvent(QKeyEvent*) */

void __thiscall QQuickMenuBar::keyPressEvent(QQuickMenuBar *this,QKeyEvent *param_1)

{
  int iVar1;
  char cVar2;
  long lVar3;
  bool bVar4;
  bool bVar5;
  QQuickMenuBarPrivate *this_00;
  
  this_00 = *(QQuickMenuBarPrivate **)(this + 8);
  QQuickItem::keyReleaseEvent((QKeyEvent *)this);
  iVar1 = *(int *)(param_1 + 0x28);
  if (iVar1 == 0x1000013) {
    bVar5 = false;
    bVar4 = false;
LAB_001b0344:
    QQuickMenuBarPrivate::toggleCurrentMenu(this_00,bVar4,bVar5);
    return;
  }
  if (iVar1 < 0x1000014) {
    if (iVar1 == 0x1000000) {
      lVar3 = FUN_0018cd70(this_00 + 0x218);
      if (lVar3 != 0) {
        QQuickMenuBarPrivate::activateItem(this_00,(QQuickMenuBarItem *)0x0);
        QQuickItem::setFocus(SUB81(this,0));
        return;
      }
    }
    else if (iVar1 == 0x1000012) goto LAB_001b0358;
  }
  else {
    if (iVar1 == 0x1000014) {
LAB_001b0358:
      cVar2 = QQuickControl::isMirrored((QQuickControl *)this);
      if ((*(int *)(param_1 + 0x28) == 0x1000012) == (bool)cVar2) {
        QQuickMenuBarPrivate::activateNextItem(this_00);
        return;
      }
      QQuickMenuBarPrivate::activatePreviousItem(this_00);
      return;
    }
    if (iVar1 == 0x1000015) {
      bVar5 = true;
      bVar4 = true;
      goto LAB_001b0344;
    }
  }
  return;
}

