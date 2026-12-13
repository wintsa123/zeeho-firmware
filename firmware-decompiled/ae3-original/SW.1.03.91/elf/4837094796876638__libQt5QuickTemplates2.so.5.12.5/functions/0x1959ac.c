// 功能：调用 QQuickButtonGroup::checkedButtonChanged 处理状态变化。
// rea decompile_all
// name: FUN_001959ac
// address: 0x1959ac
// body: available
// range: 0x1959ac-0x195bab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c804707db37f70e31fa68885843bd9b41e4f021e7efcb74d26111a93c3f0a9e2
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1959d8 to 0x1855b0 QQuickButtonGroup::checkedButtonChanged (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x1959e0 to 0x182230 QQuickButtonGroup::buttonsChanged (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x1959f0 to 0x188920 QQuickButtonGroup::clicked (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x1959f8 to 0x1881a0 QQuickButtonGroup::exclusiveChanged (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x195a00 to 0x187170 QQuickButtonGroup::checkStateChanged (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x195a10 to 0x181890 QQuickButtonGroup::addButton (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x195a20 to 0x184580 QQuickButtonGroup::removeButton (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x195a28 to 0x195604 FUN_00195604 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x195b94 to 0x184b30 QQuickButtonGroup::setCheckedButton (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x195b9c to 0x1834d0 QQuickButtonGroup::setExclusive (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x195ba4 to 0x184a40 QQuickButtonGroup::setCheckState (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint
// limitations_truncated: true; decompile-index.json keeps the complete list
// pseudocode: provider-specific; not original source


void FUN_001959ac(QQuickButtonGroup *param_1,int param_2,int param_3,undefined8 *param_4)

{
  undefined8 *puVar1;
  undefined1 uVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  code *pcVar5;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined8 local_30;
  undefined8 uStack_28;
  undefined8 local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  undefined8 uStack_8;
  
  if (param_2 == 0) {
    switch(param_3) {
    case 0:
      QQuickButtonGroup::checkedButtonChanged(param_1);
      return;
    case 1:
      QQuickButtonGroup::buttonsChanged(param_1);
      return;
    case 2:
      QQuickButtonGroup::clicked(param_1,*(QQuickAbstractButton **)param_4[1]);
      return;
    case 3:
      QQuickButtonGroup::exclusiveChanged(param_1);
      return;
    case 4:
      QQuickButtonGroup::checkStateChanged(param_1);
      return;
    case 5:
      QQuickButtonGroup::addButton(param_1,*(QQuickAbstractButton **)param_4[1]);
      return;
    case 6:
      QQuickButtonGroup::removeButton(param_1,*(QQuickAbstractButton **)param_4[1]);
      return;
    case 7:
      FUN_00195604(*(undefined8 *)(param_1 + 8));
      return;
    default:
      return;
    }
  }
  if (param_2 != 10) {
    if (param_2 == 1) {
      param_4 = (undefined8 *)*param_4;
      switch(param_3) {
      case 0:
        uVar4 = QQuickButtonGroup::checkedButton(param_1);
        *param_4 = uVar4;
        break;
      case 1:
        QQuickButtonGroup::buttons();
        *param_4 = local_40;
        param_4[1] = uStack_38;
        param_4[2] = local_30;
        param_4[3] = uStack_28;
        param_4[4] = local_20;
        param_4[5] = uStack_18;
        param_4[6] = local_10;
        param_4[7] = uStack_8;
        break;
      case 2:
        uVar2 = QQuickButtonGroup::isExclusive(param_1);
        *(undefined1 *)param_4 = uVar2;
        break;
      case 3:
        uVar3 = QQuickButtonGroup::checkState(param_1);
        *(undefined4 *)param_4 = uVar3;
      }
      return;
    }
    if (param_2 != 2) {
      return;
    }
    param_4 = (undefined8 *)*param_4;
    if (param_3 == 2) {
      QQuickButtonGroup::setExclusive(param_1,*(bool *)param_4);
      return;
    }
    if (param_3 == 3) {
      QQuickButtonGroup::setCheckState(param_1,*(undefined4 *)param_4);
      return;
    }
    if (param_3 == 0) {
      QQuickButtonGroup::setCheckedButton(param_1,(QQuickAbstractButton *)*param_4);
      return;
    }
    return;
  }
  puVar1 = (undefined8 *)param_4[1];
  pcVar5 = (code *)*puVar1;
  if (pcVar5 == QQuickButtonGroup::checkedButtonChanged) {
    if (puVar1[1] == 0) {
      *(undefined4 *)*param_4 = 0;
      return;
    }
  }
  else if ((pcVar5 == QQuickButtonGroup::buttonsChanged) && (puVar1[1] == 0)) {
    uVar3 = 1;
    goto LAB_00195a78;
  }
  if ((pcVar5 == QQuickButtonGroup::clicked) && (puVar1[1] == 0)) {
    uVar3 = 2;
LAB_00195a78:
    *(undefined4 *)*param_4 = uVar3;
    return;
  }
  if (pcVar5 == QQuickButtonGroup::exclusiveChanged) {
    if (puVar1[1] == 0) {
      uVar3 = 3;
      goto LAB_00195a78;
    }
  }
  else if ((pcVar5 == QQuickButtonGroup::checkStateChanged) && (puVar1[1] == 0)) {
    uVar3 = 4;
    goto LAB_00195a78;
  }
  return;
}

