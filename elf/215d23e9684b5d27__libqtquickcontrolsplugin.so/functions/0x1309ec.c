// 功能：功能未能确认；根据 param_3 分派处理分支。
// rea decompile_all
// name: FUN_001309ec
// address: 0x1309ec
// body: available
// range: 0x1309ec-0x130d5f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 51a358c91c42d405aa84d380e91e07d11d33c595ad5a39d33d9c808c259d2fb9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x130a30 to 0x13086c FUN_0013086c (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x130a44 to 0x13089c FUN_0013089c (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x130a58 to 0x1308cc FUN_001308cc (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x130a6c to 0x1308fc FUN_001308fc (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x130a80 to 0x13092c FUN_0013092c (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x130a94 to 0x13095c FUN_0013095c (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x130aa8 to 0x13098c FUN_0013098c (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x130abc to 0x1309bc FUN_001309bc (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x130ac8 to 0x124ccc FUN_00124ccc (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x130ad4 to 0x124cd8 FUN_00124cd8 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x130ae8 to 0x124bcc FUN_00124bcc (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x130afc to 0x124b3c FUN_00124b3c (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 
// limitations_truncated: true; decompile-index.json keeps the complete list
// pseudocode: provider-specific; not original source


void FUN_001309ec(undefined8 param_1,int param_2,undefined4 param_3,long *param_4)

{
  undefined1 uVar1;
  undefined4 uVar2;
  code *pcVar3;
  undefined8 *puVar4;
  undefined8 uVar5;
  
  if (param_2 == 0) {
    switch(param_3) {
    case 0:
      FUN_0013086c(*(undefined8 *)param_4[1]);
      return;
    case 1:
      FUN_0013089c(*(undefined8 *)param_4[1]);
      return;
    case 2:
      FUN_001308cc(*(undefined8 *)param_4[1]);
      return;
    case 3:
      FUN_001308fc(param_1,*(undefined1 *)param_4[1]);
      return;
    case 4:
      FUN_0013092c(*(undefined8 *)param_4[1]);
      return;
    case 5:
      FUN_0013095c(*(undefined8 *)param_4[1]);
      return;
    case 6:
      FUN_0013098c(*(undefined8 *)param_4[1]);
      return;
    case 7:
      FUN_001309bc(*(undefined8 *)param_4[1]);
      return;
    case 8:
      FUN_00124ccc();
      return;
    case 9:
      FUN_00124cd8();
      return;
    case 10:
      puVar4 = (undefined8 *)param_4[1];
switchD_00130cfc_caseD_0:
      FUN_00124bcc(*puVar4);
      return;
    case 0xb:
      puVar4 = (undefined8 *)param_4[1];
switchD_00130cfc_caseD_4:
      FUN_00124b3c(*puVar4);
      return;
    case 0xc:
      FUN_00124ce4();
      return;
    case 0xd:
      FUN_00124d40();
      return;
    case 0xe:
      uVar5 = FUN_00124714(*(undefined8 *)param_4[1]);
      break;
    case 0xf:
      uVar5 = FUN_001246c0(*(undefined8 *)param_4[1]);
      break;
    default:
      return;
    }
    if ((undefined8 *)*param_4 == (undefined8 *)0x0) {
      return;
    }
    *(undefined8 *)*param_4 = uVar5;
    return;
  }
  if (param_2 == 10) {
    puVar4 = (undefined8 *)param_4[1];
    pcVar3 = (code *)*puVar4;
    if (pcVar3 == FUN_0013086c) {
      if (puVar4[1] == 0) {
        *(undefined4 *)*param_4 = 0;
        return;
      }
      return;
    }
    if (pcVar3 == FUN_0013089c) {
      if (puVar4[1] != 0) {
        return;
      }
      uVar2 = 1;
    }
    else if (pcVar3 == FUN_001308cc) {
      if (puVar4[1] != 0) {
        return;
      }
      uVar2 = 2;
    }
    else if (pcVar3 == FUN_001308fc) {
      if (puVar4[1] != 0) {
        return;
      }
      uVar2 = 3;
    }
    else if (pcVar3 == FUN_0013092c) {
      if (puVar4[1] != 0) {
        return;
      }
      uVar2 = 4;
    }
    else if (pcVar3 == FUN_0013095c) {
      if (puVar4[1] != 0) {
        return;
      }
      uVar2 = 5;
    }
    else if (pcVar3 == FUN_0013098c) {
      if (puVar4[1] != 0) {
        return;
      }
      uVar2 = 6;
    }
    else {
      if (pcVar3 != FUN_001309bc) {
        return;
      }
      if (puVar4[1] != 0) {
        return;
      }
      uVar2 = 7;
    }
    *(undefined4 *)*param_4 = uVar2;
    return;
  }
  if (param_2 != 1) {
    if (param_2 != 2) {
      return;
    }
    puVar4 = (undefined8 *)*param_4;
    switch(param_3) {
    case 0:
      goto switchD_00130cfc_caseD_0;
    case 1:
      FUN_001249fc(*puVar4);
      return;
    case 2:
      FUN_00124a08(*puVar4);
      return;
    case 3:
      FUN_00124a20(*puVar4);
      return;
    case 4:
      goto switchD_00130cfc_caseD_4;
    case 5:
      FUN_001248fc(*puVar4);
      return;
    case 6:
      FUN_00124908(*puVar4);
      return;
    case 7:
      FUN_00124c5c(param_1,*(undefined1 *)puVar4);
      return;
    default:
      return;
    }
  }
  puVar4 = (undefined8 *)*param_4;
  switch(param_3) {
  case 0:
    uVar5 = FUN_0012473c();
    break;
  case 1:
    uVar5 = FUN_0012469c();
    break;
  case 2:
    uVar5 = FUN_001246a8();
    break;
  case 3:
    uVar5 = FUN_001246b4();
    break;
  case 4:
    uVar5 = FUN_001246f0();
    break;
  case 5:
    uVar5 = FUN_001246fc();
    break;
  case 6:
    uVar5 = FUN_00124708();
    break;
  case 7:
    uVar1 = FUN_00124cbc();
    *(undefined1 *)puVar4 = uVar1;
  default:
    goto switchD_00130a1c_default;
  }
  *puVar4 = uVar5;
switchD_00130a1c_default:
  return;
}

