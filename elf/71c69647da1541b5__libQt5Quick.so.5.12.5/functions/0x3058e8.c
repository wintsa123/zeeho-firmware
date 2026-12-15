// 功能：调用 QQuickTextInput::selectionChanged 处理状态变化。
// rea decompile_all
// name: QQuickTextInputPrivate::moveCursor
// address: 0x3058e8
// body: available
// range: 0x3058e8-0x3059c3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x3059a4 to 0x2140a0 QQuickTextInputPrivate::emitCursorPositionChanged (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQuickTextInputPrivate::moveCursor(int, bool) */

void __thiscall
QQuickTextInputPrivate::moveCursor(QQuickTextInputPrivate *this,int param_1,bool param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  QQuickTextInput *this_00;
  
  this_00 = *(QQuickTextInput **)(this + 8);
  if ((*(int *)(this + 0x264) != param_1) &&
     (this[0x2ad] = (QQuickTextInputPrivate)((byte)this[0x2ad] | 0x40), *(long *)(this + 0x208) != 0
     )) {
    if (*(int *)(this + 0x264) < param_1) {
      param_1 = FUN_0030bb78();
    }
    else {
      param_1 = FUN_0030bbd0();
    }
  }
  if (param_2) {
    iVar1 = *(int *)(this + 0x27c);
    iVar2 = *(int *)(this + 0x280);
    iVar3 = *(int *)(this + 0x264);
    if (iVar1 < iVar2) {
      if (iVar3 == iVar1) {
        iVar3 = iVar2;
      }
      else {
        if (iVar3 == iVar2) {
          iVar3 = iVar1;
        }
      }
    }
    iVar1 = iVar3;
    if (param_1 < iVar3) {
      iVar1 = param_1;
    }
    if (iVar3 < param_1) {
      iVar3 = param_1;
    }
    *(int *)(this + 0x27c) = iVar1;
    *(int *)(this + 0x280) = iVar3;
  }
  else {
    FUN_0030ba94(this);
  }
  *(int *)(this + 0x264) = param_1;
  if ((param_2) || (((byte)this[0x2ae] >> 1 & 1) != 0)) {
    this[0x2ae] = (QQuickTextInputPrivate)((byte)this[0x2ae] & 0xfd);
    QQuickTextInput::selectionChanged(this_00);
  }
  emitCursorPositionChanged(this);
  return;
}

