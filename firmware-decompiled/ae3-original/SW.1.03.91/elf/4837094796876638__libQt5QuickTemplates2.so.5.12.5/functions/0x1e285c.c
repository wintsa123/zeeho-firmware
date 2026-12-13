// 功能：调用 QQuickScrollBar::sizeChanged 处理状态变化。
// rea decompile_all
// name: FUN_001e285c
// address: 0x1e285c
// body: available
// range: 0x1e285c-0x1e2c2b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c804707db37f70e31fa68885843bd9b41e4f021e7efcb74d26111a93c3f0a9e2
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1e2888 to 0x183790 QQuickScrollBar::sizeChanged (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x1e2890 to 0x189700 QQuickScrollBar::positionChanged (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x1e2898 to 0x186160 QQuickScrollBar::stepSizeChanged (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x1e28a0 to 0x183040 QQuickScrollBar::activeChanged (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x1e28a8 to 0x186020 QQuickScrollBar::pressedChanged (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x1e28b0 to 0x1846f0 QQuickScrollBar::orientationChanged (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x1e28b8 to 0x183cc0 QQuickScrollBar::snapModeChanged (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x1e28c0 to 0x182880 QQuickScrollBar::interactiveChanged (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x1e28c8 to 0x182a30 QQuickScrollBar::policyChanged (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x1e28d0 to 0x189740 QQuickScrollBar::minimumSizeChanged (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x1e28d8 to 0x18a5e0 QQuickScrollBar::visualSizeChanged (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x1e28e0 to 0x186190 QQuickScrollBar:
// limitations_truncated: true; decompile-index.json keeps the complete list
// pseudocode: provider-specific; not original source


void FUN_001e285c(QQuickScrollBar *param_1,int param_2,int param_3,undefined8 *param_4)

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
      QQuickScrollBar::sizeChanged(param_1);
      return;
    case 1:
      QQuickScrollBar::positionChanged(param_1);
      return;
    case 2:
      QQuickScrollBar::stepSizeChanged(param_1);
      return;
    case 3:
      QQuickScrollBar::activeChanged(param_1);
      return;
    case 4:
      QQuickScrollBar::pressedChanged(param_1);
      return;
    case 5:
      QQuickScrollBar::orientationChanged(param_1);
      return;
    case 6:
      QQuickScrollBar::snapModeChanged(param_1);
      return;
    case 7:
      QQuickScrollBar::interactiveChanged(param_1);
      return;
    case 8:
      QQuickScrollBar::policyChanged(param_1);
      return;
    case 9:
      QQuickScrollBar::minimumSizeChanged(param_1);
      return;
    case 10:
      QQuickScrollBar::visualSizeChanged(param_1);
      return;
    case 0xb:
      QQuickScrollBar::visualPositionChanged(param_1);
      return;
    case 0xc:
      QQuickScrollBar::increase(param_1);
      return;
    case 0xd:
      QQuickScrollBar::decrease(param_1);
      return;
    case 0xe:
      pdVar5 = (double *)param_4[1];
      break;
    case 0xf:
      pdVar5 = (double *)param_4[1];
switchD_001e2b6c_caseD_1:
      QQuickScrollBar::setPosition(param_1,*pdVar5);
      return;
    default:
      return;
    }
switchD_001e2b6c_caseD_0:
    QQuickScrollBar::setSize(param_1,*pdVar5);
    return;
  }
  if (param_2 == 10) {
    puVar1 = (undefined8 *)param_4[1];
    pcVar4 = (code *)*puVar1;
    if ((pcVar4 == QQuickScrollBar::sizeChanged) && (puVar1[1] == 0)) {
      *(undefined4 *)*param_4 = 0;
      return;
    }
    if ((pcVar4 == QQuickScrollBar::positionChanged) && (puVar1[1] == 0)) {
      uVar3 = 1;
      goto LAB_001e2960;
    }
    if ((pcVar4 == QQuickScrollBar::stepSizeChanged) && (puVar1[1] == 0)) {
      uVar3 = 2;
      goto LAB_001e2960;
    }
    if ((pcVar4 == QQuickScrollBar::activeChanged) && (puVar1[1] == 0)) {
      uVar3 = 3;
      goto LAB_001e2960;
    }
    if (pcVar4 == QQuickScrollBar::pressedChanged) {
      if (puVar1[1] == 0) {
        uVar3 = 4;
        goto LAB_001e2960;
      }
LAB_001e2be4:
      if (pcVar4 != QQuickScrollBar::snapModeChanged) {
LAB_001e2a08:
        if ((pcVar4 == QQuickScrollBar::interactiveChanged) && (puVar1[1] == 0)) {
          uVar3 = 7;
          goto LAB_001e2960;
        }
      }
    }
    else {
      if (pcVar4 == QQuickScrollBar::orientationChanged) {
        if (puVar1[1] == 0) {
          uVar3 = 5;
          goto LAB_001e2960;
        }
        goto LAB_001e2be4;
      }
      if (pcVar4 != QQuickScrollBar::snapModeChanged) goto LAB_001e2a08;
      if (puVar1[1] == 0) {
        uVar3 = 6;
        goto LAB_001e2960;
      }
    }
    if (pcVar4 == QQuickScrollBar::policyChanged) {
      if (puVar1[1] == 0) {
        uVar3 = 8;
        goto LAB_001e2960;
      }
LAB_001e2c14:
      if (pcVar4 == QQuickScrollBar::visualSizeChanged) {
        return;
      }
    }
    else {
      if (pcVar4 == QQuickScrollBar::minimumSizeChanged) {
        if (puVar1[1] == 0) {
          uVar3 = 9;
          goto LAB_001e2960;
        }
        goto LAB_001e2c14;
      }
      if (pcVar4 == QQuickScrollBar::visualSizeChanged) {
        if (puVar1[1] != 0) {
          return;
        }
        uVar3 = 10;
        goto LAB_001e2960;
      }
    }
    if ((pcVar4 != QQuickScrollBar::visualPositionChanged) || (puVar1[1] != 0)) {
      return;
    }
    uVar3 = 0xb;
LAB_001e2960:
    *(undefined4 *)*param_4 = uVar3;
    return;
  }
  if (param_2 != 1) {
    if (param_2 != 2) {
      if (param_2 != 3) {
        return;
      }
      if (param_3 == 7) {
        QQuickScrollBar::resetInteractive(param_1);
        return;
      }
      return;
    }
    pdVar5 = (double *)*param_4;
    switch(param_3) {
    case 0:
      goto switchD_001e2b6c_caseD_0;
    case 1:
      goto switchD_001e2b6c_caseD_1;
    case 2:
      QQuickScrollBar::setStepSize(param_1,*pdVar5);
      return;
    case 3:
      QQuickScrollBar::setActive(param_1,*(bool *)pdVar5);
      return;
    case 4:
      QQuickScrollBar::setPressed(param_1,*(bool *)pdVar5);
      return;
    case 5:
      QQuickScrollBar::setOrientation(param_1,*(undefined4 *)pdVar5);
      return;
    case 6:
      QQuickScrollBar::setSnapMode(param_1,*(undefined4 *)pdVar5);
      return;
    case 7:
      QQuickScrollBar::setInteractive(SUB81(param_1,0));
      return;
    case 8:
      QQuickScrollBar::setPolicy(param_1,*(undefined4 *)pdVar5);
      return;
    default:
      return;
    case 0xb:
      QQuickScrollBar::setMinimumSize(param_1,*pdVar5);
      return;
    }
  }
  param_4 = (undefined8 *)*param_4;
  switch(param_3) {
  case 0:
    uVar6 = QQuickScrollBar::size(param_1);
    break;
  case 1:
    uVar6 = QQuickScrollBar::position(param_1);
    break;
  case 2:
    uVar6 = QQuickScrollBar::stepSize(param_1);
    break;
  case 3:
    uVar2 = QQuickScrollBar::isActive(param_1);
    goto LAB_001e2ae0;
  case 4:
    uVar2 = QQuickScrollBar::isPressed(param_1);
    goto LAB_001e2ae0;
  case 5:
    uVar3 = QQuickScrollBar::orientation(param_1);
    goto LAB_001e2afc;
  case 6:
    uVar3 = QQuickScrollBar::snapMode(param_1);
    goto LAB_001e2afc;
  case 7:
    uVar2 = QQuickScrollBar::isInteractive(param_1);
    goto LAB_001e2ae0;
  case 8:
    uVar3 = QQuickScrollBar::policy(param_1);
LAB_001e2afc:
    *(undefined4 *)param_4 = uVar3;
    return;
  case 9:
    uVar2 = QQuickScrollBar::isHorizontal(param_1);
    goto LAB_001e2ae0;
  case 10:
    uVar2 = QQuickScrollBar::isVertical(param_1);
LAB_001e2ae0:
    *(undefined1 *)param_4 = uVar2;
    return;
  case 0xb:
    uVar6 = QQuickScrollBar::minimumSize(param_1);
    break;
  case 0xc:
    uVar6 = QQuickScrollBar::visualSize();
    break;
  case 0xd:
    uVar6 = QQuickScrollBar::visualPosition(param_1);
    break;
  default:
    goto switchD_001e2abc_default;
  }
  *param_4 = uVar6;
switchD_001e2abc_default:
  return;
}

