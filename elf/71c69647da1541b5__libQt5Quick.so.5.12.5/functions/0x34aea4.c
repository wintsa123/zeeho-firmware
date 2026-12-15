// 功能：功能未能确认；根据 param_3 分派处理分支。
// rea decompile_all
// name: FUN_0034aea4
// address: 0x34aea4
// body: available
// range: 0x34aea4-0x34b03f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x34aec8 to 0x3491b4 FUN_003491b4 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x34aecc to 0x3491c8 FUN_003491c8 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x34aed0 to 0x3491dc FUN_003491dc (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x34aed4 to 0x3491f0 FUN_003491f0 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x34aed8 to 0x349204 FUN_00349204 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x34aedc to 0x34a974 FUN_0034a974 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x34aee0 to 0x34aac4 FUN_0034aac4 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x34aee4 to 0x34ac14 FUN_0034ac14 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x34aee8 to 0x34ad5c FUN_0034ad5c (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x34b024 to 0x3499ac FUN_003499ac (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x34b02c to 0x349a50 FUN_00349a50 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x34b034 to 0x349ad4 FUN_00349ad4 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 
// limitations_truncated: true; decompile-index.json keeps the complete list
// pseudocode: provider-specific; not original source


void FUN_0034aea4(long param_1,int param_2,uint param_3,undefined8 *param_4)

{
  undefined8 *puVar1;
  undefined4 uVar2;
  long lVar3;
  undefined8 *puVar4;
  code *pcVar5;
  undefined8 uVar6;
  
  if (param_2 == 0) {
    switch(param_3) {
    case 0:
      FUN_003491b4();
      return;
    case 1:
      FUN_003491c8();
      return;
    case 2:
      FUN_003491dc();
      return;
    case 3:
      FUN_003491f0();
      return;
    case 4:
      FUN_00349204();
      return;
    case 5:
      FUN_0034a974();
      return;
    case 6:
      FUN_0034aac4();
      return;
    case 7:
      FUN_0034ac14();
      return;
    case 8:
      FUN_0034ad5c();
      return;
    default:
      return;
    }
  }
  if (param_2 == 10) {
    puVar4 = (undefined8 *)*param_4;
    puVar1 = (undefined8 *)param_4[1];
    pcVar5 = (code *)*puVar1;
    if (pcVar5 == FUN_003491b4) {
      if (puVar1[1] == 0) {
        *(undefined4 *)puVar4 = 0;
        return;
      }
      return;
    }
    if (pcVar5 == FUN_003491c8) {
      if (puVar1[1] != 0) {
        return;
      }
      uVar2 = 1;
    }
    else if (pcVar5 == FUN_003491dc) {
      if (puVar1[1] != 0) {
        return;
      }
      uVar2 = 2;
    }
    else if (pcVar5 == FUN_003491f0) {
      if (puVar1[1] != 0) {
        return;
      }
      uVar2 = 3;
    }
    else {
      if (pcVar5 != FUN_00349204) {
        return;
      }
      if (puVar1[1] != 0) {
        return;
      }
      uVar2 = 4;
    }
    goto LAB_0034af38;
  }
  if (param_2 != 1) {
    if (param_2 != 2) {
      return;
    }
    param_4 = (undefined8 *)*param_4;
    switch(param_3) {
    case 0:
      FUN_003499ac(param_1,*(undefined4 *)param_4);
      return;
    case 1:
      FUN_00349a50(*param_4);
      return;
    case 2:
      FUN_00349ad4(*param_4);
      return;
    case 3:
      FUN_00349b58(param_1,*(undefined4 *)param_4);
      return;
    default:
      return;
    }
  }
  puVar4 = (undefined8 *)*param_4;
  if (3 < param_3) {
    return;
  }
  lVar3 = *(long *)(param_1 + 8);
  switch(param_3) {
  case 0:
    uVar2 = *(undefined4 *)(lVar3 + 0x71c);
    break;
  case 1:
    uVar6 = *(undefined8 *)(lVar3 + 0x720);
    goto LAB_0034afdc;
  case 2:
    uVar6 = *(undefined8 *)(lVar3 + 0x728);
LAB_0034afdc:
    *puVar4 = uVar6;
    return;
  case 3:
    uVar2 = *(undefined4 *)(lVar3 + 0x734);
  }
LAB_0034af38:
  *(undefined4 *)puVar4 = uVar2;
  return;
}

