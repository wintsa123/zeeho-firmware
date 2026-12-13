// 功能：QQuickTextInputPrivate：处理 FocusEvent。
// rea decompile_all
// name: QQuickTextInputPrivate::handleFocusEvent
// address: 0x309658
// body: available
// range: 0x309658-0x30976f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x3096c0 to 0x210830 QQuickTextInput::q_updateAlignment (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x309748 to 0x20fac0 QQuickTextInput::editingFinished (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQuickTextInputPrivate::handleFocusEvent(QFocusEvent*) */

void __thiscall
QQuickTextInputPrivate::handleFocusEvent(QQuickTextInputPrivate *this,QFocusEvent *param_1)

{
  short sVar1;
  char cVar2;
  int iVar3;
  QQuickTextInput *this_00;
  
  this_00 = *(QQuickTextInput **)(this + 8);
  sVar1 = *(short *)(param_1 + 0x10);
  if (-1 < (char)this[0x2ad]) {
    QQuickTextInput::setCursorVisible(this_00,sVar1 == 8);
    setBlinkingCursorEnabled(this,sVar1 == 8);
  }
  if (sVar1 == 8) {
    QQuickTextInput::q_updateAlignment(this_00);
    return;
  }
  if ((((byte)this[0x2ae] >> 5 & 1) != 0) || (*(int *)(this + 600) != 0)) {
    updatePasswordEchoEditing(this,false);
  }
  iVar3 = QFocusEvent::reason();
  if ((((iVar3 != 3) && (iVar3 = QFocusEvent::reason(), iVar3 != 4)) &&
      (cVar2 = FUN_0030b8f0(this), cVar2 != '\0')) && (((byte)this[0x2ad] >> 4 & 1) == 0)) {
    FUN_0030c338(this);
  }
  iVar3 = hasAcceptableInput(this,(QString *)(this + 0x1c0));
  if ((iVar3 == 2) || (cVar2 = fixup(this), cVar2 != '\0')) {
    QQuickTextInput::editingFinished(this_00);
    return;
  }
  return;
}

