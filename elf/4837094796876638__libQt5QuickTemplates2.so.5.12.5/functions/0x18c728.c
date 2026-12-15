// 功能：QQuickAbstractButton：处理定时器事件。
// rea decompile_all
// name: QQuickAbstractButton::timerEvent
// address: 0x18c728
// body: available
// range: 0x18c728-0x18c7db inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c804707db37f70e31fa68885843bd9b41e4f021e7efcb74d26111a93c3f0a9e2
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x18c778 to 0x1830b0 QQuickAbstractButton::pressAndHold (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x18c798 to 0x181170 QQuickAbstractButtonPrivate::startPressRepeat (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x18c7c8 to 0x182e70 QQuickAbstractButton::pressed (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQuickAbstractButton::timerEvent(QTimerEvent*) */

void __thiscall QQuickAbstractButton::timerEvent(QQuickAbstractButton *this,QTimerEvent *param_1)

{
  int iVar1;
  QQuickAbstractButtonPrivate *this_00;
  
  this_00 = *(QQuickAbstractButtonPrivate **)(this + 8);
  QObject::timerEvent((QTimerEvent *)this);
  iVar1 = *(int *)(param_1 + 0x14);
  if (*(int *)(this_00 + 0x1e4) == iVar1) {
    QQuickAbstractButtonPrivate::stopPressAndHold(this_00);
    this_00[0x1e1] = (QQuickAbstractButtonPrivate)0x1;
    pressAndHold(this);
    return;
  }
  if (*(int *)(this_00 + 0x1e8) == iVar1) {
    QQuickAbstractButtonPrivate::startPressRepeat(this_00);
    return;
  }
  if (*(int *)(this_00 + 0x1ec) == iVar1) {
    released(this);
    QQuickAbstractButtonPrivate::trigger(this_00);
    pressed(this);
    return;
  }
  return;
}

