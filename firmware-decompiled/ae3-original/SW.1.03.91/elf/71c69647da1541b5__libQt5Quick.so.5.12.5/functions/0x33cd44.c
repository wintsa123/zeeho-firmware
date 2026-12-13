// 功能：功能未能确认；根据 param_3 分派处理分支。
// rea decompile_all
// name: FUN_0033cd44
// address: 0x33cd44
// body: available
// range: 0x33cd44-0x33d0cf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x33cd70 to 0x33cc04 FUN_0033cc04 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x33cd78 to 0x33cc18 FUN_0033cc18 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x33cd80 to 0x33cc2c FUN_0033cc2c (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x33cd88 to 0x33cc40 FUN_0033cc40 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x33cd90 to 0x33cc54 FUN_0033cc54 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x33cd98 to 0x33cc68 FUN_0033cc68 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x33cda0 to 0x33cc7c FUN_0033cc7c (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x33cda8 to 0x33cc90 FUN_0033cc90 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x33cdb0 to 0x33cca4 FUN_0033cca4 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x33cdb8 to 0x33ccb8 FUN_0033ccb8 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x33cdc0 to 0x33cccc FUN_0033cccc (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x33cdc8 to 0x33cce0 FUN_0033cce0 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 
// limitations_truncated: true; decompile-index.json keeps the complete list
// pseudocode: provider-specific; not original source


