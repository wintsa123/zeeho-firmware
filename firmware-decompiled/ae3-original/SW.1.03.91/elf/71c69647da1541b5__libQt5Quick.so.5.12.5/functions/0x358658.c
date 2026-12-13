// 功能：功能未能确认；可见对 QQuickItem::position、transitionScheduledOrRunning 的调用。
// rea decompile_all
// name: QQuickItemViewTransitionableItem::moveTo
// address: 0x358658
// body: available
// range: 0x358658-0x358703 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x358700 to 0x207c10 QQuickItem::setPosition (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQuickItemViewTransitionableItem::moveTo(QPointF const&, bool) */

void QQuickItemViewTransitionableItem::moveTo(QPointF *param_1,bool param_2)

{
  char cVar1;
  QPointF *pQVar2;
  char in_w2;
  undefined8 uVar3;
  undefined8 in_d1;
  
  pQVar2 = (QPointF *)(ulong)param_2;
  if ((((byte)param_1[0x54] >> 2 & 1) == 0) && (*(int *)(param_1 + 0x50) != 0)) {
    uVar3 = QQuickItem::position(*(QQuickItem **)(param_1 + 0x40));
    *(undefined8 *)(param_1 + 0x30) = uVar3;
    *(undefined8 *)(param_1 + 0x38) = in_d1;
    param_1[0x54] = (QPointF)((byte)param_1[0x54] | 4);
  }
  uVar3 = *(undefined8 *)(pQVar2 + 8);
  *(undefined8 *)(param_1 + 0x20) = *(undefined8 *)pQVar2;
  *(undefined8 *)(param_1 + 0x28) = uVar3;
  param_1[0x54] = (QPointF)((byte)param_1[0x54] | 8);
  if (in_w2 == '\0') {
    cVar1 = transitionScheduledOrRunning((QQuickItemViewTransitionableItem *)param_1);
    if (cVar1 != '\0') {
      uVar3 = *(undefined8 *)(pQVar2 + 8);
      *(undefined8 *)(param_1 + 0x10) = *(undefined8 *)pQVar2;
      *(undefined8 *)(param_1 + 0x18) = uVar3;
      param_1[0x54] = (QPointF)((byte)param_1[0x54] | 2);
      return;
    }
  }
  else {
    stopTransition((QQuickItemViewTransitionableItem *)param_1);
  }
  QQuickItem::setPosition(*(QQuickItem **)(param_1 + 0x40),pQVar2);
  return;
}

