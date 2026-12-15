// 功能：调用 QStyleHints::cursorFlashTimeChanged 处理状态变化。
// rea decompile_all
// name: FUN_003d6054
// address: 0x3d6054
// body: available
// range: 0x3d6054-0x3d6387 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x3d6088 to 0x1e95a0 QStyleHints::cursorFlashTimeChanged (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x3d6094 to 0x1eac60 QStyleHints::keyboardInputIntervalChanged (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x3d60a0 to 0x1e60c0 QStyleHints::mouseDoubleClickIntervalChanged (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x3d60ac to 0x1e99c0 QStyleHints::mousePressAndHoldIntervalChanged (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x3d60b8 to 0x1ebb30 QStyleHints::startDragDistanceChanged (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x3d60c4 to 0x1e5420 QStyleHints::startDragTimeChanged (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x3d60d0 to 0x1e8c30 QStyleHints::tabFocusBehaviorChanged (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x3d60dc to 0x1df8f0 QStyleHints::useHoverEffectsChanged (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x3d60e8 to 0x1e8bb0 QStyleHints::wheelScrollLinesChanged (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x3d60f4 to 0x1df910 QStyleHints::mouseQuickSelectionThresholdChanged (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x3d6348 to 0x1e0cd0 QStyleHints::setUseHoverEffects (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listi
// limitations_truncated: true; decompile-index.json keeps the complete list
// pseudocode: provider-specific; not original source


void FUN_003d6054(QStyleHints *param_1,int param_2,uint param_3,undefined8 *param_4)

