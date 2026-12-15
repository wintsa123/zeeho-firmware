// 功能：功能未能确认；可见对 QBasicTimer::stop、QQuickItem::window 的调用。
// rea decompile_all
// name: FUN_00328674
// address: 0x328674
// body: available
// range: 0x328674-0x32872f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x328718 to 0x3299dc FUN_003299dc (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00328674(long param_1)

{
  QQuickWindow *this;
  QQuickItem *this_00;
  long lVar1;
  QEvent *pQVar2;
  QQuickItem *this_01;
  
  pQVar2 = *(QEvent **)(param_1 + 0x468);
  if (pQVar2 == (QEvent *)0x0) {
    return;
  }
  *(undefined8 *)(param_1 + 0x468) = 0;
  this_01 = *(QQuickItem **)(param_1 + 8);
  QBasicTimer::stop();
  this = (QQuickWindow *)QQuickItem::window(this_01);
  if (this != (QQuickWindow *)0x0) {
    lVar1 = *(long *)(this + 8);
    *(byte *)(lVar1 + 600) = *(byte *)(lVar1 + 600) & 0xdf;
    *(byte *)(param_1 + 0xa4) = *(byte *)(param_1 + 0xa4) | 0x20;
    this_00 = (QQuickItem *)QQuickWindow::mouseGrabberItem(this);
    if (this_01 == this_00) {
      QQuickItem::ungrabMouse(this_00);
    }
    QCoreApplication::sendEvent((QObject *)this,pQVar2);
    *(byte *)(param_1 + 0xa4) = *(byte *)(param_1 + 0xa4) & 0xdf;
    *(byte *)(lVar1 + 600) = *(byte *)(lVar1 + 600) | 0x20;
  }
  FUN_003299dc(pQVar2);
  return;
}

