// 功能：QQuickTextInputPrivate：发出 UndoRedoChanged。
// rea decompile_all
// name: QQuickTextInputPrivate::emitUndoRedoChanged
// address: 0x304784
// body: available
// range: 0x304784-0x304843 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x304820 to 0x205a30 QQuickTextInput::canRedoChanged (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQuickTextInputPrivate::emitUndoRedoChanged() */

void __thiscall QQuickTextInputPrivate::emitUndoRedoChanged(QQuickTextInputPrivate *this)

{
  QQuickTextInputPrivate QVar1;
  QQuickTextInputPrivate QVar2;
  bool bVar3;
  bool bVar4;
  QQuickTextInput *this_00;
  
  QVar1 = this[0x2ac];
  this_00 = *(QQuickTextInput **)(this + 8);
  QVar2 = this[0x2ad];
  if ((char)QVar2 < '\0') {
    bVar3 = false;
  }
  else {
    bVar3 = *(int *)(this + 0x278) != 0;
  }
  this[0x2ac] = (QQuickTextInputPrivate)((byte)this[0x2ac] & 0x7f | bVar3 << 7);
  if ((char)QVar2 < '\0') {
    bVar4 = false;
  }
  else {
    bVar4 = *(int *)(this + 0x278) < *(int *)(*(long *)(this + 0x220) + 4);
  }
  this[0x2ad] = (QQuickTextInputPrivate)((byte)this[0x2ad] & 0xfe | bVar4);
  if ((bool)((byte)QVar1 >> 7) != bVar3) {
    QQuickTextInput::canUndoChanged(this_00);
  }
  if (((byte)this[0x2ad] & 1) == ((byte)QVar2 & 1)) {
    return;
  }
  QQuickTextInput::canRedoChanged(this_00);
  return;
}

