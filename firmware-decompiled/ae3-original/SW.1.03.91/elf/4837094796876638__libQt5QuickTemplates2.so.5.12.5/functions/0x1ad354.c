// 功能：QQuickMenuPrivate：设置 当前索引。
// rea decompile_all
// name: QQuickMenuPrivate::setCurrentIndex
// address: 0x1ad354
// body: available
// range: 0x1ad354-0x1ad443 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c804707db37f70e31fa68885843bd9b41e4f021e7efcb74d26111a93c3f0a9e2
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1ad408 to 0x182150 QQuickMenu::currentIndexChanged (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQuickMenuPrivate::setCurrentIndex(int, Qt::FocusReason) */

void __thiscall
QQuickMenuPrivate::setCurrentIndex(QQuickMenuPrivate *this,int param_1,undefined4 param_3)

{
  QQuickMenuPrivate *pQVar1;
  QQuickMenuItem *this_00;
  QQuickMenuItem *pQVar2;
  long lVar3;
  QQuickMenu *this_01;
  
  if (*(int *)(this + 0x170) == param_1) {
    return;
  }
  pQVar1 = this + 400;
  this_01 = *(QQuickMenu **)(this + 8);
  itemAt((int)this);
  this_00 = (QQuickMenuItem *)FUN_001af104();
  pQVar2 = (QQuickMenuItem *)FUN_0018cd70(pQVar1);
  if (this_00 == pQVar2) goto LAB_001ad3f0;
  stopHoverTimer(this);
  lVar3 = FUN_0018cd70(pQVar1);
  if (lVar3 == 0) {
    if (this_00 != (QQuickMenuItem *)0x0) goto LAB_001ad3cc;
  }
  else {
    pQVar2 = (QQuickMenuItem *)FUN_0018cd70(pQVar1);
    QQuickMenuItem::setHighlighted(pQVar2,false);
    if (this_00 == (QQuickMenuItem *)0x0) {
      if (*(long *)(this + 0x108) != 0) {
        lVar3 = *(long *)(*(long *)(*(long *)(this + 0x1a0) + 8) + 0xe8);
        if (lVar3 != 0) {
          QQuickWindowPrivate::clearFocusInScope
                    (*(undefined8 *)(*(long *)(this + 0x108) + 8),*(long *)(this + 0x1a0),lVar3,7,0)
          ;
        }
      }
    }
    else {
LAB_001ad3cc:
      QQuickMenuItem::setHighlighted(this_00,true);
      QQuickItem::forceActiveFocus(this_00,param_3);
    }
  }
  FUN_001af150(pQVar1,this_00);
LAB_001ad3f0:
  *(int *)(this + 0x170) = param_1;
  QQuickMenu::currentIndexChanged(this_01);
  return;
}

