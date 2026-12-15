// 功能：功能未能确认；根据 param_3 分派处理分支。
// rea decompile_all
// name: FUN_003bd27c
// address: 0x3bd27c
// body: available
// range: 0x3bd27c-0x3bd5d3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x3bd2a0 to 0x3bd1c8 FUN_003bd1c8 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x3bd2a4 to 0x3bd1dc FUN_003bd1dc (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x3bd2a8 to 0x3bd1f0 FUN_003bd1f0 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x3bd2ac to 0x3bd204 FUN_003bd204 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x3bd2b0 to 0x3bd218 FUN_003bd218 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x3bd2b4 to 0x3bd22c FUN_003bd22c (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x3bd2b8 to 0x3bd240 FUN_003bd240 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x3bd2bc to 0x3bd254 FUN_003bd254 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x3bd2c0 to 0x3bd268 FUN_003bd268 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x3bd540 to 0x3acfb0 FUN_003acfb0 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x3bd554 to 0x3acfec FUN_003acfec (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x3bd568 to 0x3ad028 FUN_003ad028 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 
// limitations_truncated: true; decompile-index.json keeps the complete list
// pseudocode: provider-specific; not original source


void FUN_003bd27c(long param_1,int param_2,int param_3,undefined8 *param_4)

{
  undefined8 *puVar1;
  undefined4 uVar2;
  code *pcVar3;
  undefined4 *puVar4;
  long *plVar5;
  long lVar6;
  
  if (param_2 == 0) {
    switch(param_3) {
    case 0:
      FUN_003bd1c8();
      return;
    case 1:
      FUN_003bd1dc();
      return;
    case 2:
      FUN_003bd1f0();
      return;
    case 3:
      FUN_003bd204();
      return;
    case 4:
      FUN_003bd218();
      return;
    case 5:
      FUN_003bd22c();
      return;
    case 6:
      FUN_003bd240();
      return;
    case 7:
      FUN_003bd254();
      return;
    case 8:
      FUN_003bd268();
      return;
    default:
      return;
    }
  }
  if (param_2 == 10) {
    puVar1 = (undefined8 *)param_4[1];
    pcVar3 = (code *)*puVar1;
    if (pcVar3 == FUN_003bd1c8) {
      if (puVar1[1] == 0) {
        *(undefined4 *)*param_4 = 0;
        return;
      }
      return;
    }
    if (pcVar3 == FUN_003bd1dc) {
      if (puVar1[1] != 0) {
        return;
      }
      uVar2 = 1;
    }
    else if (pcVar3 == FUN_003bd1f0) {
      if (puVar1[1] != 0) {
        return;
      }
      uVar2 = 2;
    }
    else if (pcVar3 == FUN_003bd204) {
      if (puVar1[1] != 0) {
        return;
      }
      uVar2 = 3;
    }
    else if (pcVar3 == FUN_003bd218) {
      if (puVar1[1] != 0) {
        return;
      }
      uVar2 = 4;
    }
    else if (pcVar3 == FUN_003bd22c) {
      if (puVar1[1] != 0) {
        return;
      }
      uVar2 = 5;
    }
    else if (pcVar3 == FUN_003bd240) {
      if (puVar1[1] != 0) {
        return;
      }
      uVar2 = 6;
    }
    else if (pcVar3 == FUN_003bd254) {
      if (puVar1[1] != 0) {
        return;
      }
      uVar2 = 7;
    }
    else {
      if (pcVar3 != FUN_003bd268) {
        return;
      }
      if (puVar1[1] != 0) {
        return;
      }
      uVar2 = 8;
    }
    *(undefined4 *)*param_4 = uVar2;
    return;
  }
  if (param_2 == 0xb) {
    puVar4 = (undefined4 *)*param_4;
    if (param_3 - 0xcU < 2) {
      uVar2 = FUN_003bd6ac();
    }
    else {
      uVar2 = 0xffffffff;
    }
    *puVar4 = uVar2;
    return;
  }
  if (param_2 != 1) {
    if (param_2 != 2) {
      return;
    }
    param_4 = (undefined8 *)*param_4;
    switch(param_3) {
    case 0:
      FUN_003acfb0(*param_4,param_1);
      return;
    case 1:
      FUN_003acfec(*param_4,param_1);
      return;
    case 2:
      FUN_003ad028(*param_4,param_1);
      return;
    case 3:
      FUN_003ad064(*param_4,param_1);
      return;
    default:
      return;
    case 8:
      FUN_003ad0dc(*param_4,param_1);
      return;
    case 9:
      FUN_003ad134(*param_4,param_1);
      return;
    case 10:
      FUN_003ad18c(*param_4,param_1);
      return;
    case 0xb:
      FUN_003ad1e4(*param_4,param_1);
      return;
    }
  }
  plVar5 = (long *)*param_4;
  switch(param_3) {
  case 0:
    lVar6 = *(long *)(param_1 + 0xe0);
    break;
  case 1:
    lVar6 = *(long *)(param_1 + 0xe8);
    break;
  case 2:
    lVar6 = *(long *)(param_1 + 0xf0);
    break;
  case 3:
    lVar6 = *(long *)(param_1 + 0xf8);
    break;
  case 4:
    lVar6 = *(long *)(param_1 + 200);
    break;
  case 5:
    lVar6 = *(long *)(param_1 + 0xc0);
    break;
  case 6:
    lVar6 = *(long *)(param_1 + 0xd0);
    break;
  case 7:
    uVar2 = *(undefined4 *)(param_1 + 0xdc);
    *(undefined4 *)plVar5 = *(undefined4 *)(param_1 + 0xd8);
    *(undefined4 *)((long)plVar5 + 4) = uVar2;
    return;
  case 8:
    FUN_003ad0a0(param_1);
    lVar6 = *(long *)(param_1 + 0x100);
    break;
  case 9:
    FUN_003ad0a0(param_1);
    lVar6 = *(long *)(param_1 + 0x108);
    break;
  case 10:
    FUN_003ad0a0(param_1);
    lVar6 = *(long *)(param_1 + 0x110);
    break;
  case 0xb:
    FUN_003ad0a0(param_1);
    lVar6 = *(long *)(param_1 + 0x118);
    break;
  case 0xc:
    param_1 = param_1 + 0x120;
    goto LAB_003bd4f4;
  case 0xd:
    param_1 = param_1 + 0x148;
LAB_003bd4f4:
    *plVar5 = param_1;
  default:
    goto switchD_003bd464_default;
  }
  *plVar5 = lVar6;
switchD_003bd464_default:
  return;
}