void FUN_0033cd44(long param_1,int param_2,undefined4 param_3,undefined8 *param_4)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 *puVar4;
  code *pcVar5;
  undefined4 uVar6;
  undefined8 uVar7;
  
  if (param_2 == 0) {
    switch(param_3) {
    case 0:
      FUN_0033cc04();
      return;
    case 1:
      FUN_0033cc18();
      return;
    case 2:
      FUN_0033cc2c();
      return;
    case 3:
      FUN_0033cc40();
      return;
    case 4:
      FUN_0033cc54();
      return;
    case 5:
      FUN_0033cc68();
      return;
    case 6:
      FUN_0033cc7c();
      return;
    case 7:
      FUN_0033cc90();
      return;
    case 8:
      FUN_0033cca4();
      return;
    case 9:
      FUN_0033ccb8();
      return;
    case 10:
      FUN_0033cccc();
      return;
    case 0xb:
      FUN_0033cce0();
      return;
    case 0xc:
      FUN_0033ccf4();
      return;
    case 0xd:
      FUN_0033cd08();
      return;
    case 0xe:
      FUN_0033cd1c();
      return;
    case 0xf:
      FUN_0033cd30();
      return;
    default:
      return;
    }
  }
  if (param_2 == 10) {
    puVar4 = (undefined8 *)*param_4;
    puVar1 = (undefined8 *)param_4[1];
    pcVar5 = (code *)*puVar1;
    if (pcVar5 == FUN_0033cc04) {
      if (puVar1[1] == 0) {
        *(undefined4 *)puVar4 = 0;
        return;
      }
      return;
    }
    if (pcVar5 == FUN_0033cc18) {
      if (puVar1[1] != 0) {
        return;
      }
      uVar6 = 1;
    }
    else if (pcVar5 == FUN_0033cc2c) {
      if (puVar1[1] != 0) {
        return;
      }
      uVar6 = 2;
    }
    else if (pcVar5 == FUN_0033cc40) {
      if (puVar1[1] != 0) {
        return;
      }
      uVar6 = 3;
    }
    else if (pcVar5 == FUN_0033cc54) {
      if (puVar1[1] != 0) {
        return;
      }
      uVar6 = 4;
    }
    else if (pcVar5 == FUN_0033cc68) {
      if (puVar1[1] != 0) {
        return;
      }
      uVar6 = 5;
    }
    else if (pcVar5 == FUN_0033cc7c) {
      if (puVar1[1] != 0) {
        return;
      }
      uVar6 = 6;
    }
    else if (pcVar5 == FUN_0033cc90) {
      if (puVar1[1] != 0) {
        return;
      }
      uVar6 = 7;
    }
    else if (pcVar5 == FUN_0033cca4) {
      if (puVar1[1] != 0) {
        return;
      }
      uVar6 = 8;
    }
    else if (pcVar5 == FUN_0033ccb8) {
      if (puVar1[1] != 0) {
        return;
      }
      uVar6 = 9;
    }
    else if (pcVar5 == FUN_0033cccc) {
      if (puVar1[1] != 0) {
        return;
      }
      uVar6 = 10;
    }
    else if (pcVar5 == FUN_0033cce0) {
      if (puVar1[1] != 0) {
        return;
      }
      uVar6 = 0xb;
    }
    else if (pcVar5 == FUN_0033ccf4) {
      if (puVar1[1] != 0) {
        return;
      }
      uVar6 = 0xc;
    }
    else if (pcVar5 == FUN_0033cd08) {
      if (puVar1[1] != 0) {
        return;
      }
      uVar6 = 0xd;
    }
    else if (pcVar5 == FUN_0033cd1c) {
      if (puVar1[1] != 0) {
        return;
      }
      uVar6 = 0xe;
    }
    else {
      if (pcVar5 != FUN_0033cd30) {
        return;
      }
      if (puVar1[1] != 0) {
        return;
      }
      uVar6 = 0xf;
    }
LAB_0033ce3c:
    *(undefined4 *)puVar4 = uVar6;
    return;
  }
  if (param_2 != 1) {
    return;
  }
  puVar4 = (undefined8 *)*param_4;
  switch(param_3) {
  case 0:
    uVar6 = *(undefined4 *)(param_1 + 0x10);
    goto LAB_0033ce3c;
  case 1:
    *puVar4 = *(undefined8 *)(param_1 + 0xa8);
    return;
  case 2:
    *(undefined1 *)puVar4 = *(undefined1 *)(param_1 + 0x72);
    return;
  case 3:
    uVar7 = *(undefined8 *)(param_1 + 0x18);
    break;
  case 4:
    uVar7 = *(undefined8 *)(param_1 + 0x20);
    break;
  case 5:
    uVar7 = *(undefined8 *)(param_1 + 0x40);
    *puVar4 = *(undefined8 *)(param_1 + 0x38);
    puVar4[1] = uVar7;
    return;
  case 6:
    uVar7 = *(undefined8 *)(param_1 + 0x28);
    break;
  case 7:
    uVar7 = *(undefined8 *)(param_1 + 0x30);
    break;
  case 8:
    uVar6 = *(undefined4 *)(param_1 + 0x4c);
    *(undefined4 *)puVar4 = *(undefined4 *)(param_1 + 0x48);
    *(undefined4 *)((long)puVar4 + 4) = uVar6;
    return;
  case 9:
    uVar2 = *(undefined8 *)(param_1 + 0x58);
    uVar7 = *(undefined8 *)(param_1 + 0x60);
    uVar3 = *(undefined8 *)(param_1 + 0x68);
    *puVar4 = *(undefined8 *)(param_1 + 0x50);
    puVar4[1] = uVar2;
    puVar4[2] = uVar7;
    puVar4[3] = uVar3;
    return;
  case 10:
    uVar7 = *(undefined8 *)(param_1 + 0x78);
    break;
  case 0xb:
    uVar7 = *(undefined8 *)(param_1 + 0x80);
    break;
  case 0xc:
    uVar7 = *(undefined8 *)(param_1 + 0x88);
    break;
  case 0xd:
    uVar7 = *(undefined8 *)(param_1 + 0x90);
    break;
  case 0xe:
    uVar7 = *(undefined8 *)(param_1 + 0x98);
    break;
  case 0xf:
    uVar7 = *(undefined8 *)(param_1 + 0xa0);
    break;
  default:
    goto switchD_0033cd68_default;
  }
  *puVar4 = uVar7;
switchD_0033cd68_default:
  return;
}

