// 功能：功能未能确认；可见对 QQuickItem::componentComplete、QQuickControlPrivate::resizeBackground 的调用。
// rea decompile_all
// name: QQuickControl::componentComplete
// address: 0x1a1348
// body: available
// range: 0x1a1348-0x1a142b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c804707db37f70e31fa68885843bd9b41e4f021e7efcb74d26111a93c3f0a9e2
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQuickControl::componentComplete() */

void __thiscall QQuickControl::componentComplete(QQuickControl *this)

{
  char cVar1;
  undefined8 uVar2;
  QQuickItem *extraout_x1;
  QQuickControlPrivate *this_00;
  undefined8 local_8;
  
  this_00 = *(QQuickControlPrivate **)(this + 8);
  (**(code **)(*(long *)this_00 + 0xe0))(this_00,1);
  (**(code **)(*(long *)this_00 + 0xd0))(this_00,1);
  QQuickItem::componentComplete();
  QQuickControlPrivate::resizeBackground(this_00);
  (**(code **)(*(long *)this_00 + 0xa0))(this_00);
  QQuickControlPrivate::updateBaselineOffset(this_00);
  if (this_00[0x15a] == (QQuickControlPrivate)0x0) {
    QQuickControlPrivate::calcLocale(*(QQuickControlPrivate **)(this_00 + 0xd0),extraout_x1);
    uVar2 = *(undefined8 *)(this_00 + 0x198);
    *(undefined8 *)(this_00 + 0x198) = local_8;
    local_8 = uVar2;
    QLocale::~QLocale((QLocale *)&local_8);
  }
  if (this_00[0x15d] == (QQuickControlPrivate)0x0) {
    QQuickControlPrivate::calcHoverEnabled(*(QQuickItem **)(this_00 + 0xd0));
    QQuickItem::setAcceptHoverEvents(SUB81(this,0));
  }
  cVar1 = QAccessible::isActive();
  if (cVar1 != '\0') {
    (**(code **)(*(long *)this + 0x1d0))(this,1);
  }
  return;
}

