// 功能：调用 QQuickMouseArea::hoveredChanged 处理状态变化。
// rea decompile_all
// name: FUN_0031fcc8
// address: 0x31fcc8
// body: available
// range: 0x31fcc8-0x3202cf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x31fcf4 to 0x202e90 QQuickMouseArea::hoveredChanged (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x31fcfc to 0x215de0 QQuickMouseArea::pressedChanged (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x31fd04 to 0x208e10 QQuickMouseArea::enabledChanged (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x31fd0c to 0x212160 QQuickMouseArea::scrollGestureEnabledChanged (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x31fd14 to 0x207350 QQuickMouseArea::pressedButtonsChanged (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x31fd1c to 0x20a0b0 QQuickMouseArea::acceptedButtonsChanged (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x31fd24 to 0x20d7f0 QQuickMouseArea::hoverEnabledChanged (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x31fd2c to 0x203ac0 QQuickMouseArea::cursorShapeChanged (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x31fd3c to 0x209010 QQuickMouseArea::positionChanged (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x31fd4c to 0x2047e0 QQuickMouseArea::mouseXChanged (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x31fd5c to 0x204f90 QQuickMouseArea::mouseYChanged (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x31fd64 to 0x
// limitations_truncated: true; decompile-index.json keeps the complete list
// pseudocode: provider-specific; not original source


void FUN_0031fcc8(QQuickItem *param_1,int param_2,int param_3,undefined8 *param_4)

