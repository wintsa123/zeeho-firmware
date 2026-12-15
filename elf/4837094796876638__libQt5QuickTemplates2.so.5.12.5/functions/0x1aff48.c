// 功能：功能未能确认；可见对 QQuickMenuBarItem::setHighlighted、QQuickMenuBarItem::menu 的调用。
// rea decompile_all
// name: QQuickMenuBarPrivate::activateItem
// address: 0x1aff48
// body: available
// range: 0x1aff48-0x1b001b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c804707db37f70e31fa68885843bd9b41e4f021e7efcb74d26111a93c3f0a9e2
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQuickMenuBarPrivate::activateItem(QQuickMenuBarItem*) */

void __thiscall
QQuickMenuBarPrivate::activateItem(QQuickMenuBarPrivate *this,QQuickMenuBarItem *param_1)

{
  QQuickMenuBarPrivate *pQVar1;
  QQuickMenuBarItem *pQVar2;
  long lVar3;
  QQuickMenu *this_00;
  QQuickPopup *this_01;
  undefined8 uVar4;
  undefined8 local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  undefined8 uStack_8;
  
  pQVar1 = this + 0x218;
  pQVar2 = (QQuickMenuBarItem *)FUN_0018cd70(pQVar1);
  if (param_1 != pQVar2) {
    lVar3 = FUN_0018cd70(pQVar1);
    if (lVar3 != 0) {
      pQVar2 = (QQuickMenuBarItem *)FUN_0018cd70(pQVar1);
      QQuickMenuBarItem::setHighlighted(pQVar2,false);
      if (this[0x20c] != (QQuickMenuBarPrivate)0x0) {
        pQVar2 = (QQuickMenuBarItem *)FUN_0018cd70(pQVar1);
        this_00 = (QQuickMenu *)QQuickMenuBarItem::menu(pQVar2);
        if (this_00 != (QQuickMenu *)0x0) {
          QQuickMenu::dismiss(this_00);
        }
      }
    }
    if (param_1 == (QQuickMenuBarItem *)0x0) {
      uVar4 = 0;
    }
    else {
      QQuickMenuBarItem::setHighlighted(param_1,true);
      if ((this[0x20c] != (QQuickMenuBarPrivate)0x0) &&
         (this_01 = (QQuickPopup *)QQuickMenuBarItem::menu(param_1), this_01 != (QQuickPopup *)0x0))
      {
        QQuickPopup::open(this_01);
      }
      uVar4 = QtSharedPointer::ExternalRefCountData::getAndRef((QObject *)param_1);
    }
    local_10 = *(undefined8 *)(this + 0x218);
    *(undefined8 *)(this + 0x218) = uVar4;
    uStack_8 = *(undefined8 *)(this + 0x220);
    *(QQuickMenuBarItem **)(this + 0x220) = param_1;
    local_20 = 0;
    uStack_18 = 0;
    FUN_0018cbec(&local_10);
    FUN_0018cbec(&local_20);
  }
  return;
}

