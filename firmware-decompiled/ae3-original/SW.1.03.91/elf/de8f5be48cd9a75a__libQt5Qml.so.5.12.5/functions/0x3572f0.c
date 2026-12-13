// 功能：调用 QQmlTimer::runningChanged 处理状态变化。
// rea decompile_all
// name: FUN_003572f0
// address: 0x3572f0
// body: available
// range: 0x3572f0-0x3574c7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x357314 to 0x1b3d60 QQmlTimer::triggered (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x357318 to 0x1acb90 QQmlTimer::runningChanged (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x35731c to 0x1ae440 QQmlTimer::intervalChanged (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x357320 to 0x1b21d0 QQmlTimer::repeatChanged (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x357324 to 0x1b3c20 QQmlTimer::triggeredOnStartChanged (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x357328 to 0x1b2380 QQmlTimer::start (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x35732c to 0x1b35d0 QQmlTimer::stop (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x357330 to 0x1b5af0 QQmlTimer::restart (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x357334 to 0x1ae990 QQmlTimer::ticked (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x357494 to 0x1af3d0 QQmlTimer::setInterval (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x35749c to 0x1b3d40 QQmlTimer::setRunning (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x3574a4 to 0x1b1d40 QQmlTimer::setRepeating (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason 
// limitations_truncated: true; decompile-index.json keeps the complete list
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x003574c0) */

void FUN_003572f0(QQmlTimer *param_1,int param_2,undefined4 param_3,undefined8 *param_4)

{
  undefined8 *puVar1;
  undefined1 uVar2;
  undefined4 uVar3;
  code *pcVar4;
  int *piVar5;
  
  if (param_2 == 0) {
    switch(param_3) {
    case 0:
      QQmlTimer::triggered(param_1);
      return;
    case 1:
      QQmlTimer::runningChanged(param_1);
      return;
    case 2:
      QQmlTimer::intervalChanged(param_1);
      return;
    case 3:
      QQmlTimer::repeatChanged(param_1);
      return;
    case 4:
      QQmlTimer::triggeredOnStartChanged(param_1);
      return;
    case 5:
      QQmlTimer::start(param_1);
      return;
    case 6:
      QQmlTimer::stop(param_1);
      return;
    case 7:
      QQmlTimer::restart(param_1);
      return;
    case 8:
      QQmlTimer::ticked(param_1);
      return;
    default:
      return;
    }
  }
  if (param_2 == 10) {
    puVar1 = (undefined8 *)param_4[1];
    pcVar4 = (code *)*puVar1;
    if ((pcVar4 == QQmlTimer::triggered) && (puVar1[1] == 0)) {
      *(undefined4 *)*param_4 = 0;
      return;
    }
    if ((pcVar4 == QQmlTimer::runningChanged) && (puVar1[1] == 0)) {
      uVar3 = 1;
    }
    else {
      if (pcVar4 == QQmlTimer::intervalChanged) {
        if (puVar1[1] == 0) {
          uVar3 = 2;
          goto LAB_00357384;
        }
      }
      else if (pcVar4 == QQmlTimer::repeatChanged) {
        if (puVar1[1] != 0) {
          return;
        }
        uVar3 = 3;
        goto LAB_00357384;
      }
      if (pcVar4 != QQmlTimer::triggeredOnStartChanged) {
        return;
      }
      if (puVar1[1] != 0) {
        return;
      }
      uVar3 = 4;
    }
LAB_00357384:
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
      QQmlTimer::setInterval(param_1,*piVar5);
      return;
    case 1:
      QQmlTimer::setRunning(param_1,SUB41(*piVar5,0));
      return;
    case 2:
      QQmlTimer::setRepeating(param_1,SUB41(*piVar5,0));
      return;
    case 3:
      QQmlTimer::setTriggeredOnStart(param_1,SUB41(*piVar5,0));
      return;
    default:
      return;
    }
  }
  param_4 = (undefined8 *)*param_4;
  switch(param_3) {
  case 0:
    uVar3 = QQmlTimer::interval(param_1);
    *(undefined4 *)param_4 = uVar3;
    return;
  case 1:
    uVar2 = QQmlTimer::isRunning(param_1);
    break;
  case 2:
    uVar2 = QQmlTimer::isRepeating(param_1);
    break;
  case 3:
    uVar2 = QQmlTimer::triggeredOnStart(param_1);
    break;
  case 4:
    *param_4 = *(undefined8 *)(*(long *)(param_1 + 8) + 0x10);
  default:
    goto switchD_00357420_default;
  }
  *(undefined1 *)param_4 = uVar2;
switchD_00357420_default:
  return;
}

