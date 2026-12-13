// 功能：功能未能确认；可见对 QQuickMenuBarItem::menu、QQuickMenu::setCurrentIndex 的调用。
// rea decompile_all
// name: QQuickMenuBarPrivate::toggleCurrentMenu
// address: 0x1afe98
// body: available
// range: 0x1afe98-0x1aff47 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c804707db37f70e31fa68885843bd9b41e4f021e7efcb74d26111a93c3f0a9e2
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQuickMenuBarPrivate::toggleCurrentMenu(bool, bool) */

void __thiscall
QQuickMenuBarPrivate::toggleCurrentMenu(QQuickMenuBarPrivate *this,bool param_1,bool param_2)

{
  QQuickMenuBarPrivate *pQVar1;
  long lVar2;
  QQuickMenuBarItem *this_00;
  QQuickMenu *this_01;
  
  pQVar1 = this + 0x218;
  lVar2 = FUN_0018cd70(pQVar1);
  if (lVar2 == 0) {
    return;
  }
  if (this[0x20c] == (QQuickMenuBarPrivate)param_1) {
    return;
  }
  this_00 = (QQuickMenuBarItem *)FUN_0018cd70(pQVar1);
  this_01 = (QQuickMenu *)QQuickMenuBarItem::menu(this_00);
  this[0x20c] = (QQuickMenuBarPrivate)param_1;
  this[0x20d] = (QQuickMenuBarPrivate)0x1;
  if (this_01 == (QQuickMenu *)0x0) {
    if (param_1) goto LAB_001aff14;
  }
  else {
    (**(code **)(*(long *)this_01 + 0x60))(this_01,param_1);
    if (param_1) {
      if (param_2) {
        QQuickMenu::setCurrentIndex(this_01,0);
      }
      goto LAB_001aff14;
    }
  }
  FUN_0018cd70(pQVar1);
  QQuickItem::forceActiveFocus();
LAB_001aff14:
  this[0x20d] = (QQuickMenuBarPrivate)0x0;
  return;
}

