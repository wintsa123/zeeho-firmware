// 功能：功能未能确认；可见对 QMetaObject::normalizedType、QMetaType::registerNormalizedType 的调用。
// rea decompile_all
// name: FUN_00338b38
// address: 0x338b38
// body: available
// range: 0x338b38-0x338f3f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00338b38(long param_1,int param_2,int param_3,undefined8 *param_4)

{
  undefined8 *puVar1;
  undefined4 uVar2;
  int iVar3;
  byte *pbVar4;
  byte bVar5;
  code *pcVar6;
  int *piVar7;
  undefined8 uVar8;
  undefined1 auStack_8 [8];
  
  if (param_2 == 0) {
    switch(param_3) {
    case 0:
      FUN_00338330(param_1);
      return;
    case 1:
      FUN_00338348(param_1);
      return;
    case 2:
      FUN_00338360(param_1);
      return;
    case 3:
      FUN_00338378(param_1);
      return;
    case 4:
      FUN_00338390(param_1);
      return;
    case 5:
      FUN_003383a8(param_1);
      return;
    case 6:
      FUN_003383c0(param_1);
      return;
    case 7:
      FUN_003383d8(param_1);
      return;
    case 8:
      FUN_003383f0(param_1);
      return;
    case 9:
      FUN_00338408(param_1);
      return;
    default:
      return;
    }
  }
  if (param_2 == 10) {
    puVar1 = (undefined8 *)param_4[1];
    pcVar6 = (code *)*puVar1;
    if (pcVar6 == FUN_00338330) {
      if (puVar1[1] == 0) {
        *(undefined4 *)*param_4 = 0;
        return;
      }
      return;
    }
    if (pcVar6 == FUN_00338348) {
      if (puVar1[1] != 0) {
        return;
      }
      uVar2 = 1;
    }
    else if (pcVar6 == FUN_00338360) {
      if (puVar1[1] != 0) {
        return;
      }
      uVar2 = 2;
    }
    else if (pcVar6 == FUN_00338378) {
      if (puVar1[1] != 0) {
        return;
      }
      uVar2 = 3;
    }
    else if (pcVar6 == FUN_00338390) {
      if (puVar1[1] != 0) {
        return;
      }
      uVar2 = 4;
    }
    else if (pcVar6 == FUN_003383a8) {
      if (puVar1[1] != 0) {
        return;
      }
      uVar2 = 5;
    }
    else if (pcVar6 == FUN_003383c0) {
      if (puVar1[1] != 0) {
        return;
      }
      uVar2 = 6;
    }
    else if (pcVar6 == FUN_003383d8) {
      if (puVar1[1] != 0) {
        return;
      }
      uVar2 = 7;
    }
    else if (pcVar6 == FUN_003383f0) {
      if (puVar1[1] != 0) {
        return;
      }
      uVar2 = 8;
    }
    else {
      if (pcVar6 != FUN_00338408) {
        return;
      }
      if (puVar1[1] != 0) {
        return;
      }
      uVar2 = 9;
    }
    *(undefined4 *)*param_4 = uVar2;
    return;
  }
  if (param_2 == 0xb) {
    piVar7 = (int *)*param_4;
    if (param_3 != 0) {
      *piVar7 = -1;
      return;
    }
    if (DAT_00450c7c == 0) {
      QMetaObject::normalizedType("QQuickItem *");
      iVar3 = QMetaType::registerNormalizedType
                        (auStack_8,&DAT_002bdf3c,&LAB_002bdf40,8,0x10c,QQuickItem::staticMetaObject)
      ;
      FUN_0021778c(auStack_8);
      DAT_00450c7c = iVar3;
    }
    *piVar7 = DAT_00450c7c;
    return;
  }
  if (param_2 != 1) {
    if (param_2 == 2) {
      param_4 = (undefined8 *)*param_4;
      switch(param_3) {
      case 0:
        FUN_00338990(param_1,*param_4);
        return;
      case 1:
        FUN_003389c4(param_1,*(undefined4 *)param_4);
        return;
      case 2:
        FUN_003389e4(*param_4,param_1);
        return;
      case 3:
        FUN_00338a04(*param_4,param_1);
        return;
      case 4:
        FUN_00338a24(*param_4,param_1);
        return;
      case 5:
        FUN_00338a44(*param_4,param_1);
        return;
      default:
        return;
      case 7:
        FUN_00338b14(param_1,*(undefined1 *)param_4);
        return;
      case 8:
        FUN_00338a68(param_1,*(undefined1 *)param_4);
        return;
      case 9:
        FUN_00338a94(*param_4,param_1);
        return;
      }
    }
    if (param_2 != 3) {
      return;
    }
    if (param_3 == 0) {
      FUN_003389a8();
      return;
    }
    if (param_3 == 9) {
      FUN_00338aac();
      return;
    }
    return;
  }
  pbVar4 = (byte *)*param_4;
  switch(param_3) {
  case 0:
    *(undefined8 *)pbVar4 = *(undefined8 *)(param_1 + 0x10);
    return;
  case 1:
    *(undefined4 *)pbVar4 = *(undefined4 *)(param_1 + 0x18);
    return;
  case 2:
    uVar8 = *(undefined8 *)(param_1 + 0x20);
    break;
  case 3:
    uVar8 = *(undefined8 *)(param_1 + 0x28);
    break;
  case 4:
    uVar8 = *(undefined8 *)(param_1 + 0x30);
    break;
  case 5:
    uVar8 = *(undefined8 *)(param_1 + 0x38);
    break;
  case 6:
    bVar5 = *(byte *)(param_1 + 0x40) & 1;
    goto LAB_00338e38;
  case 7:
    bVar5 = *(byte *)(param_1 + 0x40) >> 1 & 1;
    goto LAB_00338e38;
  case 8:
    bVar5 = *(byte *)(param_1 + 0x40) >> 2 & 1;
LAB_00338e38:
    *pbVar4 = bVar5;
    return;
  case 9:
    uVar8 = *(undefined8 *)(param_1 + 0x48);
    break;
  default:
    goto switchD_00338b6c_default;
  }
  *(undefined8 *)pbVar4 = uVar8;
switchD_00338b6c_default:
  return;
}

