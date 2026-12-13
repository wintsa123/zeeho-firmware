// 功能：调用 QQuickRangeSlider::fromChanged 处理状态变化。
// rea decompile_all
// name: FUN_001e1dd8
// address: 0x1e1dd8
// body: available
// range: 0x1e1dd8-0x1e2183 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c804707db37f70e31fa68885843bd9b41e4f021e7efcb74d26111a93c3f0a9e2
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1e1e1c to 0x185c60 QQuickRangeSlider::fromChanged (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x1e1e2c to 0x186150 QQuickRangeSlider::toChanged (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x1e1e3c to 0x188ab0 QQuickRangeSlider::stepSizeChanged (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x1e1e4c to 0x182c80 QQuickRangeSlider::snapModeChanged (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x1e1e5c to 0x185cd0 QQuickRangeSlider::orientationChanged (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x1e1e6c to 0x187cf0 QQuickRangeSlider::liveChanged (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x1e1e7c to 0x1837f0 QQuickRangeSlider::touchDragThresholdChanged (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x1e1e98 to 0x185af0 QQuickRangeSlider::setValues (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x1e20bc to 0x188ee0 QQuickRangeSlider::setFrom (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x1e20d0 to 0x185110 QQuickRangeSlider::setTo (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x1e20e4 to 0x187f90 QQuickRangeSlider::setStepSize (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x1e20f8 to 0x186a00 QQuickRangeSlider::setSna
// limitations_truncated: true; decompile-index.json keeps the complete list
// pseudocode: provider-specific; not original source


void FUN_001e1dd8(QQuickRangeSlider *param_1,int param_2,int param_3,long *param_4)

{
  undefined1 uVar1;
  undefined4 uVar2;
  code *pcVar3;
  double *pdVar4;
  undefined8 *puVar5;
  undefined8 uVar6;
  
  if (param_2 == 0) {
    switch(param_3) {
    case 0:
      QQuickRangeSlider::fromChanged(param_1);
      return;
    case 1:
      QQuickRangeSlider::toChanged(param_1);
      return;
    case 2:
      QQuickRangeSlider::stepSizeChanged(param_1);
      return;
    case 3:
      QQuickRangeSlider::snapModeChanged(param_1);
      return;
    case 4:
      QQuickRangeSlider::orientationChanged(param_1);
      return;
    case 5:
      QQuickRangeSlider::liveChanged(param_1);
      return;
    case 6:
      QQuickRangeSlider::touchDragThresholdChanged(param_1);
      return;
    case 7:
      QQuickRangeSlider::setValues(param_1,*(double *)param_4[1],*(double *)param_4[2]);
      return;
    case 8:
      goto switchD_001e1e0c_caseD_8;
    default:
      return;
    }
  }
  if (param_2 == 10) {
    puVar5 = (undefined8 *)param_4[1];
    pcVar3 = (code *)*puVar5;
    if ((pcVar3 == QQuickRangeSlider::fromChanged) && (puVar5[1] == 0)) {
      *(undefined4 *)*param_4 = 0;
      return;
    }
    if ((pcVar3 == QQuickRangeSlider::toChanged) && (puVar5[1] == 0)) {
      uVar2 = 1;
      goto LAB_001e1f10;
    }
    if ((pcVar3 == QQuickRangeSlider::stepSizeChanged) && (puVar5[1] == 0)) {
      uVar2 = 2;
      goto LAB_001e1f10;
    }
    if (pcVar3 == QQuickRangeSlider::snapModeChanged) {
      if (puVar5[1] == 0) {
        uVar2 = 3;
        goto LAB_001e1f10;
      }
LAB_001e2154:
      if (pcVar3 == QQuickRangeSlider::liveChanged) {
        return;
      }
    }
    else {
      if (pcVar3 == QQuickRangeSlider::orientationChanged) {
        if (puVar5[1] == 0) {
          uVar2 = 4;
          goto LAB_001e1f10;
        }
        goto LAB_001e2154;
      }
      if (pcVar3 == QQuickRangeSlider::liveChanged) {
        if (puVar5[1] != 0) {
          return;
        }
        uVar2 = 5;
        goto LAB_001e1f10;
      }
    }
    if (pcVar3 != QQuickRangeSlider::touchDragThresholdChanged) {
      return;
    }
    if (puVar5[1] != 0) {
      return;
    }
    uVar2 = 6;
LAB_001e1f10:
    *(undefined4 *)*param_4 = uVar2;
    return;
  }
  if (param_2 == 0xb) {
    puVar5 = (undefined8 *)*param_4;
    if (param_3 - 2U < 2) {
      uVar2 = FUN_001e23fc();
    }
    else {
      uVar2 = 0xffffffff;
    }
    goto LAB_001e1fb4;
  }
  if (param_2 != 1) {
    if (param_2 == 2) {
      pdVar4 = (double *)*param_4;
      switch(param_3) {
      case 0:
        QQuickRangeSlider::setFrom(param_1,*pdVar4);
        return;
      case 1:
        QQuickRangeSlider::setTo(param_1,*pdVar4);
        return;
      default:
        return;
      case 4:
        QQuickRangeSlider::setStepSize(param_1,*pdVar4);
        return;
      case 5:
        QQuickRangeSlider::setSnapMode(param_1,*(undefined4 *)pdVar4);
        return;
      case 6:
        QQuickRangeSlider::setOrientation(param_1,*(undefined4 *)pdVar4);
        return;
      case 7:
        QQuickRangeSlider::setLive(param_1,*(bool *)pdVar4);
        return;
      case 10:
        QQuickRangeSlider::setTouchDragThreshold(param_1,*pdVar4);
        return;
      }
    }
    if (param_2 != 3) {
      return;
    }
    if (param_3 == 10) {
      QQuickRangeSlider::resetTouchDragThreshold(param_1);
      return;
    }
    return;
  }
  puVar5 = (undefined8 *)*param_4;
  switch(param_3) {
  case 0:
    uVar6 = QQuickRangeSlider::from(param_1);
    break;
  case 1:
    uVar6 = QQuickRangeSlider::to(param_1);
    break;
  case 2:
    uVar6 = QQuickRangeSlider::first(param_1);
    goto LAB_001e2014;
  case 3:
    uVar6 = QQuickRangeSlider::second(param_1);
LAB_001e2014:
    *puVar5 = uVar6;
    return;
  case 4:
    uVar6 = QQuickRangeSlider::stepSize(param_1);
    break;
  case 5:
    uVar2 = QQuickRangeSlider::snapMode(param_1);
    goto LAB_001e1fb4;
  case 6:
    uVar2 = QQuickRangeSlider::orientation(param_1);
LAB_001e1fb4:
    *(undefined4 *)puVar5 = uVar2;
    return;
  case 7:
    uVar1 = QQuickRangeSlider::live(param_1);
    goto LAB_001e2054;
  case 8:
    uVar1 = QQuickRangeSlider::isHorizontal(param_1);
    goto LAB_001e2054;
  case 9:
    uVar1 = QQuickRangeSlider::isVertical(param_1);
LAB_001e2054:
    *(undefined1 *)puVar5 = uVar1;
    return;
  case 10:
    uVar6 = QQuickRangeSlider::touchDragThreshold(param_1);
    break;
  default:
    goto switchD_001e1e0c_default;
  }
  *puVar5 = uVar6;
switchD_001e1e0c_default:
  return;
switchD_001e1e0c_caseD_8:
  uVar6 = QQuickRangeSlider::valueAt(param_1,*(double *)param_4[1]);
  if ((undefined8 *)*param_4 == (undefined8 *)0x0) {
    return;
  }
  *(undefined8 *)*param_4 = uVar6;
  return;
}

