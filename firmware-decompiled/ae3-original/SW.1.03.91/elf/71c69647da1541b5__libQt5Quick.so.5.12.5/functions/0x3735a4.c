// 功能：调用 QQuickBasePositioner::spacingChanged 处理状态变化。
// rea decompile_all
// name: FUN_003735a4
// address: 0x3735a4
// body: available
// range: 0x3735a4-0x373953 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x3735c8 to 0x20b760 QQuickBasePositioner::spacingChanged (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x3735cc to 0x203940 QQuickBasePositioner::populateChanged (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x3735d0 to 0x208690 QQuickBasePositioner::moveChanged (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x3735d4 to 0x20b810 QQuickBasePositioner::addChanged (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x3735d8 to 0x205840 QQuickBasePositioner::paddingChanged (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x3735dc to 0x20ec00 QQuickBasePositioner::topPaddingChanged (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x3735e0 to 0x20e240 QQuickBasePositioner::leftPaddingChanged (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x3735e4 to 0x20f7c0 QQuickBasePositioner::rightPaddingChanged (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x3735e8 to 0x206370 QQuickBasePositioner::bottomPaddingChanged (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x3735ec to 0x20de30 QQuickBasePositioner::positioningComplete (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x3735f0 to 0x20e650 QQuickBasePositioner::prePositioning (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing repor
// limitations_truncated: true; decompile-index.json keeps the complete list
// pseudocode: provider-specific; not original source


void FUN_003735a4(QQuickBasePositioner *param_1,int param_2,int param_3,undefined8 *param_4)