{
  undefined8 *puVar1;
  undefined1 uVar2;
  undefined4 uVar3;
  code *pcVar4;
  undefined8 uVar5;
  int *piVar6;
  
  if (param_2 == 0) {
    switch(param_3) {
    case 0:
      QQuickMouseArea::hoveredChanged((QQuickMouseArea *)param_1);
      return;
    case 1:
      QQuickMouseArea::pressedChanged((QQuickMouseArea *)param_1);
      return;
    case 2:
      QQuickMouseArea::enabledChanged((QQuickMouseArea *)param_1);
      return;
    case 3:
      QQuickMouseArea::scrollGestureEnabledChanged((QQuickMouseArea *)param_1);
      return;
    case 4:
      QQuickMouseArea::pressedButtonsChanged((QQuickMouseArea *)param_1);
      return;
    case 5:
      QQuickMouseArea::acceptedButtonsChanged((QQuickMouseArea *)param_1);
      return;
    case 6:
      QQuickMouseArea::hoverEnabledChanged((QQuickMouseArea *)param_1);
      return;
    case 7:
      QQuickMouseArea::cursorShapeChanged((QQuickMouseArea *)param_1);
      return;
    case 8:
      QQuickMouseArea::positionChanged((QQuickMouseArea *)param_1,*(QQuickMouseEvent **)param_4[1]);
      return;
    case 9:
      QQuickMouseArea::mouseXChanged((QQuickMouseArea *)param_1,*(QQuickMouseEvent **)param_4[1]);
      return;
    case 10:
      QQuickMouseArea::mouseYChanged((QQuickMouseArea *)param_1,*(QQuickMouseEvent **)param_4[1]);
      return;
    case 0xb:
      QQuickMouseArea::preventStealingChanged((QQuickMouseArea *)param_1);
      return;
    case 0xc:
      QQuickMouseArea::propagateComposedEventsChanged((QQuickMouseArea *)param_1);
      return;
    case 0xd:
      QQuickMouseArea::pressed((QQuickMouseArea *)param_1,*(QQuickMouseEvent **)param_4[1]);
      return;
    case 0xe:
      QQuickMouseArea::pressAndHold((QQuickMouseArea *)param_1,*(QQuickMouseEvent **)param_4[1]);
      return;
    case 0xf:
      QQuickMouseArea::released((QQuickMouseArea *)param_1,*(QQuickMouseEvent **)param_4[1]);
      return;
    case 0x10:
      QQuickMouseArea::clicked((QQuickMouseArea *)param_1,*(QQuickMouseEvent **)param_4[1]);
      return;
    case 0x11:
      QQuickMouseArea::doubleClicked((QQuickMouseArea *)param_1,*(QQuickMouseEvent **)param_4[1]);
      return;
    case 0x12:
      QQuickMouseArea::wheel((QQuickMouseArea *)param_1,*(QQuickWheelEvent **)param_4[1]);
      return;
    case 0x13:
      QQuickMouseArea::entered((QQuickMouseArea *)param_1);
      return;
    case 0x14:
      QQuickMouseArea::exited((QQuickMouseArea *)param_1);
      return;
    case 0x15:
      QQuickMouseArea::canceled((QQuickMouseArea *)param_1);
      return;
    case 0x16:
      QQuickMouseArea::containsPressChanged((QQuickMouseArea *)param_1);
      return;
    case 0x17:
      QQuickMouseArea::pressAndHoldIntervalChanged((QQuickMouseArea *)param_1);
      return;
    default:
      return;
    }
  }
  if (param_2 == 10) {
    puVar1 = (undefined8 *)param_4[1];
    pcVar4 = (code *)*puVar1;
    if ((pcVar4 == QQuickMouseArea::hoveredChanged) && (puVar1[1] == 0)) {
      *(undefined4 *)*param_4 = 0;
      return;
    }
    if ((pcVar4 == QQuickMouseArea::pressedChanged) && (puVar1[1] == 0)) {
      uVar3 = 1;
      goto LAB_0031fe44;
    }
    if ((pcVar4 == QQuickMouseArea::enabledChanged) && (puVar1[1] == 0)) {
      uVar3 = 2;
      goto LAB_0031fe44;
    }
    if ((pcVar4 == QQuickMouseArea::scrollGestureEnabledChanged) && (puVar1[1] == 0)) {
      uVar3 = 3;
      goto LAB_0031fe44;
    }
    if ((pcVar4 == QQuickMouseArea::pressedButtonsChanged) && (puVar1[1] == 0)) {
      uVar3 = 4;
      goto LAB_0031fe44;
    }
    if (pcVar4 == QQuickMouseArea::acceptedButtonsChanged) {
      if (puVar1[1] == 0) {
        uVar3 = 5;
        goto LAB_0031fe44;
      }
LAB_0031feec:
      if ((pcVar4 == QQuickMouseArea::cursorShapeChanged) && (puVar1[1] == 0)) {
        uVar3 = 7;
        goto LAB_0031fe44;
      }
    }
    else {
      if (pcVar4 != QQuickMouseArea::hoverEnabledChanged) goto LAB_0031feec;
      if (puVar1[1] == 0) {
        uVar3 = 6;
        goto LAB_0031fe44;
      }
    }
    if (pcVar4 == QQuickMouseArea::positionChanged) {
      if (puVar1[1] == 0) {
        uVar3 = 8;
        goto LAB_0031fe44;
      }
LAB_0031ff2c:
      if ((pcVar4 == QQuickMouseArea::mouseYChanged) && (puVar1[1] == 0)) {
        uVar3 = 10;
        goto LAB_0031fe44;
      }
    }
    else {
      if (pcVar4 != QQuickMouseArea::mouseXChanged) goto LAB_0031ff2c;
      if (puVar1[1] == 0) {
        uVar3 = 9;
        goto LAB_0031fe44;
      }
    }
    if (pcVar4 == QQuickMouseArea::preventStealingChanged) {
      if (puVar1[1] == 0) {
        uVar3 = 0xb;
        goto LAB_0031fe44;
      }
    }
    else if ((pcVar4 == QQuickMouseArea::propagateComposedEventsChanged) && (puVar1[1] == 0)) {
      uVar3 = 0xc;
      goto LAB_0031fe44;
    }
    if ((pcVar4 == QQuickMouseArea::pressed) && (puVar1[1] == 0)) {
      uVar3 = 0xd;
      goto LAB_0031fe44;
    }
    if (pcVar4 == QQuickMouseArea::pressAndHold) {
      if (puVar1[1] == 0) {
        uVar3 = 0xe;
        goto LAB_0031fe44;
      }
LAB_00320288:
      if (pcVar4 != QQuickMouseArea::clicked) {
LAB_0031ffec:
        if ((pcVar4 == QQuickMouseArea::doubleClicked) && (puVar1[1] == 0)) {
          uVar3 = 0x11;
          goto LAB_0031fe44;
        }
      }
    }
    else {
      if (pcVar4 == QQuickMouseArea::released) {
        if (puVar1[1] == 0) {
          uVar3 = 0xf;
          goto LAB_0031fe44;
        }
        goto LAB_00320288;
      }
      if (pcVar4 != QQuickMouseArea::clicked) goto LAB_0031ffec;
      if (puVar1[1] == 0) {
        uVar3 = 0x10;
        goto LAB_0031fe44;
      }
    }
    if ((pcVar4 == QQuickMouseArea::wheel) && (puVar1[1] == 0)) {
      uVar3 = 0x12;
      goto LAB_0031fe44;
    }
    if ((pcVar4 == QQuickMouseArea::entered) && (puVar1[1] == 0)) {
      uVar3 = 0x13;
      goto LAB_0031fe44;
    }
    if (pcVar4 == QQuickMouseArea::exited) {
      if (puVar1[1] == 0) {
        uVar3 = 0x14;
        goto LAB_0031fe44;
      }
LAB_003202b8:
      if (pcVar4 == QQuickMouseArea::containsPressChanged) {
        return;
      }
    }
    else {
      if (pcVar4 == QQuickMouseArea::canceled) {
        if (puVar1[1] == 0) {
          uVar3 = 0x15;
          goto LAB_0031fe44;
        }
        goto LAB_003202b8;
      }
      if (pcVar4 == QQuickMouseArea::containsPressChanged) {
        if (puVar1[1] != 0) {
          return;
        }
        uVar3 = 0x16;
        goto LAB_0031fe44;
      }
    }
    if ((pcVar4 != QQuickMouseArea::pressAndHoldIntervalChanged) || (puVar1[1] != 0)) {
      return;
    }
    uVar3 = 0x17;
LAB_0031fe44:
    *(undefined4 *)*param_4 = uVar3;
    return;
  }
  if (param_2 != 1) {
    if (param_2 == 2) {
      piVar6 = (int *)*param_4;
      switch(param_3) {
      case 4:
        QQuickMouseArea::setEnabled((QQuickMouseArea *)param_1,SUB41(*piVar6,0));
        return;
      case 5:
        QQuickMouseArea::setScrollGestureEnabled((QQuickMouseArea *)param_1,SUB41(*piVar6,0));
        return;
      default:
        return;
      case 7:
        QQuickMouseArea::setAcceptedButtons((QQuickMouseArea *)param_1,*piVar6);
        return;
      case 8:
        QQuickMouseArea::setHoverEnabled((QQuickMouseArea *)param_1,SUB41(*piVar6,0));
        return;
      case 10:
        QQuickMouseArea::setPreventStealing((QQuickMouseArea *)param_1,SUB41(*piVar6,0));
        return;
      case 0xb:
        QQuickMouseArea::setPropagateComposedEvents((QQuickMouseArea *)param_1,SUB41(*piVar6,0));
        return;
      case 0xc:
        QQuickMouseArea::setCursorShape((QQuickMouseArea *)param_1,*piVar6);
        return;
      case 0xe:
        QQuickMouseArea::setPressAndHoldInterval((QQuickMouseArea *)param_1,*piVar6);
        return;
      }
    }
    if (param_2 != 3) {
      return;
    }
    if (param_3 == 0xc) {
      QQuickItem::unsetCursor(param_1);
      return;
    }
    if (param_3 == 0xe) {
      QQuickMouseArea::resetPressAndHoldInterval((QQuickMouseArea *)param_1);
      return;
    }
    return;
  }
  param_4 = (undefined8 *)*param_4;
  switch(param_3) {
  case 0:
    uVar5 = QQuickMouseArea::mouseX((QQuickMouseArea *)param_1);
    goto LAB_003200e8;
  case 1:
    uVar5 = QQuickMouseArea::mouseY((QQuickMouseArea *)param_1);
LAB_003200e8:
    *param_4 = uVar5;
    return;
  case 2:
    uVar2 = QQuickMouseArea::hovered((QQuickMouseArea *)param_1);
    break;
  case 3:
    uVar2 = QQuickMouseArea::pressed((QQuickMouseArea *)param_1);
    break;
  case 4:
    uVar2 = QQuickMouseArea::isEnabled((QQuickMouseArea *)param_1);
    break;
  case 5:
    uVar2 = QQuickMouseArea::isScrollGestureEnabled((QQuickMouseArea *)param_1);
    break;
  case 6:
    uVar3 = QQuickMouseArea::pressedButtons((QQuickMouseArea *)param_1);
    goto LAB_00320128;
  case 7:
    uVar3 = QQuickMouseArea::acceptedButtons();
    goto LAB_00320128;
  case 8:
    uVar2 = QQuickMouseArea::hoverEnabled((QQuickMouseArea *)param_1);
    break;
  case 9:
    uVar5 = QQuickMouseArea::drag((QQuickMouseArea *)param_1);
    *param_4 = uVar5;
    return;
  case 10:
    uVar2 = QQuickMouseArea::preventStealing((QQuickMouseArea *)param_1);
    break;
  case 0xb:
    uVar2 = QQuickMouseArea::propagateComposedEvents((QQuickMouseArea *)param_1);
    break;
  case 0xc:
    uVar3 = QQuickMouseArea::cursorShape();
    goto LAB_00320128;
  case 0xd:
    uVar2 = QQuickMouseArea::containsPress((QQuickMouseArea *)param_1);
    break;
  case 0xe:
    uVar3 = QQuickMouseArea::pressAndHoldInterval((QQuickMouseArea *)param_1);
LAB_00320128:
    *(undefined4 *)param_4 = uVar3;
  default:
    goto switchD_003200e0_default;
  }
  *(undefined1 *)param_4 = uVar2;
switchD_003200e0_default:
  return;
}

