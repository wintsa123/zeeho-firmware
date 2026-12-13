// 功能：调用 QQuickSlider::fromChanged 处理状态变化。
// rea decompile_all
// name: FUN_001e39c0
// address: 0x1e39c0
// body: available
// range: 0x1e39c0-0x1e3f73 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c804707db37f70e31fa68885843bd9b41e4f021e7efcb74d26111a93c3f0a9e2
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1e3a04 to 0x183e60 QQuickSlider::fromChanged (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x1e3a14 to 0x189430 QQuickSlider::toChanged (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x1e3a24 to 0x186550 QQuickSlider::valueChanged (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x1e3a34 to 0x185c30 QQuickSlider::positionChanged (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x1e3a44 to 0x183990 QQuickSlider::visualPositionChanged (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x1e3a54 to 0x189a40 QQuickSlider::stepSizeChanged (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x1e3a64 to 0x188780 QQuickSlider::snapModeChanged (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x1e3a74 to 0x187580 QQuickSlider::pressedChanged (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x1e3a84 to 0x188be0 QQuickSlider::orientationChanged (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x1e3a94 to 0x184480 QQuickSlider::handleChanged (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x1e3aa4 to 0x183670 QQuickSlider::moved (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x1e3ab4 to 0x187400 QQuickSlider::liveChanged (external=false, thunk=true, hasNoReturn=f
// limitations_truncated: true; decompile-index.json keeps the complete list
// pseudocode: provider-specific; not original source


void FUN_001e39c0(QQuickSlider *param_1,int param_2,int param_3,long *param_4)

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
      QQuickSlider::fromChanged(param_1);
      return;
    case 1:
      QQuickSlider::toChanged(param_1);
      return;
    case 2:
      QQuickSlider::valueChanged(param_1);
      return;
    case 3:
      QQuickSlider::positionChanged(param_1);
      return;
    case 4:
      QQuickSlider::visualPositionChanged(param_1);
      return;
    case 5:
      QQuickSlider::stepSizeChanged(param_1);
      return;
    case 6:
      QQuickSlider::snapModeChanged(param_1);
      return;
    case 7:
      QQuickSlider::pressedChanged(param_1);
      return;
    case 8:
      QQuickSlider::orientationChanged(param_1);
      return;
    case 9:
      QQuickSlider::handleChanged(param_1);
      return;
    case 10:
      QQuickSlider::moved(param_1);
      return;
    case 0xb:
      QQuickSlider::liveChanged(param_1);
      return;
    case 0xc:
      QQuickSlider::touchDragThresholdChanged(param_1);
      return;
    case 0xd:
      QQuickSlider::implicitHandleWidthChanged(param_1);
      return;
    case 0xe:
      QQuickSlider::implicitHandleHeightChanged(param_1);
      return;
    case 0xf:
      QQuickSlider::increase(param_1);
      return;
    case 0x10:
      QQuickSlider::decrease(param_1);
      return;
    case 0x11:
      goto switchD_001e39f4_caseD_11;
    default:
      return;
    }
  }
  if (param_2 == 10) {
    puVar5 = (undefined8 *)param_4[1];
    pcVar3 = (code *)*puVar5;
    if ((pcVar3 == QQuickSlider::fromChanged) && (puVar5[1] == 0)) {
      *(undefined4 *)*param_4 = 0;
      return;
    }
    if ((pcVar3 == QQuickSlider::toChanged) && (puVar5[1] == 0)) {
      uVar2 = 1;
      goto LAB_001e3b7c;
    }
    if ((pcVar3 == QQuickSlider::valueChanged) && (puVar5[1] == 0)) {
      uVar2 = 2;
      goto LAB_001e3b7c;
    }
    if ((pcVar3 == QQuickSlider::positionChanged) && (puVar5[1] == 0)) {
      uVar2 = 3;
      goto LAB_001e3b7c;
    }
    if ((pcVar3 == QQuickSlider::visualPositionChanged) && (puVar5[1] == 0)) {
      uVar2 = 4;
      goto LAB_001e3b7c;
    }
    if (pcVar3 == QQuickSlider::stepSizeChanged) {
      if (puVar5[1] == 0) {
        uVar2 = 5;
        goto LAB_001e3b7c;
      }
    }
    else if ((pcVar3 == QQuickSlider::snapModeChanged) && (puVar5[1] == 0)) {
      uVar2 = 6;
      goto LAB_001e3b7c;
    }
    if (pcVar3 == QQuickSlider::pressedChanged) {
      if (puVar5[1] == 0) {
        uVar2 = 7;
        goto LAB_001e3b7c;
      }
LAB_001e3f14:
      if (pcVar3 != QQuickSlider::handleChanged) {
LAB_001e3c84:
        if ((pcVar3 == QQuickSlider::moved) && (puVar5[1] == 0)) {
          uVar2 = 10;
          goto LAB_001e3b7c;
        }
      }
    }
    else {
      if (pcVar3 == QQuickSlider::orientationChanged) {
        if (puVar5[1] == 0) {
          uVar2 = 8;
          goto LAB_001e3b7c;
        }
        goto LAB_001e3f14;
      }
      if (pcVar3 != QQuickSlider::handleChanged) goto LAB_001e3c84;
      if (puVar5[1] == 0) {
        uVar2 = 9;
        goto LAB_001e3b7c;
      }
    }
    if (pcVar3 == QQuickSlider::liveChanged) {
      if (puVar5[1] == 0) {
        uVar2 = 0xb;
        goto LAB_001e3b7c;
      }
LAB_001e3f44:
      if (pcVar3 == QQuickSlider::implicitHandleWidthChanged) {
        return;
      }
    }
    else {
      if (pcVar3 == QQuickSlider::touchDragThresholdChanged) {
        if (puVar5[1] == 0) {
          uVar2 = 0xc;
          goto LAB_001e3b7c;
        }
        goto LAB_001e3f44;
      }
      if (pcVar3 == QQuickSlider::implicitHandleWidthChanged) {
        if (puVar5[1] != 0) {
          return;
        }
        uVar2 = 0xd;
        goto LAB_001e3b7c;
      }
    }
    if (pcVar3 != QQuickSlider::implicitHandleHeightChanged) {
      return;
    }
    if (puVar5[1] != 0) {
      return;
    }
    uVar2 = 0xe;
LAB_001e3b7c:
    *(undefined4 *)*param_4 = uVar2;
    return;
  }
  if (param_2 == 0xb) {
    puVar5 = (undefined8 *)*param_4;
    if (param_3 == 9) {
      uVar2 = FUN_0019d774();
    }
    else {
      uVar2 = 0xffffffff;
    }
    goto LAB_001e3cfc;
  }
  if (param_2 != 1) {
    if (param_2 == 2) {
      pdVar4 = (double *)*param_4;
      switch(param_3) {
      case 0:
        QQuickSlider::setFrom(param_1,*pdVar4);
        return;
      case 1:
        QQuickSlider::setTo(param_1,*pdVar4);
        return;
      case 2:
        QQuickSlider::setValue(param_1,*pdVar4);
        return;
      default:
        return;
      case 5:
        QQuickSlider::setStepSize(param_1,*pdVar4);
        return;
      case 6:
        QQuickSlider::setSnapMode(param_1,*(undefined4 *)pdVar4);
        return;
      case 7:
        QQuickSlider::setPressed(param_1,*(bool *)pdVar4);
        return;
      case 8:
        QQuickSlider::setOrientation(param_1,*(undefined4 *)pdVar4);
        return;
      case 9:
        QQuickSlider::setHandle(param_1,(QQuickItem *)*pdVar4);
        return;
      case 10:
        QQuickSlider::setLive(param_1,*(bool *)pdVar4);
        return;
      case 0xd:
        QQuickSlider::setTouchDragThreshold(param_1,*pdVar4);
        return;
      }
    }
    if (param_2 != 3) {
      return;
    }
    if (param_3 == 0xd) {
      QQuickSlider::resetTouchDragThreshold(param_1);
      return;
    }
    return;
  }
  puVar5 = (undefined8 *)*param_4;
  switch(param_3) {
  case 0:
    uVar6 = QQuickSlider::from(param_1);
    break;
  case 1:
    uVar6 = QQuickSlider::to(param_1);
    break;
  case 2:
    uVar6 = QQuickSlider::value(param_1);
    break;
  case 3:
    uVar6 = QQuickSlider::position(param_1);
    break;
  case 4:
    uVar6 = QQuickSlider::visualPosition(param_1);
    break;
  case 5:
    uVar6 = QQuickSlider::stepSize(param_1);
    break;
  case 6:
    uVar2 = QQuickSlider::snapMode(param_1);
    goto LAB_001e3cfc;
  case 7:
    uVar1 = QQuickSlider::isPressed(param_1);
    goto LAB_001e3d98;
  case 8:
    uVar2 = QQuickSlider::orientation(param_1);
LAB_001e3cfc:
    *(undefined4 *)puVar5 = uVar2;
    return;
  case 9:
    uVar6 = QQuickSlider::handle(param_1);
    *puVar5 = uVar6;
    return;
  case 10:
    uVar1 = QQuickSlider::live(param_1);
    goto LAB_001e3d98;
  case 0xb:
    uVar1 = QQuickSlider::isHorizontal(param_1);
    goto LAB_001e3d98;
  case 0xc:
    uVar1 = QQuickSlider::isVertical(param_1);
LAB_001e3d98:
    *(undefined1 *)puVar5 = uVar1;
    return;
  case 0xd:
    uVar6 = QQuickSlider::touchDragThreshold(param_1);
    break;
  case 0xe:
    uVar6 = QQuickSlider::implicitHandleWidth(param_1);
    break;
  case 0xf:
    uVar6 = QQuickSlider::implicitHandleHeight(param_1);
    break;
  default:
    goto switchD_001e39f4_default;
  }
  *puVar5 = uVar6;
switchD_001e39f4_default:
  return;
switchD_001e39f4_caseD_11:
  uVar6 = QQuickSlider::valueAt(*(double *)param_4[1]);
  if ((undefined8 *)*param_4 == (undefined8 *)0x0) {
    return;
  }
  *(undefined8 *)*param_4 = uVar6;
  return;
}