{
  undefined8 *puVar1;
  undefined4 uVar2;
  code *pcVar3;
  double *pdVar4;
  undefined4 *puVar5;
  undefined8 uVar6;
  
  if (param_2 == 0) {
    switch(param_3) {
    case 0:
      QQuickBasePositioner::spacingChanged(param_1);
      return;
    case 1:
      QQuickBasePositioner::populateChanged(param_1);
      return;
    case 2:
      QQuickBasePositioner::moveChanged(param_1);
      return;
    case 3:
      QQuickBasePositioner::addChanged(param_1);
      return;
    case 4:
      QQuickBasePositioner::paddingChanged(param_1);
      return;
    case 5:
      QQuickBasePositioner::topPaddingChanged(param_1);
      return;
    case 6:
      QQuickBasePositioner::leftPaddingChanged(param_1);
      return;
    case 7:
      QQuickBasePositioner::rightPaddingChanged(param_1);
      return;
    case 8:
      QQuickBasePositioner::bottomPaddingChanged(param_1);
      return;
    case 9:
      QQuickBasePositioner::positioningComplete(param_1);
      return;
    case 10:
      QQuickBasePositioner::prePositioning(param_1);
      return;
    case 0xb:
      QQuickBasePositioner::forceLayout(param_1);
      return;
    default:
      return;
    }
  }
  if (param_2 == 10) {
    puVar1 = (undefined8 *)param_4[1];
    pcVar3 = (code *)*puVar1;
    if ((pcVar3 == QQuickBasePositioner::spacingChanged) && (puVar1[1] == 0)) {
      *(undefined4 *)*param_4 = 0;
      return;
    }
    if ((pcVar3 == QQuickBasePositioner::populateChanged) && (puVar1[1] == 0)) {
      uVar2 = 1;
      goto LAB_00373644;
    }
    if ((pcVar3 == QQuickBasePositioner::moveChanged) && (puVar1[1] == 0)) {
      uVar2 = 2;
      goto LAB_00373644;
    }
    if (pcVar3 == QQuickBasePositioner::addChanged) {
      if (puVar1[1] == 0) {
        uVar2 = 3;
        goto LAB_00373644;
      }
LAB_003736ac:
      if ((pcVar3 == QQuickBasePositioner::topPaddingChanged) && (puVar1[1] == 0)) {
        uVar2 = 5;
        goto LAB_00373644;
      }
    }
    else {
      if (pcVar3 != QQuickBasePositioner::paddingChanged) goto LAB_003736ac;
      if (puVar1[1] == 0) {
        uVar2 = 4;
        goto LAB_00373644;
      }
    }
    if (pcVar3 == QQuickBasePositioner::leftPaddingChanged) {
      if (puVar1[1] == 0) {
        uVar2 = 6;
        goto LAB_00373644;
      }
LAB_0037393c:
      if (pcVar3 == QQuickBasePositioner::bottomPaddingChanged) {
        return;
      }
    }
    else {
      if (pcVar3 == QQuickBasePositioner::rightPaddingChanged) {
        if (puVar1[1] == 0) {
          uVar2 = 7;
          goto LAB_00373644;
        }
        goto LAB_0037393c;
      }
      if (pcVar3 == QQuickBasePositioner::bottomPaddingChanged) {
        if (puVar1[1] != 0) {
          return;
        }
        uVar2 = 8;
        goto LAB_00373644;
      }
    }
    if ((pcVar3 != QQuickBasePositioner::positioningComplete) || (puVar1[1] != 0)) {
      return;
    }
    uVar2 = 9;
LAB_00373644:
    *(undefined4 *)*param_4 = uVar2;
    return;
  }
  if (param_2 == 0xb) {
    puVar5 = (undefined4 *)*param_4;
    if (param_3 - 1U < 3) {
      uVar2 = FUN_00374de8();
    }
    else {
      uVar2 = 0xffffffff;
    }
    *puVar5 = uVar2;
    return;
  }
  if (param_2 != 1) {
    if (param_2 == 2) {
      pdVar4 = (double *)*param_4;
      switch(param_3) {
      case 0:
        QQuickBasePositioner::setSpacing(param_1,*pdVar4);
        return;
      case 1:
        QQuickBasePositioner::setPopulate(param_1,(QQuickTransition *)*pdVar4);
        return;
      case 2:
        QQuickBasePositioner::setMove(param_1,(QQuickTransition *)*pdVar4);
        return;
      case 3:
        QQuickBasePositioner::setAdd(param_1,(QQuickTransition *)*pdVar4);
        return;
      case 4:
        QQuickBasePositioner::setPadding(param_1,*pdVar4);
        return;
      case 5:
        QQuickBasePositioner::setTopPadding(*pdVar4);
        return;
      case 6:
        QQuickBasePositioner::setLeftPadding(*pdVar4);
        return;
      case 7:
        QQuickBasePositioner::setRightPadding(*pdVar4);
        return;
      case 8:
        QQuickBasePositioner::setBottomPadding(*pdVar4);
        return;
      default:
        return;
      }
    }
    if (param_2 != 3) {
      return;
    }
    switch(param_3) {
    case 4:
      QQuickBasePositioner::resetPadding(param_1);
      return;
    case 5:
      QQuickBasePositioner::resetTopPadding(param_1);
      return;
    case 6:
      QQuickBasePositioner::resetLeftPadding(param_1);
      return;
    case 7:
      QQuickBasePositioner::resetRightPadding(param_1);
      return;
    case 8:
      QQuickBasePositioner::resetBottomPadding(param_1);
      return;
    default:
      return;
    }
  }
  param_4 = (undefined8 *)*param_4;
  switch(param_3) {
  case 0:
    uVar6 = QQuickBasePositioner::spacing(param_1);
    break;
  case 1:
    uVar6 = QQuickBasePositioner::populate(param_1);
    goto LAB_003737a8;
  case 2:
    uVar6 = QQuickBasePositioner::move(param_1);
    goto LAB_003737a8;
  case 3:
    uVar6 = QQuickBasePositioner::add(param_1);
LAB_003737a8:
    *param_4 = uVar6;
    return;
  case 4:
    uVar6 = QQuickBasePositioner::padding(param_1);
    break;
  case 5:
    uVar6 = QQuickBasePositioner::topPadding(param_1);
    break;
  case 6:
    uVar6 = QQuickBasePositioner::leftPadding(param_1);
    break;
  case 7:
    uVar6 = QQuickBasePositioner::rightPadding(param_1);
    break;
  case 8:
    uVar6 = QQuickBasePositioner::bottomPadding(param_1);
    break;
  default:
    goto switchD_00373794_default;
  }
  *param_4 = uVar6;
switchD_00373794_default:
  return;
}

