// 功能：功能未能确认；根据 param_3 分派处理分支。
// rea decompile_all
// name: FUN_00348904
// address: 0x348904
// body: available
// range: 0x348904-0x348adb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x348928 to 0x3479e8 FUN_003479e8 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x34892c to 0x3479fc FUN_003479fc (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x348930 to 0x347ac0 FUN_00347ac0 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x348934 to 0x347ad4 FUN_00347ad4 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x348938 to 0x347ae8 FUN_00347ae8 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x34893c to 0x348248 FUN_00348248 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x348940 to 0x3483a0 FUN_003483a0 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x348944 to 0x347a10 FUN_00347a10 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x348948 to 0x347ee0 FUN_00347ee0 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x348abc to 0x347cc8 FUN_00347cc8 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x348ac4 to 0x347c5c FUN_00347c5c (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x348acc to 0x347d20 FUN_00347d20 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 
// limitations_truncated: true; decompile-index.json keeps the complete list
// pseudocode: provider-specific; not original source


void FUN_00348904(long *param_1,int param_2,undefined4 param_3,undefined8 *param_4)

{
  undefined8 *puVar1;
  undefined1 uVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  code *pcVar5;
  
  if (param_2 == 0) {
    switch(param_3) {
    case 0:
      FUN_003479e8();
      return;
    case 1:
      FUN_003479fc();
      return;
    case 2:
      FUN_00347ac0();
      return;
    case 3:
      FUN_00347ad4();
      return;
    case 4:
      FUN_00347ae8();
      return;
    case 5:
      FUN_00348248();
      return;
    case 6:
      FUN_003483a0();
      return;
    case 7:
      FUN_00347a10();
      return;
    case 8:
      FUN_00347ee0();
      return;
    default:
      return;
    }
  }
  if (param_2 == 10) {
    puVar1 = (undefined8 *)param_4[1];
    pcVar5 = (code *)*puVar1;
    if (pcVar5 == FUN_003479e8) {
      if (puVar1[1] == 0) {
        *(undefined4 *)*param_4 = 0;
        return;
      }
      return;
    }
    if (pcVar5 == FUN_003479fc) {
      if (puVar1[1] != 0) {
        return;
      }
      uVar3 = 1;
    }
    else if (pcVar5 == FUN_00347ac0) {
      if (puVar1[1] != 0) {
        return;
      }
      uVar3 = 2;
    }
    else if (pcVar5 == FUN_00347ad4) {
      if (puVar1[1] != 0) {
        return;
      }
      uVar3 = 3;
    }
    else {
      if (pcVar5 != FUN_00347ae8) {
        return;
      }
      if (puVar1[1] != 0) {
        return;
      }
      uVar3 = 4;
    }
    *(undefined4 *)*param_4 = uVar3;
    return;
  }
  if (param_2 != 1) {
    if (param_2 != 2) {
      return;
    }
    param_4 = (undefined8 *)*param_4;
    switch(param_3) {
    case 0:
      FUN_00347cc8(param_1,*(undefined1 *)param_4);
      return;
    case 1:
      FUN_00347c5c(param_1,*(undefined1 *)param_4);
      return;
    case 2:
      FUN_00347d20(param_1,*(undefined4 *)param_4);
      return;
    default:
      return;
    case 4:
      FUN_00347d5c(*param_4);
      return;
    }
  }
  param_4 = (undefined8 *)*param_4;
  switch(param_3) {
  case 0:
    uVar2 = FUN_00347c94();
    goto LAB_00348a3c;
  case 1:
    uVar2 = FUN_00347c28();
LAB_00348a3c:
    *(undefined1 *)param_4 = uVar2;
    break;
  case 2:
    uVar3 = FUN_00347d08();
    goto LAB_00348a58;
  case 3:
    uVar3 = FUN_00347d38();
LAB_00348a58:
    *(undefined4 *)param_4 = uVar3;
    break;
  case 4:
    *param_4 = *(undefined8 *)(param_1[1] + 0x1c8);
    break;
  case 5:
    uVar4 = (**(code **)(*param_1 + 0x1a8))();
    *param_4 = uVar4;
  }
  return;
}

