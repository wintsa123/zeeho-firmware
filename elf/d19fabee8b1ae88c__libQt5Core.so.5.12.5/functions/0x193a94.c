// 功能：调用 QAbstractAnimation::stateChanged 处理状态变化。
// rea decompile_all
// name: FUN_00193a94
// address: 0x193a94
// body: available
// range: 0x193a94-0x193c97 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x193ac0 to 0x18e260 QAbstractAnimation::finished (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x193ad4 to 0x189750 QAbstractAnimation::stateChanged (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x193ae4 to 0x189080 QAbstractAnimation::currentLoopChanged (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x193af4 to 0x186930 QAbstractAnimation::directionChanged (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x193b04 to 0x18a190 QAbstractAnimation::start (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x193b14 to 0x18e100 QAbstractAnimation::pause (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x193b1c to 0x1881e0 QAbstractAnimation::resume (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x193b2c to 0x186f70 QAbstractAnimation::setPaused (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x193b34 to 0x18df60 QAbstractAnimation::stop (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x193b44 to 0x18e490 QAbstractAnimation::setCurrentTime (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x193c80 to 0x18cac0 QAbstractAnimation::setLoopCount (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x193c90 to 0x18e310 QAbstractAnimation::setDirection (externa
// limitations_truncated: true; decompile-index.json keeps the complete list
// pseudocode: provider-specific; not original source


void FUN_00193a94(QAbstractAnimation *param_1,int param_2,int param_3,undefined8 *param_4)

{
  undefined8 *puVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  code *pcVar5;
  undefined4 *puVar6;
  
  if (param_2 == 0) {
    switch(param_3) {
    case 0:
      QAbstractAnimation::finished(param_1);
      return;
    case 1:
      QAbstractAnimation::stateChanged(param_1,*(undefined4 *)param_4[1],*(undefined4 *)param_4[2]);
      return;
    case 2:
      QAbstractAnimation::currentLoopChanged(param_1,*(int *)param_4[1]);
      return;
    case 3:
      QAbstractAnimation::directionChanged(param_1,*(undefined4 *)param_4[1]);
      return;
    case 4:
      uVar2 = *(undefined4 *)param_4[1];
      break;
    case 5:
      uVar2 = 0;
      break;
    case 6:
      QAbstractAnimation::pause(param_1);
      return;
    case 7:
      QAbstractAnimation::resume(param_1);
      return;
    case 8:
      QAbstractAnimation::setPaused(param_1,*(bool *)param_4[1]);
      return;
    case 9:
      QAbstractAnimation::stop(param_1);
      return;
    case 10:
      iVar3 = *(int *)param_4[1];
      goto LAB_00193b44;
    default:
      return;
    }
    QAbstractAnimation::start(param_1,uVar2);
    return;
  }
  if (param_2 == 10) {
    puVar1 = (undefined8 *)param_4[1];
    pcVar5 = (code *)*puVar1;
    if ((pcVar5 == QAbstractAnimation::finished) && (puVar1[1] == 0)) {
      *(undefined4 *)*param_4 = 0;
      return;
    }
    if ((pcVar5 == QAbstractAnimation::stateChanged) && (puVar1[1] == 0)) {
      uVar2 = 1;
    }
    else if ((pcVar5 == QAbstractAnimation::currentLoopChanged) && (puVar1[1] == 0)) {
      uVar2 = 2;
    }
    else {
      if (pcVar5 != QAbstractAnimation::directionChanged) {
        return;
      }
      if (puVar1[1] != 0) {
        return;
      }
      uVar2 = 3;
    }
    *(undefined4 *)*param_4 = uVar2;
    return;
  }
  if (param_2 != 1) {
    if (param_2 != 2) {
      return;
    }
    piVar4 = (int *)*param_4;
    if (param_3 != 2) {
      if (param_3 == 4) {
        QAbstractAnimation::setDirection(param_1,*piVar4);
        return;
      }
      if (param_3 == 1) {
        QAbstractAnimation::setLoopCount(param_1,*piVar4);
        return;
      }
      return;
    }
    iVar3 = *piVar4;
LAB_00193b44:
    QAbstractAnimation::setCurrentTime(param_1,iVar3);
    return;
  }
  puVar6 = (undefined4 *)*param_4;
  switch(param_3) {
  case 0:
    uVar2 = QAbstractAnimation::state(param_1);
    break;
  case 1:
    uVar2 = QAbstractAnimation::loopCount(param_1);
    break;
  case 2:
    uVar2 = QAbstractAnimation::currentTime(param_1);
    break;
  case 3:
    uVar2 = QAbstractAnimation::currentLoop(param_1);
    break;
  case 4:
    uVar2 = QAbstractAnimation::direction(param_1);
    break;
  case 5:
    uVar2 = (**(code **)(*(long *)param_1 + 0x60))();
    break;
  default:
    goto switchD_00193c10_default;
  }
  *puVar6 = uVar2;
switchD_00193c10_default:
  return;
}

