// 功能：调用 QQuickProgressBar::fromChanged 处理状态变化。
// rea decompile_all
// name: FUN_001e1434
// address: 0x1e1434
// body: available
// range: 0x1e1434-0x1e161f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c804707db37f70e31fa68885843bd9b41e4f021e7efcb74d26111a93c3f0a9e2
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1e1458 to 0x186240 QQuickProgressBar::fromChanged (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x1e145c to 0x1822f0 QQuickProgressBar::toChanged (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x1e1460 to 0x182d60 QQuickProgressBar::valueChanged (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x1e1464 to 0x181d60 QQuickProgressBar::positionChanged (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x1e1468 to 0x1849b0 QQuickProgressBar::visualPositionChanged (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x1e146c to 0x1822d0 QQuickProgressBar::indeterminateChanged (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x1e15ec to 0x181a80 QQuickProgressBar::setFrom (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x1e15f4 to 0x189d50 QQuickProgressBar::setTo (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x1e15fc to 0x181280 QQuickProgressBar::setValue (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x1e1604 to 0x1862d0 QQuickProgressBar::setIndeterminate (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect 
// limitations_truncated: true; decompile-index.json keeps the complete list
// pseudocode: provider-specific; not original source


void FUN_001e1434(QQuickProgressBar *param_1,int param_2,undefined4 param_3,undefined8 *param_4)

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
      QQuickProgressBar::fromChanged(param_1);
      return;
    case 1:
      QQuickProgressBar::toChanged(param_1);
      return;
    case 2:
      QQuickProgressBar::valueChanged(param_1);
      return;
    case 3:
      QQuickProgressBar::positionChanged(param_1);
      return;
    case 4:
      QQuickProgressBar::visualPositionChanged(param_1);
      return;
    case 5:
      QQuickProgressBar::indeterminateChanged(param_1);
      return;
    default:
      return;
    }
  }
  if (param_2 == 10) {
    puVar1 = (undefined8 *)param_4[1];
    pcVar4 = (code *)*puVar1;
    if ((pcVar4 == QQuickProgressBar::fromChanged) && (puVar1[1] == 0)) {
      *(undefined4 *)*param_4 = 0;
      return;
    }
    if ((pcVar4 == QQuickProgressBar::toChanged) && (puVar1[1] == 0)) {
      uVar3 = 1;
      goto LAB_001e14bc;
    }
    if (pcVar4 == QQuickProgressBar::valueChanged) {
      if (puVar1[1] == 0) {
        uVar3 = 2;
        goto LAB_001e14bc;
      }
LAB_001e1608:
      if (pcVar4 == QQuickProgressBar::visualPositionChanged) {
        return;
      }
    }
    else {
      if (pcVar4 == QQuickProgressBar::positionChanged) {
        if (puVar1[1] == 0) {
          uVar3 = 3;
          goto LAB_001e14bc;
        }
        goto LAB_001e1608;
      }
      if (pcVar4 == QQuickProgressBar::visualPositionChanged) {
        if (puVar1[1] != 0) {
          return;
        }
        uVar3 = 4;
        goto LAB_001e14bc;
      }
    }
    if ((pcVar4 != QQuickProgressBar::indeterminateChanged) || (puVar1[1] != 0)) {
      return;
    }
    uVar3 = 5;
LAB_001e14bc:
    *(undefined4 *)*param_4 = uVar3;
    return;
  }
  if (param_2 != 1) {
    if (param_2 != 2) {
      return;
    }
    pdVar5 = (double *)*param_4;
    switch(param_3) {
    case 0:
      QQuickProgressBar::setFrom(param_1,*pdVar5);
      return;
    case 1:
      QQuickProgressBar::setTo(param_1,*pdVar5);
      return;
    case 2:
      QQuickProgressBar::setValue(param_1,*pdVar5);
      return;
    default:
      return;
    case 5:
      QQuickProgressBar::setIndeterminate(param_1,*(bool *)pdVar5);
      return;
    }
  }
  param_4 = (undefined8 *)*param_4;
  switch(param_3) {
  case 0:
    uVar6 = QQuickProgressBar::from(param_1);
    break;
  case 1:
    uVar6 = QQuickProgressBar::to(param_1);
    break;
  case 2:
    uVar6 = QQuickProgressBar::value(param_1);
    break;
  case 3:
    uVar6 = QQuickProgressBar::position(param_1);
    break;
  case 4:
    uVar6 = QQuickProgressBar::visualPosition(param_1);
    break;
  case 5:
    uVar2 = QQuickProgressBar::isIndeterminate(param_1);
    *(undefined1 *)param_4 = uVar2;
  default:
    goto switchD_001e1578_default;
  }
  *param_4 = uVar6;
switchD_001e1578_default:
  return;
}

