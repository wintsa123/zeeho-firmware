// 功能：功能未能确认；可见对 QQuickItem::itemChange、paletteChanged 的调用。
// rea decompile_all
// name: QQuickTextArea::itemChange
// address: 0x1d3684
// body: available
// range: 0x1d3684-0x1d3773 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c804707db37f70e31fa68885843bd9b41e4f021e7efcb74d26111a93c3f0a9e2
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1d374c to 0x1d34e8 FUN_001d34e8 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x1d3760 to 0x181030 QQuickTextArea::paletteChanged (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQuickTextArea::itemChange(QQuickItem::ItemChange, QQuickItem::ItemChangeData const&) */

void __thiscall QQuickTextArea::itemChange(QQuickTextArea *this,int param_2,long *param_3)

{
  undefined4 uVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  
  lVar4 = *(long *)(this + 8);
  QQuickItem::itemChange();
  if (param_2 != 4) {
    if (param_2 == 10) {
      paletteChanged(this);
      return;
    }
    if (param_2 != 2) {
      return;
    }
  }
  if (*param_3 != 0) {
    FUN_001d1d74(lVar4);
    FUN_001d1f18(lVar4);
    if (*(char *)(lVar4 + 0x249) == '\0') {
      uVar1 = QQuickControlPrivate::calcHoverEnabled(*(QQuickItem **)(lVar4 + 0xd0));
      FUN_001d266c(lVar4,uVar1,0);
    }
    if (param_2 == 4) {
      QQuickItem::parentItem();
      lVar2 = QMetaObject::cast((QObject *)&QQuickFlickable::staticMetaObject);
      if (lVar2 != 0) {
        QQuickItem::parentItem();
        lVar3 = QMetaObject::cast((QObject *)&QQuickScrollView::staticMetaObject);
        if (lVar3 != 0) {
          FUN_001d34e8(lVar4,lVar2);
          return;
        }
      }
    }
  }
  return;
}

