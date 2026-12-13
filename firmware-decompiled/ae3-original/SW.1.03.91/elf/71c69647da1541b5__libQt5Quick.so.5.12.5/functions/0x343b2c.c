// 功能：功能未能确认；根据 param_3 分派处理分支。
// rea decompile_all
// name: FUN_00343b2c
// address: 0x343b2c
// body: available
// range: 0x343b2c-0x343e8b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00343b2c(undefined8 param_1,int param_2,undefined4 param_3,undefined8 *param_4)

{
  undefined8 *puVar1;
  undefined4 uVar2;
  code *pcVar3;
  undefined8 uVar4;
  undefined8 local_8;
  
  if (param_2 == 0) {
    switch(param_3) {
    case 0:
      FUN_0034359c();
      return;
    case 1:
      FUN_003435b0();
      return;
    case 2:
      FUN_003435c4();
      return;
    case 3:
      FUN_003435d8();
      return;
    case 4:
      FUN_003435ec();
      return;
    case 5:
      FUN_00343600();
      return;
    case 6:
      FUN_00343614();
      return;
    case 7:
      FUN_00343628();
      return;
    case 8:
      FUN_0034363c();
      return;
    case 9:
      FUN_00343650();
      return;
    case 10:
      FUN_00343664();
      return;
    case 0xb:
      FUN_00343678();
      return;
    case 0xc:
      FUN_0034368c();
      return;
    case 0xd:
      FUN_003436a0();
      return;
    default:
      return;
    }
  }
  if (param_2 == 10) {
    puVar1 = (undefined8 *)param_4[1];
    pcVar3 = (code *)*puVar1;
    if (pcVar3 == FUN_0034359c) {
      if (puVar1[1] == 0) {
        *(undefined4 *)*param_4 = 0;
        return;
      }
      return;
    }
    if (pcVar3 == FUN_003435b0) {
      if (puVar1[1] != 0) {
        return;
      }
      uVar2 = 1;
    }
    else if (pcVar3 == FUN_003435c4) {
      if (puVar1[1] != 0) {
        return;
      }
      uVar2 = 2;
    }
    else if (pcVar3 == FUN_003435d8) {
      if (puVar1[1] != 0) {
        return;
      }
      uVar2 = 3;
    }
    else if (pcVar3 == FUN_003435ec) {
      if (puVar1[1] != 0) {
        return;
      }
      uVar2 = 4;
    }
    else if (pcVar3 == FUN_00343600) {
      if (puVar1[1] != 0) {
        return;
      }
      uVar2 = 5;
    }
    else if (pcVar3 == FUN_00343614) {
      if (puVar1[1] != 0) {
        return;
      }
      uVar2 = 6;
    }
    else if (pcVar3 == FUN_00343628) {
      if (puVar1[1] != 0) {
        return;
      }
      uVar2 = 7;
    }
    else if (pcVar3 == FUN_0034363c) {
      if (puVar1[1] != 0) {
        return;
      }
      uVar2 = 8;
    }
    else if (pcVar3 == FUN_00343650) {
      if (puVar1[1] != 0) {
        return;
      }
      uVar2 = 9;
    }
    else if (pcVar3 == FUN_00343664) {
      if (puVar1[1] != 0) {
        return;
      }
      uVar2 = 10;
    }
    else if (pcVar3 == FUN_00343678) {
      if (puVar1[1] != 0) {
        return;
      }
      uVar2 = 0xb;
    }
    else if (pcVar3 == FUN_0034368c) {
      if (puVar1[1] != 0) {
        return;
      }
      uVar2 = 0xc;
    }
    else {
      if (pcVar3 != FUN_003436a0) {
        return;
      }
      if (puVar1[1] != 0) {
        return;
      }
      uVar2 = 0xd;
    }
    *(undefined4 *)*param_4 = uVar2;
    return;
  }
  if (param_2 != 1) {
    return;
  }
  param_4 = (undefined8 *)*param_4;
  switch(param_3) {
  case 0:
    FUN_00343720(&local_8);
    goto LAB_00343de0;
  case 1:
    FUN_00343770(&local_8);
    goto LAB_00343de0;
  case 2:
    FUN_003437c0(&local_8);
    goto LAB_00343de0;
  case 3:
    FUN_00343810(&local_8);
LAB_00343de0:
    uVar4 = *param_4;
    *param_4 = local_8;
    local_8 = uVar4;
    FUN_0021a56c(&local_8);
    return;
  case 4:
    uVar2 = FUN_00343860();
    break;
  case 5:
    uVar2 = FUN_0034389c();
    break;
  case 6:
    uVar2 = FUN_003438dc();
    break;
  case 7:
    uVar2 = FUN_00343918();
    break;
  case 8:
    uVar4 = FUN_00343958();
    goto LAB_00343e54;
  case 9:
    uVar4 = FUN_003439a4();
    goto LAB_00343e54;
  case 10:
    uVar4 = FUN_003439f0();
LAB_00343e54:
    *param_4 = uVar4;
    return;
  case 0xb:
    uVar2 = FUN_00343a30();
    break;
  case 0xc:
    uVar2 = FUN_00343a70();
    break;
  case 0xd:
    uVar2 = FUN_00343ab0();
    break;
  case 0xe:
    uVar2 = FUN_00343aec();
    break;
  default:
    goto switchD_00343b58_default;
  }
  *(undefined4 *)param_4 = uVar2;
switchD_00343b58_default:
  return;
}

