// 功能：调用 QQuickSwipeView::interactiveChanged 处理状态变化。
// rea decompile_all
// name: FUN_001e6534
// address: 0x1e6534
// body: available
// range: 0x1e6534-0x1e663b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c804707db37f70e31fa68885843bd9b41e4f021e7efcb74d26111a93c3f0a9e2
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1e6548 to 0x1829a0 QQuickSwipeView::interactiveChanged (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x1e654c to 0x187af0 QQuickSwipeView::orientationChanged (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x1e662c to 0x188760 QQuickSwipeView::setInteractive (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x1e6634 to 0x184cd0 QQuickSwipeView::setOrientation (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001e6534(QQuickSwipeView *param_1,int param_2,int param_3,undefined8 *param_4)

{
  undefined8 *puVar1;
  undefined1 uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  
  if (param_2 == 0) {
    if (param_3 == 0) {
      QQuickSwipeView::interactiveChanged(param_1);
      return;
    }
    if (param_3 == 1) {
      QQuickSwipeView::orientationChanged(param_1);
      return;
    }
    return;
  }
  if (param_2 == 10) {
    puVar1 = (undefined8 *)param_4[1];
    if ((code *)*puVar1 == QQuickSwipeView::interactiveChanged) {
      if (puVar1[1] == 0) {
        *(undefined4 *)*param_4 = 0;
        return;
      }
    }
    else if (((code *)*puVar1 == QQuickSwipeView::orientationChanged) && (puVar1[1] == 0)) {
      *(undefined4 *)*param_4 = 1;
      return;
    }
    return;
  }
  if (param_2 != 1) {
    if (param_2 != 2) {
      return;
    }
    if (param_3 == 0) {
      QQuickSwipeView::setInteractive(param_1,*(bool *)*param_4);
      return;
    }
    if (param_3 == 1) {
      QQuickSwipeView::setOrientation(param_1,*(undefined4 *)*param_4);
      return;
    }
    return;
  }
  puVar4 = (undefined4 *)*param_4;
  switch(param_3) {
  case 0:
    uVar2 = QQuickSwipeView::isInteractive(param_1);
    break;
  case 1:
    uVar3 = QQuickSwipeView::orientation(param_1);
    *puVar4 = uVar3;
    return;
  case 2:
    uVar2 = QQuickSwipeView::isHorizontal(param_1);
    break;
  case 3:
    uVar2 = QQuickSwipeView::isVertical(param_1);
    break;
  default:
    goto switchD_001e65d8_default;
  }
  *(undefined1 *)puVar4 = uVar2;
switchD_001e65d8_default:
  return;
}

