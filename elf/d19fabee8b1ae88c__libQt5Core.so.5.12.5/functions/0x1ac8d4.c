// 功能：调用 QFutureWatcherBase::progressRangeChanged 处理状态变化。
// rea decompile_all
// name: FUN_001ac8d4
// address: 0x1ac8d4
// body: available
// range: 0x1ac8d4-0x1acacb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1ac8f8 to 0x186f20 QFutureWatcherBase::started (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x1ac8fc to 0x18f590 QFutureWatcherBase::finished (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x1ac900 to 0x18cd30 QFutureWatcherBase::canceled (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x1ac904 to 0x18bdd0 QFutureWatcherBase::paused (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x1ac908 to 0x18a200 QFutureWatcherBase::resumed (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x1ac914 to 0x18eaa0 QFutureWatcherBase::resultReadyAt (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x1ac924 to 0x185700 QFutureWatcherBase::resultsReadyAt (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x1ac934 to 0x18afd0 QFutureWatcherBase::progressRangeChanged (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x1ac940 to 0x189f70 QFutureWatcherBase::progressValueChanged (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x1ac948 to 0x188590 QFutureWatcherBase::progressTextChanged (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x1ac94c to 0x186ab0 QFutureWatcherBase::cancel (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x1ac958 to 0x18d050 QFutureWatcherBase::se
// limitations_truncated: true; decompile-index.json keeps the complete list
// pseudocode: provider-specific; not original source


void FUN_001ac8d4(QFutureWatcherBase *param_1,int param_2,undefined4 param_3,undefined8 *param_4)

{
  undefined8 *puVar1;
  undefined4 uVar2;
  code *pcVar3;
  
  if (param_2 == 0) {
    switch(param_3) {
    case 0:
      QFutureWatcherBase::started(param_1);
      return;
    case 1:
      QFutureWatcherBase::finished(param_1);
      return;
    case 2:
      QFutureWatcherBase::canceled(param_1);
      return;
    case 3:
      QFutureWatcherBase::paused(param_1);
      return;
    case 4:
      QFutureWatcherBase::resumed(param_1);
      return;
    case 5:
      QFutureWatcherBase::resultReadyAt(param_1,*(int *)param_4[1]);
      return;
    case 6:
      QFutureWatcherBase::resultsReadyAt(param_1,*(int *)param_4[1],*(int *)param_4[2]);
      return;
    case 7:
      QFutureWatcherBase::progressRangeChanged(param_1,*(int *)param_4[1],*(int *)param_4[2]);
      return;
    case 8:
      QFutureWatcherBase::progressValueChanged(param_1,*(int *)param_4[1]);
      return;
    case 9:
      QFutureWatcherBase::progressTextChanged(param_1,(QString *)param_4[1]);
      return;
    case 10:
      QFutureWatcherBase::cancel(param_1);
      return;
    case 0xb:
      QFutureWatcherBase::setPaused(param_1,*(bool *)param_4[1]);
      return;
    case 0xc:
      QFutureWatcherBase::pause(param_1);
      return;
    case 0xd:
      QFutureWatcherBase::resume(param_1);
      return;
    case 0xe:
      QFutureWatcherBase::togglePaused(param_1);
      return;
    default:
      return;
    }
  }
  if (param_2 != 10) {
    return;
  }
  puVar1 = (undefined8 *)param_4[1];
  pcVar3 = (code *)*puVar1;
  if ((pcVar3 == QFutureWatcherBase::started) && (puVar1[1] == 0)) {
    *(undefined4 *)*param_4 = 0;
    return;
  }
  if ((pcVar3 == QFutureWatcherBase::finished) && (puVar1[1] == 0)) {
    uVar2 = 1;
    goto LAB_001ac9b4;
  }
  if (pcVar3 == QFutureWatcherBase::canceled) {
    if (puVar1[1] == 0) {
      uVar2 = 2;
      goto LAB_001ac9b4;
    }
LAB_001ac9fc:
    if ((pcVar3 == QFutureWatcherBase::resumed) && (puVar1[1] == 0)) {
      uVar2 = 4;
      goto LAB_001ac9b4;
    }
  }
  else {
    if (pcVar3 != QFutureWatcherBase::paused) goto LAB_001ac9fc;
    if (puVar1[1] == 0) {
      uVar2 = 3;
      goto LAB_001ac9b4;
    }
  }
  if ((pcVar3 == QFutureWatcherBase::resultReadyAt) && (puVar1[1] == 0)) {
    uVar2 = 5;
  }
  else {
    if (pcVar3 == QFutureWatcherBase::resultsReadyAt) {
      if (puVar1[1] == 0) {
        uVar2 = 6;
        goto LAB_001ac9b4;
      }
    }
    else if ((pcVar3 == QFutureWatcherBase::progressRangeChanged) && (puVar1[1] == 0)) {
      uVar2 = 7;
      goto LAB_001ac9b4;
    }
    if ((pcVar3 == QFutureWatcherBase::progressValueChanged) && (puVar1[1] == 0)) {
      uVar2 = 8;
    }
    else {
      if (pcVar3 != QFutureWatcherBase::progressTextChanged) {
        return;
      }
      if (puVar1[1] != 0) {
        return;
      }
      uVar2 = 9;
    }
  }
LAB_001ac9b4:
  *(undefined4 *)*param_4 = uVar2;
  return;
}

