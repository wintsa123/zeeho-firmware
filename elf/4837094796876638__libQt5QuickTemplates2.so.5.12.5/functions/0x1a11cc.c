// 功能：功能未能确认；可见对 QQuickItem::itemChange、QQuickControlPrivate::calcLocale 的调用。
// rea decompile_all
// name: QQuickControl::itemChange
// address: 0x1a11cc
// body: available
// range: 0x1a11cc-0x1a1303 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c804707db37f70e31fa68885843bd9b41e4f021e7efcb74d26111a93c3f0a9e2
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQuickControl::itemChange(QQuickItem::ItemChange, QQuickItem::ItemChangeData const&) */

void __thiscall QQuickControl::itemChange(QQuickControl *this,int param_2,long *param_3)

{
  bool bVar1;
  QQuickItem *extraout_x1;
  QQuickControlPrivate *this_00;
  QLocale aQStack_8 [8];
  
  this_00 = *(QQuickControlPrivate **)(this + 8);
  QQuickItem::itemChange();
  switch(param_2) {
  case 2:
  case 4:
    if (((param_2 == 4) || (param_2 == 2)) && (*param_3 != 0)) {
      (**(code **)(*(long *)this_00 + 0xb8))(this_00);
      (**(code **)(*(long *)this_00 + 0xc0))(this_00);
      if (this_00[0x15a] == (QQuickControlPrivate)0x0) {
        QQuickControlPrivate::calcLocale(*(QQuickControlPrivate **)(this_00 + 0xd0),extraout_x1);
        QQuickControlPrivate::updateLocale(this_00,aQStack_8,false);
        QLocale::~QLocale(aQStack_8);
      }
      if (this_00[0x15d] == (QQuickControlPrivate)0x0) {
        bVar1 = (bool)QQuickControlPrivate::calcHoverEnabled(*(QQuickItem **)(this_00 + 0xd0));
        QQuickControlPrivate::updateHoverEnabled(this_00,bVar1,false);
      }
    }
    break;
  case 3:
    if ((char)*param_3 == '\0') {
      setHovered(this,false);
    }
    break;
  case 6:
    if (*(int *)(this_00 + 0x1c4) - 1U < 2 || *(int *)(this_00 + 0x1c4) == 5) {
      visualFocusChanged(this);
    }
    break;
  case 10:
    paletteChanged(this);
    (**(code **)(*(long *)this + 0x1c0))(this);
  }
  return;
}

