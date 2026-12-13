// 功能：功能未能确认；根据 param_3 分派处理分支。
// rea decompile_all
// name: FUN_00131720
// address: 0x131720
// body: available
// range: 0x131720-0x1319df inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 51a358c91c42d405aa84d380e91e07d11d33c595ad5a39d33d9c808c259d2fb9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x131744 to 0x131658 FUN_00131658 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x131748 to 0x13166c FUN_0013166c (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x13174c to 0x131680 FUN_00131680 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x131750 to 0x131694 FUN_00131694 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x131754 to 0x1316a8 FUN_001316a8 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x131758 to 0x1316bc FUN_001316bc (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x13175c to 0x1316d0 FUN_001316d0 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x131760 to 0x1316e4 FUN_001316e4 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x131764 to 0x1316f8 FUN_001316f8 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x131768 to 0x13170c FUN_0013170c (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x131990 to 0x127070 FUN_00127070 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x131998 to 0x1270a8 FUN_001270a8 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 
// limitations_truncated: true; decompile-index.json keeps the complete list
// pseudocode: provider-specific; not original source


void FUN_00131720(undefined8 param_1,int param_2,undefined4 param_3,undefined8 *param_4)

{
  undefined8 *puVar1;
  undefined1 uVar2;
  undefined4 uVar3;
  code *pcVar4;
  undefined8 uVar5;
  
  if (param_2 == 0) {
    switch(param_3) {
    case 0:
      FUN_00131658();
      return;
    case 1:
      FUN_0013166c();
      return;
    case 2:
      FUN_00131680();
      return;
    case 3:
      FUN_00131694();
      return;
    case 4:
      FUN_001316a8();
      return;
    case 5:
      FUN_001316bc();
      return;
    case 6:
      FUN_001316d0();
      return;
    case 7:
      FUN_001316e4();
      return;
    case 8:
      FUN_001316f8();
      return;
    case 9:
      FUN_0013170c();
      return;
    default:
      return;
    }
  }
  if (param_2 == 10) {
    puVar1 = (undefined8 *)param_4[1];
    pcVar4 = (code *)*puVar1;
    if (pcVar4 == FUN_00131658) {
      if (puVar1[1] == 0) {
        *(undefined4 *)*param_4 = 0;
        return;
      }
      return;
    }
    if (pcVar4 == FUN_0013166c) {
      if (puVar1[1] != 0) {
        return;
      }
      uVar3 = 1;
    }
    else if (pcVar4 == FUN_00131680) {
      if (puVar1[1] != 0) {
        return;
      }
      uVar3 = 2;
    }
    else if (pcVar4 == FUN_00131694) {
      if (puVar1[1] != 0) {
        return;
      }
      uVar3 = 3;
    }
    else if (pcVar4 == FUN_001316a8) {
      if (puVar1[1] != 0) {
        return;
      }
      uVar3 = 4;
    }
    else if (pcVar4 == FUN_001316bc) {
      if (puVar1[1] != 0) {
        return;
      }
      uVar3 = 5;
    }
    else if (pcVar4 == FUN_001316d0) {
      if (puVar1[1] != 0) {
        return;
      }
      uVar3 = 6;
    }
    else if (pcVar4 == FUN_001316e4) {
      if (puVar1[1] != 0) {
        return;
      }
      uVar3 = 7;
    }
    else if (pcVar4 == FUN_001316f8) {
      if (puVar1[1] != 0) {
        return;
      }
      uVar3 = 8;
    }
    else {
      if (pcVar4 != FUN_0013170c) {
        return;
      }
      if (puVar1[1] != 0) {
        return;
      }
      uVar3 = 9;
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
      FUN_00127070(*param_4);
      return;
    case 1:
      FUN_001270a8(*param_4);
      return;
    case 2:
      FUN_00126f80(*param_4);
      return;
    case 3:
      FUN_00126fa0(*param_4);
      return;
    case 4:
      FUN_00126fc0(*param_4);
      return;
    case 5:
      FUN_00126fe0(*param_4);
      return;
    case 6:
      FUN_00127000(*param_4);
      return;
    case 7:
      FUN_00127038(*param_4);
      return;
    case 8:
      FUN_001270e0(*param_4);
      return;
    case 9:
      FUN_00127108(param_1,*(undefined1 *)param_4);
      return;
    default:
      return;
    }
  }
  param_4 = (undefined8 *)*param_4;
  switch(param_3) {
  case 0:
    uVar5 = FUN_001270a0();
    break;
  case 1:
    uVar5 = FUN_001270d8();
    break;
  case 2:
    uVar5 = FUN_00126f98();
    break;
  case 3:
    uVar5 = FUN_00126fb8();
    break;
  case 4:
    uVar5 = FUN_00126fd8();
    break;
  case 5:
    uVar5 = FUN_00126ff8();
    break;
  case 6:
    uVar5 = FUN_00127030();
    break;
  case 7:
    uVar5 = FUN_00127068();
    break;
  case 8:
    uVar5 = FUN_001270f8();
    break;
  case 9:
    uVar2 = FUN_00127100();
    goto LAB_00131950;
  case 10:
    uVar2 = FUN_00126f78();
LAB_00131950:
    *(undefined1 *)param_4 = uVar2;
  default:
    goto switchD_001318f4_default;
  }
  *param_4 = uVar5;
switchD_001318f4_default:
  return;
}

