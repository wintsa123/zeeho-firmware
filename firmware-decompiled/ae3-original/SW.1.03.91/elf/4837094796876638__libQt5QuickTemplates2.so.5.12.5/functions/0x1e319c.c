// 功能：调用 QQuickScrollIndicator::sizeChanged 处理状态变化。
// rea decompile_all
// name: FUN_001e319c
// address: 0x1e319c
// body: available
// range: 0x1e319c-0x1e33d7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c804707db37f70e31fa68885843bd9b41e4f021e7efcb74d26111a93c3f0a9e2
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1e31c0 to 0x189ad0 QQuickScrollIndicator::sizeChanged (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x1e31c4 to 0x18a730 QQuickScrollIndicator::positionChanged (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x1e31c8 to 0x188150 QQuickScrollIndicator::activeChanged (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x1e31cc to 0x186f10 QQuickScrollIndicator::orientationChanged (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x1e31d0 to 0x182010 QQuickScrollIndicator::minimumSizeChanged (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x1e31d4 to 0x183a50 QQuickScrollIndicator::visualSizeChanged (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x1e31d8 to 0x1847b0 QQuickScrollIndicator::visualPositionChanged (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x1e31e4 to 0x184d80 QQuickScrollIndicator::setSize (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x1e31f0 to 0x1822c0 QQuickScrollIndicator::setPosition (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x1e33ac to 0x1817c0 QQuickScrollIndicator::setActive (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x1e33b4 to 0x188d30 QQuickScrollIndicator::setOrientation (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a t
// limitations_truncated: true; decompile-index.json keeps the complete list
// pseudocode: provider-specific; not original source


void FUN_001e319c(QQuickScrollIndicator *param_1,int param_2,undefined4 param_3,undefined8 *param_4)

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
      QQuickScrollIndicator::sizeChanged(param_1);
      return;
    case 1:
      QQuickScrollIndicator::positionChanged(param_1);
      return;
    case 2:
      QQuickScrollIndicator::activeChanged(param_1);
      return;
    case 3:
      QQuickScrollIndicator::orientationChanged(param_1);
      return;
    case 4:
      QQuickScrollIndicator::minimumSizeChanged(param_1);
      return;
    case 5:
      QQuickScrollIndicator::visualSizeChanged(param_1);
      return;
    case 6:
      QQuickScrollIndicator::visualPositionChanged(param_1);
      return;
    case 7:
      pdVar5 = (double *)param_4[1];
      break;
    case 8:
      pdVar5 = (double *)param_4[1];
switchD_001e33a4_caseD_1:
      QQuickScrollIndicator::setPosition(param_1,*pdVar5);
      return;
    default:
      return;
    }
switchD_001e33a4_caseD_0:
    QQuickScrollIndicator::setSize(param_1,*pdVar5);
    return;
  }
  if (param_2 == 10) {
    puVar1 = (undefined8 *)param_4[1];
    pcVar4 = (code *)*puVar1;
    if ((pcVar4 == QQuickScrollIndicator::sizeChanged) && (puVar1[1] == 0)) {
      *(undefined4 *)*param_4 = 0;
      return;
    }
    if ((pcVar4 == QQuickScrollIndicator::positionChanged) && (puVar1[1] == 0)) {
      uVar3 = 1;
      goto LAB_001e3240;
    }
    if ((pcVar4 == QQuickScrollIndicator::activeChanged) && (puVar1[1] == 0)) {
      uVar3 = 2;
      goto LAB_001e3240;
    }
    if (pcVar4 == QQuickScrollIndicator::orientationChanged) {
      if (puVar1[1] == 0) {
        uVar3 = 3;
        goto LAB_001e3240;
      }
LAB_001e33c0:
      if (pcVar4 == QQuickScrollIndicator::visualSizeChanged) {
        return;
      }
    }
    else {
      if (pcVar4 == QQuickScrollIndicator::minimumSizeChanged) {
        if (puVar1[1] == 0) {
          uVar3 = 4;
          goto LAB_001e3240;
        }
        goto LAB_001e33c0;
      }
      if (pcVar4 == QQuickScrollIndicator::visualSizeChanged) {
        if (puVar1[1] != 0) {
          return;
        }
        uVar3 = 5;
        goto LAB_001e3240;
      }
    }
    if ((pcVar4 != QQuickScrollIndicator::visualPositionChanged) || (puVar1[1] != 0)) {
      return;
    }
    uVar3 = 6;
LAB_001e3240:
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
      goto switchD_001e33a4_caseD_0;
    case 1:
      goto switchD_001e33a4_caseD_1;
    case 2:
      QQuickScrollIndicator::setActive(param_1,*(bool *)pdVar5);
      return;
    case 3:
      QQuickScrollIndicator::setOrientation(param_1,*(undefined4 *)pdVar5);
      return;
    default:
      return;
    case 6:
      QQuickScrollIndicator::setMinimumSize(param_1,*pdVar5);
      return;
    }
  }
  param_4 = (undefined8 *)*param_4;
  switch(param_3) {
  case 0:
    uVar6 = QQuickScrollIndicator::size(param_1);
    break;
  case 1:
    uVar6 = QQuickScrollIndicator::position(param_1);
    break;
  case 2:
    uVar2 = QQuickScrollIndicator::isActive(param_1);
    goto LAB_001e3338;
  case 3:
    uVar3 = QQuickScrollIndicator::orientation(param_1);
    *(undefined4 *)param_4 = uVar3;
    return;
  case 4:
    uVar2 = QQuickScrollIndicator::isHorizontal(param_1);
    goto LAB_001e3338;
  case 5:
    uVar2 = QQuickScrollIndicator::isVertical(param_1);
LAB_001e3338:
    *(undefined1 *)param_4 = uVar2;
    return;
  case 6:
    uVar6 = QQuickScrollIndicator::minimumSize(param_1);
    break;
  case 7:
    uVar6 = QQuickScrollIndicator::visualSize();
    break;
  case 8:
    uVar6 = QQuickScrollIndicator::visualPosition(param_1);
    break;
  default:
    goto switchD_001e331c_default;
  }
  *param_4 = uVar6;
switchD_001e331c_default:
  return;
}

