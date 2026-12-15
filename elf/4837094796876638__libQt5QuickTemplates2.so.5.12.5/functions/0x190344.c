// 功能：调用 QQuickActionGroup::checkedActionChanged 处理状态变化。
// rea decompile_all
// name: FUN_00190344
// address: 0x190344
// body: available
// range: 0x190344-0x19054f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c804707db37f70e31fa68885843bd9b41e4f021e7efcb74d26111a93c3f0a9e2
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x190370 to 0x189a50 QQuickActionGroup::checkedActionChanged (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x190378 to 0x182330 QQuickActionGroup::actionsChanged (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x190380 to 0x181a10 QQuickActionGroup::exclusiveChanged (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x190388 to 0x183b60 QQuickActionGroup::enabledChanged (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x190398 to 0x186b60 QQuickActionGroup::triggered (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x1903a8 to 0x183f60 QQuickActionGroup::addAction (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x1903b8 to 0x184430 QQuickActionGroup::removeAction (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x1903c0 to 0x190028 FUN_00190028 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x190508 to 0x1863d0 QQuickActionGroup::setCheckedAction (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x190510 to 0x1821a0 QQuickActionGroup::setExclusive (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x190518 to 0x187180 QQuickActionGroup::setEnabled (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; me
// limitations_truncated: true; decompile-index.json keeps the complete list
// pseudocode: provider-specific; not original source


void FUN_00190344(QQuickActionGroup *param_1,int param_2,int param_3,undefined8 *param_4)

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
      QQuickActionGroup::checkedActionChanged(param_1);
      return;
    case 1:
      QQuickActionGroup::actionsChanged(param_1);
      return;
    case 2:
      QQuickActionGroup::exclusiveChanged(param_1);
      return;
    case 3:
      QQuickActionGroup::enabledChanged(param_1);
      return;
    case 4:
      QQuickActionGroup::triggered(param_1,*(QQuickAction **)param_4[1]);
      return;
    case 5:
      QQuickActionGroup::addAction(param_1,*(QQuickAction **)param_4[1]);
      return;
    case 6:
      QQuickActionGroup::removeAction(param_1,*(QQuickAction **)param_4[1]);
      return;
    case 7:
      FUN_00190028(*(undefined8 *)(param_1 + 8));
      return;
    default:
      return;
    }
  }
  if (param_2 == 10) {
    puVar1 = (undefined8 *)param_4[1];
    pcVar5 = (code *)*puVar1;
    if ((pcVar5 == QQuickActionGroup::checkedActionChanged) && (puVar1[1] == 0)) {
      *(undefined4 *)*param_4 = 0;
      return;
    }
    if (pcVar5 == QQuickActionGroup::actionsChanged) {
      if (puVar1[1] == 0) {
        uVar3 = 1;
        goto LAB_00190410;
      }
LAB_00190438:
      if ((pcVar5 == QQuickActionGroup::enabledChanged) && (puVar1[1] == 0)) {
        uVar3 = 3;
        goto LAB_00190410;
      }
    }
    else {
      if (pcVar5 != QQuickActionGroup::exclusiveChanged) goto LAB_00190438;
      if (puVar1[1] == 0) {
        uVar3 = 2;
        goto LAB_00190410;
      }
    }
    if ((pcVar5 != QQuickActionGroup::triggered) || (puVar1[1] != 0)) {
      return;
    }
    uVar3 = 4;
LAB_00190410:
    *(undefined4 *)*param_4 = uVar3;
    return;
  }
  if (param_2 != 1) {
    if (param_2 != 2) {
      return;
    }
    param_4 = (undefined8 *)*param_4;
    if (param_3 == 2) {
      QQuickActionGroup::setExclusive(param_1,*(bool *)param_4);
      return;
    }
    if (param_3 == 3) {
      QQuickActionGroup::setEnabled(param_1,*(bool *)param_4);
      return;
    }
    if (param_3 == 0) {
      QQuickActionGroup::setCheckedAction(param_1,(QQuickAction *)*param_4);
      return;
    }
    return;
  }
  param_4 = (undefined8 *)*param_4;
  switch(param_3) {
  case 0:
    uVar4 = QQuickActionGroup::checkedAction(param_1);
    *param_4 = uVar4;
    break;
  case 1:
    QQuickActionGroup::actions();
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
    uVar2 = QQuickActionGroup::isExclusive(param_1);
    goto LAB_001904d4;
  case 3:
    uVar2 = QQuickActionGroup::isEnabled(param_1);
LAB_001904d4:
    *(undefined1 *)param_4 = uVar2;
  }
  return;
}

