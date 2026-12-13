// 功能：调用 QQuickAbstractAnimation::runningChanged 处理状态变化。
// rea decompile_all
// name: FUN_00226910
// address: 0x226910
// body: available
// range: 0x226910-0x226b47 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x226934 to 0x20ae60 QQuickAbstractAnimation::started (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x226938 to 0x20e9a0 QQuickAbstractAnimation::stopped (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x226944 to 0x208660 QQuickAbstractAnimation::runningChanged (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x226950 to 0x208cb0 QQuickAbstractAnimation::pausedChanged (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x22695c to 0x211530 QQuickAbstractAnimation::alwaysRunToEndChanged (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x226968 to 0x207430 QQuickAbstractAnimation::loopCountChanged (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x22696c to 0x20ba90 QQuickAbstractAnimation::finished (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x226970 to 0x20b3f0 QQuickAbstractAnimation::restart (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x226974 to 0x20d6f0 QQuickAbstractAnimation::start (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x226978 to 0x20b3b0 QQuickAbstractAnimation::pause (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x22697c to 0x216800 QQuickAbstractAnimation::resume (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x22698
// limitations_truncated: true; decompile-index.json keeps the complete list
// pseudocode: provider-specific; not original source


void FUN_00226910(QQuickAbstractAnimation *param_1,int param_2,undefined4 param_3,
                 undefined8 *param_4)

{
  undefined8 *puVar1;
  undefined1 uVar2;
  undefined4 uVar3;
  code *pcVar4;
  int *piVar5;
  undefined4 *puVar6;
  
  if (param_2 == 0) {
    switch(param_3) {
    case 0:
      QQuickAbstractAnimation::started(param_1);
      return;
    case 1:
      QQuickAbstractAnimation::stopped(param_1);
      return;
    case 2:
      QQuickAbstractAnimation::runningChanged(param_1,*(bool *)param_4[1]);
      return;
    case 3:
      QQuickAbstractAnimation::pausedChanged(param_1,*(bool *)param_4[1]);
      return;
    case 4:
      QQuickAbstractAnimation::alwaysRunToEndChanged(param_1,*(bool *)param_4[1]);
      return;
    case 5:
      QQuickAbstractAnimation::loopCountChanged(param_1,*(int *)param_4[1]);
      return;
    case 6:
      QQuickAbstractAnimation::finished(param_1);
      return;
    case 7:
      QQuickAbstractAnimation::restart(param_1);
      return;
    case 8:
      QQuickAbstractAnimation::start(param_1);
      return;
    case 9:
      QQuickAbstractAnimation::pause(param_1);
      return;
    case 10:
      QQuickAbstractAnimation::resume(param_1);
      return;
    case 0xb:
      QQuickAbstractAnimation::stop(param_1);
      return;
    case 0xc:
      QQuickAbstractAnimation::complete(param_1);
      return;
    case 0xd:
      QQuickAbstractAnimation::componentFinalized(param_1);
      return;
    default:
      return;
    }
  }
  if (param_2 == 10) {
    puVar1 = (undefined8 *)param_4[1];
    pcVar4 = (code *)*puVar1;
    if (pcVar4 == QQuickAbstractAnimation::started) {
      if (puVar1[1] == 0) {
        *(undefined4 *)*param_4 = 0;
        return;
      }
    }
    else if ((pcVar4 == QQuickAbstractAnimation::stopped) && (puVar1[1] == 0)) {
      uVar3 = 1;
      goto LAB_002269d8;
    }
    if (pcVar4 == QQuickAbstractAnimation::runningChanged) {
      if (puVar1[1] == 0) {
        uVar3 = 2;
        goto LAB_002269d8;
      }
LAB_00226a20:
      if ((pcVar4 == QQuickAbstractAnimation::alwaysRunToEndChanged) && (puVar1[1] == 0)) {
        uVar3 = 4;
        goto LAB_002269d8;
      }
    }
    else {
      if (pcVar4 != QQuickAbstractAnimation::pausedChanged) goto LAB_00226a20;
      if (puVar1[1] == 0) {
        uVar3 = 3;
        goto LAB_002269d8;
      }
    }
    if ((pcVar4 == QQuickAbstractAnimation::loopCountChanged) && (puVar1[1] == 0)) {
      uVar3 = 5;
    }
    else {
      if ((pcVar4 != QQuickAbstractAnimation::finished) || (puVar1[1] != 0)) {
        return;
      }
      uVar3 = 6;
    }
LAB_002269d8:
    *(undefined4 *)*param_4 = uVar3;
    return;
  }
  if (param_2 != 1) {
    if (param_2 != 2) {
      return;
    }
    piVar5 = (int *)*param_4;
    switch(param_3) {
    case 0:
      QQuickAbstractAnimation::setRunning(param_1,SUB41(*piVar5,0));
      return;
    case 1:
      QQuickAbstractAnimation::setPaused(param_1,SUB41(*piVar5,0));
      return;
    case 2:
      QQuickAbstractAnimation::setAlwaysRunToEnd(param_1,SUB41(*piVar5,0));
      return;
    case 3:
      QQuickAbstractAnimation::setLoops(param_1,*piVar5);
      return;
    default:
      return;
    }
  }
  puVar6 = (undefined4 *)*param_4;
  switch(param_3) {
  case 0:
    uVar2 = QQuickAbstractAnimation::isRunning(param_1);
    break;
  case 1:
    uVar2 = QQuickAbstractAnimation::isPaused(param_1);
    break;
  case 2:
    uVar2 = QQuickAbstractAnimation::alwaysRunToEnd(param_1);
    break;
  case 3:
    uVar3 = QQuickAbstractAnimation::loops(param_1);
    *puVar6 = uVar3;
  default:
    goto switchD_00226a94_default;
  }
  *(undefined1 *)puVar6 = uVar2;
switchD_00226a94_default:
  return;
}

