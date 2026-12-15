// 功能：功能未能确认；可见对 QQuickItem::setKeepMouseGrab、canceled 的调用。
// rea decompile_all
// name: QQuickMouseArea::ungrabMouse
// address: 0x31f680
// body: available
// range: 0x31f680-0x31f72f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x31f720 to 0x202e90 QQuickMouseArea::hoveredChanged (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQuickMouseArea::ungrabMouse() */

void __thiscall QQuickMouseArea::ungrabMouse(QQuickMouseArea *this)

{
  char cVar1;
  long lVar2;
  
  lVar2 = *(long *)(this + 8);
  if (*(int *)(lVar2 + 0x144) != 0) {
    *(undefined4 *)(lVar2 + 0x144) = 0;
    *(byte *)(lVar2 + 0x140) = *(byte *)(lVar2 + 0x140) & 0x9f;
    *(byte *)(lVar2 + 0x141) = *(byte *)(lVar2 + 0x141) & 0xfd;
    QQuickItem::setKeepMouseGrab((QQuickItem *)this,false);
    if (*(long *)(lVar2 + 0x150) != 0) {
      FUN_00338ae4(*(long *)(lVar2 + 0x150),0);
    }
    canceled(this);
    pressedChanged(this);
    containsPressChanged(this);
    pressedButtonsChanged(this);
    if (((*(byte *)(lVar2 + 0x140) >> 2 & 1) != 0) &&
       (cVar1 = QQuickItem::isUnderMouse(), cVar1 == '\0')) {
      *(byte *)(lVar2 + 0x140) = *(byte *)(lVar2 + 0x140) & 0xfb;
      hoveredChanged(this);
      return;
    }
  }
  return;
}