{
  undefined8 *puVar1;
  undefined1 uVar2;
  undefined2 uVar3;
  undefined4 uVar4;
  int *piVar5;
  code *pcVar6;
  undefined8 uVar7;
  
  if (param_2 == 0) {
    if (9 < param_3) {
      return;
    }
    piVar5 = (int *)param_4[1];
    switch(param_3) {
    case 0:
      QStyleHints::cursorFlashTimeChanged(param_1,*piVar5);
      return;
    case 1:
      QStyleHints::keyboardInputIntervalChanged(param_1,*piVar5);
      return;
    case 2:
      QStyleHints::mouseDoubleClickIntervalChanged(param_1,*piVar5);
      return;
    case 3:
      QStyleHints::mousePressAndHoldIntervalChanged(param_1,*piVar5);
      return;
    case 4:
      QStyleHints::startDragDistanceChanged(param_1,*piVar5);
      return;
    case 5:
      QStyleHints::startDragTimeChanged(param_1,*piVar5);
      return;
    case 6:
      QStyleHints::tabFocusBehaviorChanged(param_1,*piVar5);
      return;
    case 7:
      QStyleHints::useHoverEffectsChanged(param_1,SUB41(*piVar5,0));
      return;
    case 8:
      QStyleHints::wheelScrollLinesChanged(param_1,*piVar5);
      return;
    case 9:
      QStyleHints::mouseQuickSelectionThresholdChanged(param_1,*piVar5);
      return;
    }
  }
  if (param_2 == 10) {
    puVar1 = (undefined8 *)param_4[1];
    pcVar6 = (code *)*puVar1;
    if ((pcVar6 == QStyleHints::cursorFlashTimeChanged) && (puVar1[1] == 0)) {
      *(undefined4 *)*param_4 = 0;
      return;
    }
    if ((pcVar6 == QStyleHints::keyboardInputIntervalChanged) && (puVar1[1] == 0)) {
      uVar4 = 1;
      goto LAB_003d6144;
    }
    if ((pcVar6 == QStyleHints::mouseDoubleClickIntervalChanged) && (puVar1[1] == 0)) {
      uVar4 = 2;
      goto LAB_003d6144;
    }
    if (pcVar6 == QStyleHints::mousePressAndHoldIntervalChanged) {
      if (puVar1[1] == 0) {
        uVar4 = 3;
        goto LAB_003d6144;
      }
LAB_003d61ac:
      if ((pcVar6 == QStyleHints::startDragTimeChanged) && (puVar1[1] == 0)) {
        uVar4 = 5;
        goto LAB_003d6144;
      }
    }
    else {
      if (pcVar6 != QStyleHints::startDragDistanceChanged) goto LAB_003d61ac;
      if (puVar1[1] == 0) {
        uVar4 = 4;
        goto LAB_003d6144;
      }
    }
    if ((pcVar6 == QStyleHints::tabFocusBehaviorChanged) && (puVar1[1] == 0)) {
      uVar4 = 6;
    }
    else if ((pcVar6 == QStyleHints::useHoverEffectsChanged) && (puVar1[1] == 0)) {
      uVar4 = 7;
    }
    else if (pcVar6 == QStyleHints::wheelScrollLinesChanged) {
      if (puVar1[1] != 0) {
        return;
      }
      uVar4 = 8;
    }
    else {
      if (pcVar6 != QStyleHints::mouseQuickSelectionThresholdChanged) {
        return;
      }
      if (puVar1[1] != 0) {
        return;
      }
      uVar4 = 9;
    }
LAB_003d6144:
    *(undefined4 *)*param_4 = uVar4;
    return;
  }
  if (param_2 != 1) {
    if (param_2 != 2) {
      return;
    }
    if (param_3 == 0x12) {
      QStyleHints::setUseHoverEffects(param_1,SUB41(*(int *)*param_4,0));
      return;
    }
    if (param_3 == 0x14) {
      QStyleHints::setMouseQuickSelectionThreshold(param_1,*(int *)*param_4);
      return;
    }
    return;
  }
  param_4 = (undefined8 *)*param_4;
  switch(param_3) {
  case 0:
    uVar4 = QStyleHints::cursorFlashTime(param_1);
    break;
  case 1:
    uVar7 = QStyleHints::fontSmoothingGamma();
    *param_4 = uVar7;
    return;
  case 2:
    uVar4 = QStyleHints::keyboardAutoRepeatRate();
    break;
  case 3:
    uVar4 = QStyleHints::keyboardInputInterval(param_1);
    break;
  case 4:
    uVar4 = QStyleHints::mouseDoubleClickInterval(param_1);
    break;
  case 5:
    uVar4 = QStyleHints::mousePressAndHoldInterval(param_1);
    break;
  case 6:
    uVar3 = QStyleHints::passwordMaskCharacter();
    *(undefined2 *)param_4 = uVar3;
    return;
  case 7:
    uVar4 = QStyleHints::passwordMaskDelay();
    break;
  case 8:
    uVar2 = QStyleHints::setFocusOnTouchRelease();
    goto LAB_003d62bc;
  case 9:
    uVar2 = QStyleHints::showIsFullScreen();
    goto LAB_003d62bc;
  case 10:
    uVar2 = QStyleHints::showIsMaximized();
    goto LAB_003d62bc;
  case 0xb:
    uVar2 = QStyleHints::showShortcutsInContextMenus();
    goto LAB_003d62bc;
  case 0xc:
    uVar4 = QStyleHints::startDragDistance(param_1);
    break;
  case 0xd:
    uVar4 = QStyleHints::startDragTime(param_1);
    break;
  case 0xe:
    uVar4 = QStyleHints::startDragVelocity();
    break;
  case 0xf:
    uVar2 = QStyleHints::useRtlExtensions();
    goto LAB_003d62bc;
  case 0x10:
    uVar4 = QStyleHints::tabFocusBehavior(param_1);
    break;
  case 0x11:
    uVar2 = QStyleHints::singleClickActivation();
    goto LAB_003d62bc;
  case 0x12:
    uVar2 = QStyleHints::useHoverEffects(param_1);
LAB_003d62bc:
    *(undefined1 *)param_4 = uVar2;
    return;
  case 0x13:
    uVar4 = QStyleHints::wheelScrollLines(param_1);
    break;
  case 0x14:
    uVar4 = QStyleHints::mouseQuickSelectionThreshold(param_1);
    break;
  default:
    goto switchD_003d6260_default;
  }
  *(undefined4 *)param_4 = uVar4;
switchD_003d6260_default:
  return;
}

