// 功能：调用 QMovie::stateChanged 处理状态变化。
// rea decompile_all
// name: FUN_002621e4
// address: 0x2621e4
// body: available
// range: 0x2621e4-0x26247b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x262228 to 0x1df450 QMovie::started (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x26223c to 0x1ea5f0 QMovie::resized (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x262250 to 0x1e71f0 QMovie::updated (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x262268 to 0x1e0880 QMovie::stateChanged (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x262280 to 0x1e8060 QMovie::error (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x262290 to 0x1e7680 QMovie::finished (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x2622a8 to 0x1e22b0 QMovie::frameChanged (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x2622b8 to 0x1eeb40 QMovie::start (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x2622f0 to 0x1ed0f0 QMovie::setPaused (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x262300 to 0x1eb740 QMovie::stop (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x262318 to 0x1e88b0 QMovie::setSpeed (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x262328 to 0x262128 FUN_00262128 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listin
// limitations_truncated: true; decompile-index.json keeps the complete list
// pseudocode: provider-specific; not original source


void FUN_002621e4(QMovie *param_1,int param_2,int param_3,undefined8 *param_4)

{
  undefined8 *puVar1;
  undefined1 uVar2;
  undefined4 uVar3;
  int iVar4;
  code *pcVar5;
  undefined4 *puVar6;
  
  if (param_2 == 0) {
    switch(param_3) {
    case 0:
      QMovie::started(param_1);
      return;
    case 1:
      QMovie::resized(param_1,(QSize *)param_4[1]);
      return;
    case 2:
      QMovie::updated(param_1,(QRect *)param_4[1]);
      return;
    case 3:
      QMovie::stateChanged(param_1,*(undefined4 *)param_4[1]);
      return;
    case 4:
      QMovie::error(param_1,*(undefined4 *)param_4[1]);
      return;
    case 5:
      QMovie::finished(param_1);
      return;
    case 6:
      QMovie::frameChanged(param_1,*(int *)param_4[1]);
      return;
    case 7:
      QMovie::start(param_1);
      return;
    case 8:
      uVar2 = QMovie::jumpToNextFrame(param_1);
      if ((undefined1 *)*param_4 != (undefined1 *)0x0) {
        *(undefined1 *)*param_4 = uVar2;
      }
      break;
    case 9:
      QMovie::setPaused(param_1,*(bool *)param_4[1]);
      return;
    case 10:
      QMovie::stop(param_1);
      return;
    case 0xb:
      iVar4 = *(int *)param_4[1];
LAB_00262310:
      QMovie::setSpeed(param_1,iVar4);
      return;
    case 0xc:
      FUN_00262128(*(undefined8 *)(param_1 + 8));
      return;
    }
  }
  else if (param_2 == 10) {
    puVar1 = (undefined8 *)param_4[1];
    pcVar5 = (code *)*puVar1;
    if ((pcVar5 == QMovie::started) && (puVar1[1] == 0)) {
      *(undefined4 *)*param_4 = 0;
    }
    else {
      if ((pcVar5 == QMovie::resized) && (puVar1[1] == 0)) {
        uVar3 = 1;
      }
      else if ((pcVar5 == QMovie::updated) && (puVar1[1] == 0)) {
        uVar3 = 2;
      }
      else if ((pcVar5 == QMovie::stateChanged) && (puVar1[1] == 0)) {
        uVar3 = 3;
      }
      else if ((pcVar5 == QMovie::error) && (puVar1[1] == 0)) {
        uVar3 = 4;
      }
      else if ((pcVar5 == QMovie::finished) && (puVar1[1] == 0)) {
        uVar3 = 5;
      }
      else {
        if (pcVar5 != QMovie::frameChanged) {
          return;
        }
        if (puVar1[1] != 0) {
          return;
        }
        uVar3 = 6;
      }
      *(undefined4 *)*param_4 = uVar3;
    }
  }
  else if (param_2 == 1) {
    puVar6 = (undefined4 *)*param_4;
    if (param_3 == 0) {
      uVar3 = QMovie::speed(param_1);
    }
    else {
      if (param_3 != 1) {
        return;
      }
      uVar3 = QMovie::cacheMode(param_1);
    }
    *puVar6 = uVar3;
  }
  else if (param_2 == 2) {
    if (param_3 == 0) {
      iVar4 = *(int *)*param_4;
      goto LAB_00262310;
    }
    if (param_3 == 1) {
      QMovie::setCacheMode(param_1,*(int *)*param_4);
      return;
    }
  }
  return;
}

