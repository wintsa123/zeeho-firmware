// 功能：功能未能确认；根据 param_3 分派处理分支。
// rea decompile_all
// name: FUN_002bb984
// address: 0x2bb984
// body: available
// range: 0x2bb984-0x2bbd7f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002bb984(long param_1,int param_2,int param_3,undefined8 *param_4)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined1 uVar3;
  undefined4 uVar4;
  undefined8 uVar5;
  code *pcVar6;
  undefined8 *puVar7;
  
  if (param_2 == 0) {
    switch(param_3) {
    case 0:
      FUN_002aeeec(param_1,*(undefined1 *)param_4[1]);
      return;
    case 1:
      FUN_002aef1c(param_1,param_4[1]);
      return;
    case 2:
      FUN_002aef44(param_1,*(undefined1 *)param_4[1]);
      return;
    case 3:
      FUN_002aef74(param_1,*(undefined4 *)param_4[1]);
      return;
    case 4:
      FUN_002aefa8(param_1,param_4[1]);
      return;
    case 5:
      FUN_002aefd0(param_1,*(undefined8 *)param_4[1]);
      return;
    case 6:
      FUN_002af000(param_1,*(undefined1 *)param_4[1]);
      return;
    case 7:
      FUN_002af030(param_1,*(undefined4 *)param_4[1]);
      return;
    case 8:
      FUN_002af064(param_1,param_4[1]);
      return;
    case 9:
      FUN_002af08c(param_1,*(undefined4 *)param_4[1]);
      return;
    case 10:
      FUN_002af0c0(param_1,*(undefined4 *)param_4[1]);
      return;
    default:
      return;
    }
  }
  if (param_2 == 0xc) {
    puVar7 = (undefined8 *)*param_4;
    if ((param_3 == 5) && (*(int *)param_4[1] == 0)) {
LAB_002bba88:
      uVar4 = FUN_002beb9c();
      goto LAB_002bba8c;
    }
LAB_002bba74:
    uVar4 = 0xffffffff;
    goto LAB_002bba8c;
  }
  if (param_2 == 10) {
    puVar7 = (undefined8 *)param_4[1];
    pcVar6 = (code *)*puVar7;
    if (pcVar6 == FUN_002aeeec) {
      if (puVar7[1] == 0) {
        *(undefined4 *)*param_4 = 0;
        return;
      }
      return;
    }
    if (pcVar6 == FUN_002aef1c) {
      if (puVar7[1] != 0) {
        return;
      }
      uVar4 = 1;
    }
    else if (pcVar6 == FUN_002aef44) {
      if (puVar7[1] != 0) {
        return;
      }
      uVar4 = 2;
    }
    else if (pcVar6 == FUN_002aef74) {
      if (puVar7[1] != 0) {
        return;
      }
      uVar4 = 3;
    }
    else if (pcVar6 == FUN_002aefa8) {
      if (puVar7[1] != 0) {
        return;
      }
      uVar4 = 4;
    }
    else if (pcVar6 == FUN_002aefd0) {
      if (puVar7[1] != 0) {
        return;
      }
      uVar4 = 5;
    }
    else if (pcVar6 == FUN_002af000) {
      if (puVar7[1] != 0) {
        return;
      }
      uVar4 = 6;
    }
    else if (pcVar6 == FUN_002af030) {
      if (puVar7[1] != 0) {
        return;
      }
      uVar4 = 7;
    }
    else if (pcVar6 == FUN_002af064) {
      if (puVar7[1] != 0) {
        return;
      }
      uVar4 = 8;
    }
    else if (pcVar6 == FUN_002af08c) {
      if (puVar7[1] != 0) {
        return;
      }
      uVar4 = 9;
    }
    else {
      if (pcVar6 != FUN_002af0c0) {
        return;
      }
      if (puVar7[1] != 0) {
        return;
      }
      uVar4 = 10;
    }
    *(undefined4 *)*param_4 = uVar4;
    return;
  }
  if (param_2 == 0xb) {
    puVar7 = (undefined8 *)*param_4;
    if (param_3 == 8) goto LAB_002bba88;
    goto LAB_002bba74;
  }
  if (param_2 != 1) {
    if (param_2 != 2) {
      return;
    }
    param_4 = (undefined8 *)*param_4;
    switch(param_3) {
    case 0:
      FUN_002bb928(param_1,*(undefined1 *)param_4);
      return;
    case 1:
      FUN_002b2e2c();
      return;
    case 2:
      FUN_002b2d34();
      return;
    case 3:
      FUN_002b2c9c(param_1,*(undefined1 *)param_4);
      return;
    case 4:
      FUN_002b2dd8(param_1,*(undefined1 *)param_4);
      return;
    case 5:
      FUN_002b2e8c(param_1,*(undefined4 *)param_4);
      return;
    case 6:
      FUN_002b2cf0(param_1,*(undefined4 *)param_4);
      return;
    case 7:
      FUN_002b2f64();
      return;
    case 8:
      FUN_002bb720(param_1,*param_4);
      return;
    case 9:
      FUN_002b2ed4(param_1,*(undefined4 *)param_4);
      return;
    case 10:
      FUN_002b2f1c(param_1,*(undefined4 *)param_4);
      return;
    default:
      return;
    }
  }
  puVar7 = (undefined8 *)*param_4;
  switch(param_3) {
  case 0:
    uVar3 = *(undefined1 *)(param_1 + 0x20);
    goto LAB_002bbc50;
  case 1:
    uVar4 = *(undefined4 *)(param_1 + 0x30);
    *(undefined4 *)puVar7 = *(undefined4 *)(param_1 + 0x2c);
    *(undefined4 *)((long)puVar7 + 4) = uVar4;
    break;
  case 2:
    uVar1 = *(undefined8 *)(param_1 + 0x40);
    uVar5 = *(undefined8 *)(param_1 + 0x48);
    uVar2 = *(undefined8 *)(param_1 + 0x50);
    *puVar7 = *(undefined8 *)(param_1 + 0x38);
    puVar7[1] = uVar1;
    puVar7[2] = uVar5;
    puVar7[3] = uVar2;
    break;
  case 3:
    uVar3 = *(undefined1 *)(param_1 + 0x21);
    goto LAB_002bbc50;
  case 4:
    uVar3 = *(undefined1 *)(param_1 + 0x22);
LAB_002bbc50:
    *(undefined1 *)puVar7 = uVar3;
    break;
  case 5:
    uVar4 = *(undefined4 *)(param_1 + 0x24);
    goto LAB_002bba8c;
  case 6:
    uVar4 = *(undefined4 *)(param_1 + 0x28);
    goto LAB_002bba8c;
  case 7:
    uVar5 = *(undefined8 *)(param_1 + 0x58);
    FUN_0021a4f0();
    *puVar7 = uVar5;
    FUN_0021778c();
    break;
  case 8:
    *puVar7 = *(undefined8 *)(param_1 + 0x60);
    break;
  case 9:
    uVar4 = *(undefined4 *)(param_1 + 0x78);
    goto LAB_002bba8c;
  case 10:
    uVar4 = *(undefined4 *)(param_1 + 0x7c);
LAB_002bba8c:
    *(undefined4 *)puVar7 = uVar4;
  }
  return;
}

