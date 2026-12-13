// 功能：功能未能确认；可见对 QUrl 的调用。
// rea decompile_all
// name: FUN_00339ed4
// address: 0x339ed4
// body: available
// range: 0x339ed4-0x33a38b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00339ed4(long param_1,int param_2,int param_3,undefined8 *param_4)

{
  undefined8 *puVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  undefined4 *puVar4;
  code *pcVar5;
  byte *pbVar6;
  undefined8 *local_10;
  undefined8 local_8;
  
  if (param_2 == 0) {
    switch(param_3) {
    case 0:
      FUN_00338420(param_1);
      return;
    case 1:
      FUN_00338438(param_1,*(undefined4 *)param_4[1]);
      return;
    case 2:
      FUN_00338470(param_1);
      return;
    case 3:
      FUN_00338488(param_1);
      return;
    case 4:
      FUN_003384a0(param_1);
      return;
    case 5:
      FUN_003384b8(param_1);
      return;
    case 6:
      FUN_003384d0(param_1);
      return;
    case 7:
      FUN_003384e8(param_1);
      return;
    case 8:
      FUN_00338500(param_1);
      return;
    case 9:
      FUN_00338518(param_1);
      return;
    case 10:
      FUN_00338530(param_1);
      return;
    case 0xb:
      FUN_00338548(param_1);
      return;
    case 0xc:
      FUN_003398e0(param_1,*(undefined8 *)param_4[1]);
      return;
    case 0xd:
      FUN_00339df8(param_1,*(undefined8 *)param_4[1]);
      return;
    case 0xe:
      FUN_00339850(param_1);
      return;
    case 0xf:
      goto switchD_00339f08_caseD_f;
    default:
      return;
    }
  }
  if (param_2 == 10) {
    puVar4 = (undefined4 *)*param_4;
    puVar1 = (undefined8 *)param_4[1];
    pcVar5 = (code *)*puVar1;
    if (pcVar5 == FUN_00338420) {
      if (puVar1[1] == 0) {
        *puVar4 = 0;
        return;
      }
      return;
    }
    if (pcVar5 == FUN_00338438) {
      if (puVar1[1] != 0) {
        return;
      }
      uVar2 = 1;
    }
    else if (pcVar5 == FUN_00338470) {
      if (puVar1[1] != 0) {
        return;
      }
      uVar2 = 2;
    }
    else if (pcVar5 == FUN_00338488) {
      if (puVar1[1] != 0) {
        return;
      }
      uVar2 = 3;
    }
    else if (pcVar5 == FUN_003384a0) {
      if (puVar1[1] != 0) {
        return;
      }
      uVar2 = 4;
    }
    else if (pcVar5 == FUN_003384b8) {
      if (puVar1[1] != 0) {
        return;
      }
      uVar2 = 5;
    }
    else if (pcVar5 == FUN_003384d0) {
      if (puVar1[1] != 0) {
        return;
      }
      uVar2 = 6;
    }
    else if (pcVar5 == FUN_003384e8) {
      if (puVar1[1] != 0) {
        return;
      }
      uVar2 = 7;
    }
    else if (pcVar5 == FUN_00338500) {
      if (puVar1[1] != 0) {
        return;
      }
      uVar2 = 8;
    }
    else if (pcVar5 == FUN_00338518) {
      if (puVar1[1] != 0) {
        return;
      }
      uVar2 = 9;
    }
    else if (pcVar5 == FUN_00338530) {
      if (puVar1[1] != 0) {
        return;
      }
      uVar2 = 10;
    }
    else {
      if (pcVar5 != FUN_00338548) {
        return;
      }
      if (puVar1[1] != 0) {
        return;
      }
      uVar2 = 0xb;
    }
    goto LAB_00339ff0;
  }
  if (param_2 != 1) {
    if (param_2 == 2) {
      param_4 = (undefined8 *)*param_4;
      switch(param_3) {
      case 0:
        FUN_00339d50(param_1,*(undefined1 *)param_4);
        return;
      case 1:
        FUN_00339370(param_1,*param_4);
        return;
      default:
        return;
      case 3:
        FUN_003386ac(param_1);
        return;
      case 4:
        FUN_003387b0(param_1);
        return;
      case 5:
        FUN_00338f70(param_1);
        return;
      case 6:
        FUN_00339194(param_1);
        return;
      case 7:
        FUN_00338854(param_1,*(undefined4 *)param_4);
        return;
      case 8:
        FUN_003388a8(param_1,*(undefined4 *)param_4);
        return;
      case 9:
        FUN_003388fc(param_1,*(undefined4 *)param_4);
        return;
      }
    }
    if (param_2 != 3) {
      return;
    }
    if (param_3 == 1) {
      FUN_003393e0();
      return;
    }
    return;
  }
  pbVar6 = (byte *)*param_4;
  switch(param_3) {
  case 0:
    *pbVar6 = *(byte *)(*(long *)(param_1 + 8) + 0xd0) & 1;
    break;
  case 1:
    uVar3 = FUN_00339358(param_1);
    goto LAB_0033a1d0;
  case 2:
    uVar3 = FUN_00339364(param_1);
LAB_0033a1d0:
    *(undefined8 *)pbVar6 = uVar3;
    break;
  case 3:
    uVar3 = *(undefined8 *)(*(long *)(param_1 + 8) + 0xe0);
    *(undefined8 *)pbVar6 = *(undefined8 *)(*(long *)(param_1 + 8) + 0xd8);
    *(undefined8 *)(pbVar6 + 8) = uVar3;
    break;
  case 4:
    FUN_00338780((QUrl *)&local_8,param_1);
    uVar3 = *(undefined8 *)pbVar6;
    *(undefined8 *)pbVar6 = local_8;
    local_8 = uVar3;
    QUrl::~QUrl((QUrl *)&local_8);
    break;
  case 5:
    FUN_00338f40(&local_10,param_1);
    puVar1 = local_10;
    local_10 = &QListData::shared_null;
    local_8 = *(undefined8 *)pbVar6;
    *(undefined8 **)pbVar6 = puVar1;
    FUN_0022a0e4();
    FUN_0022a0e4(&local_10);
    break;
  case 6:
    FUN_00339164(&local_10,param_1);
    puVar1 = local_10;
    local_10 = &QMapDataBase::shared_null;
    local_8 = *(undefined8 *)pbVar6;
    *(undefined8 **)pbVar6 = puVar1;
    FUN_0033a8b0();
    FUN_0033a8b0(&local_10);
    break;
  case 7:
    uVar2 = *(undefined4 *)(*(long *)(param_1 + 8) + 0xcc);
    goto LAB_0033a2a8;
  case 8:
    uVar2 = *(undefined4 *)(*(long *)(param_1 + 8) + 200);
    goto LAB_0033a2a8;
  case 9:
    uVar2 = *(undefined4 *)(*(long *)(param_1 + 8) + 0x118);
LAB_0033a2a8:
    *(undefined4 *)pbVar6 = uVar2;
  }
  return;
switchD_00339f08_caseD_f:
  uVar2 = FUN_003399a8(param_1);
  puVar4 = (undefined4 *)*param_4;
  if (puVar4 == (undefined4 *)0x0) {
    return;
  }
LAB_00339ff0:
  *puVar4 = uVar2;
  return;
}

