// 功能：QQuickTextInput：处理按键按下事件。
// rea decompile_all
// name: QQuickTextInput::keyPressEvent
// address: 0x309f28
// body: available
// range: 0x309f28-0x30a067 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x30a050 to 0x207660 QQuickItem::keyReleaseEvent (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQuickTextInput::keyPressEvent(QKeyEvent*) */

void __thiscall QQuickTextInput::keyPressEvent(QQuickTextInput *this,QKeyEvent *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  QQuickTextInputPrivate *this_00;
  
  this_00 = *(QQuickTextInputPrivate **)(this + 8);
  if (((*(int *)(param_1 + 0x28) == 0x1000013) || (*(int *)(param_1 + 0x28) == 0x1000015)) &&
     (iVar2 = QKeyEvent::modifiers(), iVar2 == 0)) {
LAB_0030a024:
    param_1[0x12] = (QKeyEvent)((byte)param_1[0x12] & 0xfb);
  }
  else {
    if ((*(int *)(this_00 + 0x25c) == *(int *)(this_00 + 0x260)) &&
       ((iVar2 = *(int *)(param_1 + 0x28), iVar2 == 0x1000014 || (iVar2 == 0x1000012)))) {
      iVar1 = *(int *)(this_00 + 0x264);
      if (iVar1 == 0) {
        iVar4 = QQuickTextInputPrivate::layoutDirection(this_00);
        iVar3 = 0x1000012;
        if (iVar4 != 0) {
          iVar3 = 0x1000014;
        }
        if (iVar3 == iVar2) goto LAB_0030a024;
      }
      if (*(int *)(*(long *)(this_00 + 0x1c0) + 4) == iVar1) {
        iVar1 = *(int *)(param_1 + 0x28);
        iVar3 = QQuickTextInputPrivate::layoutDirection(this_00);
        iVar2 = 0x1000014;
        if (iVar3 != 0) {
          iVar2 = 0x1000012;
        }
        if (iVar2 == iVar1) goto LAB_0030a024;
      }
    }
    QQuickTextInputPrivate::processKeyEvent(this_00,param_1);
  }
  if (((byte)param_1[0x12] >> 2 & 1) == 0) {
    QQuickItem::keyReleaseEvent((QQuickItem *)this,param_1);
    return;
  }
  return;
}

