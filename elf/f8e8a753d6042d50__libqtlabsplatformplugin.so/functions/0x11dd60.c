// 功能：功能未能确认；根据 param_3 分派处理分支。
// rea decompile_all
// name: FUN_0011dd60
// address: 0x11dd60
// body: available
// range: 0x11dd60-0x11dfa3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: f4cd98a385b87abd402a3d26acd85a16cdfa47921ac9657e6eea5951cb345bb6
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x11dd8c to 0x11dc9c FUN_0011dc9c (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x11dd98 to 0x11dccc FUN_0011dccc (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x11dd9c to 0x11dcfc FUN_0011dcfc (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x11dda0 to 0x11dd10 FUN_0011dd10 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x11dda4 to 0x11dd24 FUN_0011dd24 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x11dda8 to 0x11dd38 FUN_0011dd38 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x11ddac to 0x11dd4c FUN_0011dd4c (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x11ddb8 to 0x11855c FUN_0011855c (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x11ddc4 to 0x1188bc FUN_001188bc (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x11ddc8 to 0x118710 FUN_00118710 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x11df84 to 0x118390 FUN_00118390 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x11df8c to 0x118414 FUN_00118414 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 
// limitations_truncated: true; decompile-index.json keeps the complete list
// pseudocode: provider-specific; not original source


void FUN_0011dd60(undefined8 param_1,int param_2,undefined4 param_3,undefined8 *param_4)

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
      FUN_0011dc9c(param_1,*(undefined8 *)param_4[1]);
      return;
    case 1:
      FUN_0011dccc(param_1,*(undefined8 *)param_4[1]);
      return;
    case 2:
      FUN_0011dcfc();
      return;
    case 3:
      FUN_0011dd10();
      return;
    case 4:
      FUN_0011dd24();
      return;
    case 5:
      FUN_0011dd38();
      return;
    case 6:
      FUN_0011dd4c();
      return;
    case 7:
      FUN_0011855c(param_1,*(undefined8 *)param_4[1]);
      return;
    case 8:
      FUN_001188bc(param_1,*(undefined8 *)param_4[1]);
      return;
    case 9:
      FUN_00118710();
      return;
    default:
      return;
    }
  }
  if (param_2 == 10) {
    puVar1 = (undefined8 *)param_4[1];
    pcVar5 = (code *)*puVar1;
    if (pcVar5 == FUN_0011dc9c) {
      if (puVar1[1] == 0) {
        *(undefined4 *)*param_4 = 0;
        return;
      }
      return;
    }
    if (pcVar5 == FUN_0011dccc) {
      if (puVar1[1] != 0) {
        return;
      }
      uVar3 = 1;
    }
    else if (pcVar5 == FUN_0011dcfc) {
      if (puVar1[1] != 0) {
        return;
      }
      uVar3 = 2;
    }
    else if (pcVar5 == FUN_0011dd10) {
      if (puVar1[1] != 0) {
        return;
      }
      uVar3 = 3;
    }
    else if (pcVar5 == FUN_0011dd24) {
      if (puVar1[1] != 0) {
        return;
      }
      uVar3 = 4;
    }
    else if (pcVar5 == FUN_0011dd38) {
      if (puVar1[1] != 0) {
        return;
      }
      uVar3 = 5;
    }
    else {
      if (pcVar5 != FUN_0011dd4c) {
        return;
      }
      if (puVar1[1] != 0) {
        return;
      }
      uVar3 = 6;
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
      FUN_00118390(param_1,*(undefined1 *)param_4);
      return;
    case 1:
      FUN_00118414(param_1,*(undefined1 *)param_4);
      return;
    case 2:
      FUN_00118498(param_1,*(undefined1 *)param_4);
      return;
    case 3:
      FUN_00118294(param_1,*param_4);
      return;
    default:
      return;
    }
  }
  param_4 = (undefined8 *)*param_4;
  switch(param_3) {
  case 0:
    uVar2 = FUN_00118274();
    break;
  case 1:
    uVar2 = FUN_0011827c();
    break;
  case 2:
    uVar2 = FUN_00118284();
    break;
  case 3:
    uVar4 = FUN_0011828c();
    *param_4 = uVar4;
    return;
  case 4:
    FUN_00118354(&local_40);
    *param_4 = local_40;
    param_4[1] = uStack_38;
    param_4[2] = local_30;
    param_4[3] = uStack_28;
    param_4[4] = local_20;
    param_4[5] = uStack_18;
    param_4[6] = local_10;
    param_4[7] = uStack_8;
  default:
    goto switchD_0011def4_default;
  }
  *(undefined1 *)param_4 = uVar2;
switchD_0011def4_default:
  return;
}

