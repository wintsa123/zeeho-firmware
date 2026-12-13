// 功能：调用 QQuickDrawer::edgeChanged 处理状态变化。
// rea decompile_all
// name: FUN_001de508
// address: 0x1de508
// body: available
// range: 0x1de508-0x1de6d7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c804707db37f70e31fa68885843bd9b41e4f021e7efcb74d26111a93c3f0a9e2
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1de534 to 0x186310 QQuickDrawer::edgeChanged (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x1de53c to 0x181250 QQuickDrawer::positionChanged (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x1de544 to 0x185380 QQuickDrawer::dragMarginChanged (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x1de54c to 0x1871a0 QQuickDrawer::interactiveChanged (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x1de684 to 0x1869d0 QQuickDrawer::setEdge (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x1de690 to 0x18a5d0 QQuickDrawer::setPosition (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x1de69c to 0x1877c0 QQuickDrawer::setDragMargin (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x1de6a8 to 0x184310 QQuickDrawer::setInteractive (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x1de6bc to 0x1899b0 QQuickDrawer::resetDragMargin (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-
// limitations_truncated: true; decompile-index.json keeps the complete list
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x001de6d0) */

void FUN_001de508(QQuickDrawer *param_1,int param_2,int param_3,undefined8 *param_4)

{
  undefined8 *puVar1;
  undefined1 uVar2;
  undefined4 uVar3;
  code *pcVar4;
  double *pdVar5;
  undefined8 uVar6;
  
  if (param_2 == 0) {
    switch(param_3) {
    case 0:
      QQuickDrawer::edgeChanged(param_1);
      return;
    case 1:
      QQuickDrawer::positionChanged(param_1);
      return;
    case 2:
      QQuickDrawer::dragMarginChanged(param_1);
      return;
    case 3:
      QQuickDrawer::interactiveChanged(param_1);
      return;
    default:
      return;
    }
  }
  if (param_2 == 10) {
    puVar1 = (undefined8 *)param_4[1];
    pcVar4 = (code *)*puVar1;
    if ((pcVar4 == QQuickDrawer::edgeChanged) && (puVar1[1] == 0)) {
      *(undefined4 *)*param_4 = 0;
      return;
    }
    if (pcVar4 == QQuickDrawer::positionChanged) {
      if (puVar1[1] == 0) {
        uVar3 = 1;
        goto LAB_001de59c;
      }
    }
    else if (pcVar4 == QQuickDrawer::dragMarginChanged) {
      if (puVar1[1] != 0) {
        return;
      }
      uVar3 = 2;
      goto LAB_001de59c;
    }
    if (pcVar4 != QQuickDrawer::interactiveChanged) {
      return;
    }
    if (puVar1[1] != 0) {
      return;
    }
    uVar3 = 3;
LAB_001de59c:
    *(undefined4 *)*param_4 = uVar3;
    return;
  }
  if (param_2 != 1) {
    if (param_2 == 2) {
      pdVar5 = (double *)*param_4;
      switch(param_3) {
      case 0:
        QQuickDrawer::setEdge(param_1,*(undefined4 *)pdVar5);
        return;
      case 1:
        QQuickDrawer::setPosition(param_1,*pdVar5);
        return;
      case 2:
        QQuickDrawer::setDragMargin(param_1,*pdVar5);
        return;
      case 3:
        QQuickDrawer::setInteractive(param_1,*(bool *)pdVar5);
        return;
      default:
        return;
      }
    }
    if (param_2 != 3) {
      return;
    }
    if (param_3 == 2) {
      QQuickDrawer::resetDragMargin(param_1);
      return;
    }
    return;
  }
  param_4 = (undefined8 *)*param_4;
  switch(param_3) {
  case 0:
    uVar3 = QQuickDrawer::edge(param_1);
    *(undefined4 *)param_4 = uVar3;
    break;
  case 1:
    uVar6 = QQuickDrawer::position(param_1);
    goto LAB_001de634;
  case 2:
    uVar6 = QQuickDrawer::dragMargin(param_1);
LAB_001de634:
    *param_4 = uVar6;
    break;
  case 3:
    uVar2 = QQuickDrawer::isInteractive(param_1);
    *(undefined1 *)param_4 = uVar2;
  }
  return;
}

