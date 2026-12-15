// 功能：调用 QQuickTabBar::positionChanged 处理状态变化。
// rea decompile_all
// name: FUN_001e7118
// address: 0x1e7118
// body: available
// range: 0x1e7118-0x1e720b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c804707db37f70e31fa68885843bd9b41e4f021e7efcb74d26111a93c3f0a9e2
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1e7120 to 0x1865c0 QQuickTabBar::positionChanged (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x1e71d0 to 0x1889e0 QQuickTabBar::setPosition (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x1e71d8 to 0x189b60 QQuickContainer::setContentWidth (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x1e71e0 to 0x182960 QQuickContainer::setContentHeight (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x1e7200 to 0x181fd0 QQuickContainer::resetContentWidth (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x1e7204 to 0x1834b0 QQuickContainer::resetContentHeight (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001e7118(QQuickContainer *param_1,int param_2,int param_3,undefined8 *param_4)

{
  undefined4 uVar1;
  double *pdVar2;
  undefined8 uVar3;
  
  if (param_2 == 0) {
    if (param_3 == 0) {
      QQuickTabBar::positionChanged((QQuickTabBar *)param_1);
      return;
    }
    return;
  }
  if (param_2 == 10) {
    if (*(code **)param_4[1] != QQuickTabBar::positionChanged) {
      return;
    }
    if (((undefined8 *)param_4[1])[1] == 0) {
      *(undefined4 *)*param_4 = 0;
      return;
    }
    return;
  }
  if (param_2 == 1) {
    param_4 = (undefined8 *)*param_4;
    if (param_3 == 1) {
      uVar3 = QQuickContainer::contentWidth(param_1);
    }
    else {
      if (param_3 != 2) {
        if (param_3 == 0) {
          uVar1 = QQuickTabBar::position((QQuickTabBar *)param_1);
          *(undefined4 *)param_4 = uVar1;
          return;
        }
        return;
      }
      uVar3 = QQuickContainer::contentHeight(param_1);
    }
    *param_4 = uVar3;
    return;
  }
  if (param_2 == 2) {
    pdVar2 = (double *)*param_4;
    if (param_3 == 1) {
      QQuickContainer::setContentWidth(param_1,*pdVar2);
      return;
    }
    if (param_3 == 2) {
      QQuickContainer::setContentHeight(param_1,*pdVar2);
      return;
    }
    if (param_3 == 0) {
      QQuickTabBar::setPosition((QQuickTabBar *)param_1,*(undefined4 *)pdVar2);
      return;
    }
    return;
  }
  if (param_2 != 3) {
    return;
  }
  if (param_3 == 1) {
    QQuickContainer::resetContentWidth(param_1);
    return;
  }
  if (param_3 == 2) {
    QQuickContainer::resetContentHeight(param_1);
    return;
  }
  return;
}

