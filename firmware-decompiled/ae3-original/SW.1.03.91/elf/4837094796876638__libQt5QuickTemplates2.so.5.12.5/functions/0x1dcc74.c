// 功能：调用 QQuickDial::fromChanged 处理状态变化。
// rea decompile_all
// name: FUN_001dcc74
// address: 0x1dcc74
// body: available
// range: 0x1dcc74-0x1dd03f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c804707db37f70e31fa68885843bd9b41e4f021e7efcb74d26111a93c3f0a9e2
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1dcc98 to 0x1815c0 QQuickDial::fromChanged (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x1dcc9c to 0x1854f0 QQuickDial::toChanged (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x1dcca0 to 0x182e50 QQuickDial::valueChanged (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x1dcca4 to 0x186ec0 QQuickDial::positionChanged (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x1dcca8 to 0x186a10 QQuickDial::angleChanged (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x1dccac to 0x18a590 QQuickDial::stepSizeChanged (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x1dccb0 to 0x189c90 QQuickDial::snapModeChanged (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x1dccb4 to 0x1853a0 QQuickDial::wrapChanged (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x1dccb8 to 0x1869f0 QQuickDial::pressedChanged (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x1dccbc to 0x18a780 QQuickDial::handleChanged (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x1dccc0 to 0x186320 QQuickDial::moved (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x1dccc4 to 0x18a710 QQuickDial::liveChanged (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra
// limitations_truncated: true; decompile-index.json keeps the complete list
// pseudocode: provider-specific; not original source


void FUN_001dcc74(QQuickDial *param_1,int param_2,int param_3,undefined8 *param_4)

{
  undefined8 *puVar1;
  undefined1 uVar2;
  undefined4 uVar3;
  code *pcVar4;
  undefined8 uVar5;
  double *pdVar6;
  
  if (param_2 == 0) {
    switch(param_3) {
    case 0:
      QQuickDial::fromChanged(param_1);
      return;
    case 1:
      QQuickDial::toChanged(param_1);
      return;
    case 2:
      QQuickDial::valueChanged(param_1);
      return;
    case 3:
      QQuickDial::positionChanged(param_1);
      return;
    case 4:
      QQuickDial::angleChanged(param_1);
      return;
    case 5:
      QQuickDial::stepSizeChanged(param_1);
      return;
    case 6:
      QQuickDial::snapModeChanged(param_1);
      return;
    case 7:
      QQuickDial::wrapChanged(param_1);
      return;
    case 8:
      QQuickDial::pressedChanged(param_1);
      return;
    case 9:
      QQuickDial::handleChanged(param_1);
      return;
    case 10:
      QQuickDial::moved(param_1);
      return;
    case 0xb:
      QQuickDial::liveChanged(param_1);
      return;
    case 0xc:
      QQuickDial::inputModeChanged(param_1);
      return;
    case 0xd:
      QQuickDial::increase(param_1);
      return;
    case 0xe:
      QQuickDial::decrease(param_1);
      return;
    default:
      return;
    }
  }
  if (param_2 == 10) {
    puVar1 = (undefined8 *)param_4[1];
    pcVar4 = (code *)*puVar1;
    if ((pcVar4 == QQuickDial::fromChanged) && (puVar1[1] == 0)) {
      *(undefined4 *)*param_4 = 0;
      return;
    }
    if ((pcVar4 == QQuickDial::toChanged) && (puVar1[1] == 0)) {
      uVar3 = 1;
      goto LAB_001dcd20;
    }
    if ((pcVar4 == QQuickDial::valueChanged) && (puVar1[1] == 0)) {
      uVar3 = 2;
      goto LAB_001dcd20;
    }
    if ((pcVar4 == QQuickDial::positionChanged) && (puVar1[1] == 0)) {
      uVar3 = 3;
      goto LAB_001dcd20;
    }
    if ((pcVar4 == QQuickDial::angleChanged) && (puVar1[1] == 0)) {
      uVar3 = 4;
      goto LAB_001dcd20;
    }
    if (pcVar4 == QQuickDial::stepSizeChanged) {
      if (puVar1[1] == 0) {
        uVar3 = 5;
        goto LAB_001dcd20;
      }
LAB_001dcff8:
      if (pcVar4 != QQuickDial::wrapChanged) {
LAB_001dcde8:
        if ((pcVar4 == QQuickDial::pressedChanged) && (puVar1[1] == 0)) {
          uVar3 = 8;
          goto LAB_001dcd20;
        }
      }
    }
    else {
      if (pcVar4 == QQuickDial::snapModeChanged) {
        if (puVar1[1] == 0) {
          uVar3 = 6;
          goto LAB_001dcd20;
        }
        goto LAB_001dcff8;
      }
      if (pcVar4 != QQuickDial::wrapChanged) goto LAB_001dcde8;
      if (puVar1[1] == 0) {
        uVar3 = 7;
        goto LAB_001dcd20;
      }
    }
    if (pcVar4 == QQuickDial::handleChanged) {
      if (puVar1[1] == 0) {
        uVar3 = 9;
        goto LAB_001dcd20;
      }
LAB_001dd028:
      if (pcVar4 == QQuickDial::liveChanged) {
        return;
      }
    }
    else {
      if (pcVar4 == QQuickDial::moved) {
        if (puVar1[1] == 0) {
          uVar3 = 10;
          goto LAB_001dcd20;
        }
        goto LAB_001dd028;
      }
      if (pcVar4 == QQuickDial::liveChanged) {
        if (puVar1[1] != 0) {
          return;
        }
        uVar3 = 0xb;
        goto LAB_001dcd20;
      }
    }
    if ((pcVar4 != QQuickDial::inputModeChanged) || (puVar1[1] != 0)) {
      return;
    }
    uVar3 = 0xc;
LAB_001dcd20:
    *(undefined4 *)*param_4 = uVar3;
    return;
  }
  if (param_2 == 0xb) {
    param_4 = (undefined8 *)*param_4;
    if (param_3 == 9) {
      uVar3 = FUN_0019d774();
    }
    else {
      uVar3 = 0xffffffff;
    }
    goto LAB_001dce8c;
  }
  if (param_2 != 1) {
    if (param_2 != 2) {
      return;
    }
    pdVar6 = (double *)*param_4;
    switch(param_3) {
    case 0:
      QQuickDial::setFrom(param_1,*pdVar6);
      return;
    case 1:
      QQuickDial::setTo(param_1,*pdVar6);
      return;
    case 2:
      QQuickDial::setValue(param_1,*pdVar6);
      return;
    default:
      return;
    case 5:
      QQuickDial::setStepSize(param_1,*pdVar6);
      return;
    case 6:
      QQuickDial::setSnapMode(param_1,*(undefined4 *)pdVar6);
      return;
    case 7:
      QQuickDial::setWrap(param_1,*(bool *)pdVar6);
      return;
    case 9:
      QQuickDial::setHandle(param_1,(QQuickItem *)*pdVar6);
      return;
    case 10:
      QQuickDial::setLive(param_1,*(bool *)pdVar6);
      return;
    case 0xb:
      QQuickDial::setInputMode(param_1,*(undefined4 *)pdVar6);
      return;
    }
  }
  param_4 = (undefined8 *)*param_4;
  switch(param_3) {
  case 0:
    uVar5 = QQuickDial::from(param_1);
    break;
  case 1:
    uVar5 = QQuickDial::to(param_1);
    break;
  case 2:
    uVar5 = QQuickDial::value(param_1);
    break;
  case 3:
    uVar5 = QQuickDial::position(param_1);
    break;
  case 4:
    uVar5 = QQuickDial::angle(param_1);
    break;
  case 5:
    uVar5 = QQuickDial::stepSize(param_1);
    break;
  case 6:
    uVar3 = QQuickDial::snapMode(param_1);
    goto LAB_001dce8c;
  case 7:
    uVar2 = QQuickDial::wrap(param_1);
    goto LAB_001dcf10;
  case 8:
    uVar2 = QQuickDial::isPressed(param_1);
    goto LAB_001dcf10;
  case 9:
    uVar5 = QQuickDial::handle(param_1);
    *param_4 = uVar5;
    return;
  case 10:
    uVar2 = QQuickDial::live(param_1);
LAB_001dcf10:
    *(undefined1 *)param_4 = uVar2;
    return;
  case 0xb:
    uVar3 = QQuickDial::inputMode(param_1);
LAB_001dce8c:
    *(undefined4 *)param_4 = uVar3;
  default:
    goto switchD_001dcec4_default;
  }
  *param_4 = uVar5;
switchD_001dcec4_default:
  return;
}

