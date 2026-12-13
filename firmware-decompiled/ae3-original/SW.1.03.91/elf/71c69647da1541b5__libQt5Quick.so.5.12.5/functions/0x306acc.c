// 功能：QQuickTextInput：设置 HAlign。
// rea decompile_all
// name: QQuickTextInput::setHAlign
// address: 0x306acc
// body: available
// range: 0x306acc-0x306b47 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x306b38 to 0x2070b0 QQuickTextInput::updateCursorRectangle (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQuickTextInput::setHAlign(QQuickTextInput::HAlignment) */

void __thiscall QQuickTextInput::setHAlign(QQuickTextInput *this,undefined8 param_2)

{
  char cVar1;
  byte bVar2;
  QQuickTextInputPrivate *this_00;
  
  this_00 = *(QQuickTextInputPrivate **)(this + 8);
  bVar2 = 0;
  if (((byte)this_00[0x2ad] >> 1 & 1) != 0) {
    bVar2 = (byte)this_00[0xa3] & 1;
  }
  this_00[0x2ad] = (QQuickTextInputPrivate)((byte)this_00[0x2ad] & 0xfd);
  cVar1 = QQuickTextInputPrivate::setHAlign(this_00,param_2,bVar2);
  if ((cVar1 == '\0') ||
     (cVar1 = QQuickItem::isComponentComplete((QQuickItem *)this), cVar1 == '\0')) {
    return;
  }
  QQuickTextInputPrivate::updateLayout(this_00);
  updateCursorRectangle(SUB81(this,0));
  return;
}

