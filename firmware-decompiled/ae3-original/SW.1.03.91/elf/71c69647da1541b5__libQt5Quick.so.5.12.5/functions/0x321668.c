// 功能：功能未能确认；可见对 QMetaObject::normalizedType、QMetaType::registerNormalizedType 的调用。
// rea decompile_all
// name: FUN_00321668
// address: 0x321668
// body: available
// range: 0x321668-0x321ac7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00321668(long param_1,int param_2,int param_3,undefined8 *param_4)

{
  undefined8 *puVar1;
  undefined4 uVar2;
  int iVar3;
  double *pdVar4;
  code *pcVar5;
  int *piVar6;
  undefined8 uVar7;
  undefined1 auStack_8 [8];
  
  if (param_2 == 0) {
    switch(param_3) {
    case 0:
      goto switchD_0032169c_caseD_0;
    case 1:
switchD_0032169c_caseD_1:
      FUN_00321398(param_1);
      return;
    case 2:
switchD_0032169c_caseD_2:
      FUN_003213ac(param_1);
      return;
    case 3:
switchD_0032169c_caseD_3:
      FUN_003213c0(param_1);
      return;
    case 4:
switchD_0032169c_caseD_4:
      FUN_003213d4(param_1);
      return;
    case 5:
switchD_0032169c_caseD_5:
      FUN_003213e8(param_1);
      return;
    case 6:
switchD_0032169c_caseD_6:
      FUN_003213fc(param_1);
      return;
    case 7:
switchD_0032169c_caseD_7:
      FUN_00321410(param_1);
      return;
    case 8:
switchD_0032169c_caseD_8:
      FUN_00321424(param_1);
      return;
    case 9:
switchD_0032169c_caseD_9:
      FUN_00321438(param_1);
      return;
    case 10:
      FUN_0032144c(param_1);
      return;
    default:
      return;
    }
  }
  if (param_2 == 10) {
    puVar1 = (undefined8 *)param_4[1];
    pcVar5 = (code *)*puVar1;
    if (pcVar5 == FUN_00321384) {
      if (puVar1[1] == 0) {
        *(undefined4 *)*param_4 = 0;
        return;
      }
      return;
    }
    if (pcVar5 == FUN_00321398) {
      if (puVar1[1] != 0) {
        return;
      }
      uVar2 = 1;
    }
    else if (pcVar5 == FUN_003213ac) {
      if (puVar1[1] != 0) {
        return;
      }
      uVar2 = 2;
    }
    else if (pcVar5 == FUN_003213c0) {
      if (puVar1[1] != 0) {
        return;
      }
      uVar2 = 3;
    }
    else if (pcVar5 == FUN_003213d4) {
      if (puVar1[1] != 0) {
        return;
      }
      uVar2 = 4;
    }
    else if (pcVar5 == FUN_003213e8) {
      if (puVar1[1] != 0) {
        return;
      }
      uVar2 = 5;
    }
    else if (pcVar5 == FUN_003213fc) {
      if (puVar1[1] != 0) {
        return;
      }
      uVar2 = 6;
    }
    else if (pcVar5 == FUN_00321410) {
      if (puVar1[1] != 0) {
        return;
      }
      uVar2 = 7;
    }
    else if (pcVar5 == FUN_00321424) {
      if (puVar1[1] != 0) {
        return;
      }
      uVar2 = 8;
    }
    else if (pcVar5 == FUN_00321438) {
      if (puVar1[1] != 0) {
        return;
      }
      uVar2 = 9;
    }
    else {
      if (pcVar5 != FUN_0032144c) {
        return;
      }
      if (puVar1[1] != 0) {
        return;
      }
      uVar2 = 10;
    }
    *(undefined4 *)*param_4 = uVar2;
    return;
  }
  if (param_2 == 0xb) {
    piVar6 = (int *)*param_4;
    if (param_3 != 0) {
      *piVar6 = -1;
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
    *piVar6 = DAT_00450c7c;
    return;
  }
  if (param_2 != 1) {
    if (param_2 == 2) {
      pdVar4 = (double *)*param_4;
      switch(param_3) {
      case 0:
        if (*pdVar4 == *(double *)(param_1 + 0x10)) {
          return;
        }
        *(double *)(param_1 + 0x10) = *pdVar4;
switchD_0032169c_caseD_0:
        break;
      case 1:
        if (*pdVar4 == *(double *)(param_1 + 0x18)) {
          return;
        }
        *(double *)(param_1 + 0x18) = *pdVar4;
        goto switchD_0032169c_caseD_1;
      case 2:
        if (*pdVar4 == *(double *)(param_1 + 0x20)) {
          return;
        }
        *(double *)(param_1 + 0x20) = *pdVar4;
        goto switchD_0032169c_caseD_2;
      case 3:
        if (*pdVar4 == *(double *)(param_1 + 0x28)) {
          return;
        }
        *(double *)(param_1 + 0x28) = *pdVar4;
        goto switchD_0032169c_caseD_3;
      case 4:
        if (*pdVar4 == *(double *)(param_1 + 0x30)) {
          return;
        }
        *(double *)(param_1 + 0x30) = *pdVar4;
        goto switchD_0032169c_caseD_4;
      case 5:
        if (*(int *)pdVar4 == *(int *)(param_1 + 0x38)) {
          return;
        }
        *(int *)(param_1 + 0x38) = *(int *)pdVar4;
        goto switchD_0032169c_caseD_5;
      case 6:
        if (*pdVar4 == *(double *)(param_1 + 0x40)) {
          return;
        }
        *(double *)(param_1 + 0x40) = *pdVar4;
        goto switchD_0032169c_caseD_6;
      case 7:
        if (*pdVar4 == *(double *)(param_1 + 0x48)) {
          return;
        }
        *(double *)(param_1 + 0x48) = *pdVar4;
        goto switchD_0032169c_caseD_7;
      case 8:
        if (*pdVar4 == *(double *)(param_1 + 0x50)) {
          return;
        }
        *(double *)(param_1 + 0x50) = *pdVar4;
        goto switchD_0032169c_caseD_8;
      case 9:
        if (*pdVar4 == *(double *)(param_1 + 0x58)) {
          return;
        }
        *(double *)(param_1 + 0x58) = *pdVar4;
        goto switchD_0032169c_caseD_9;
      default:
        goto switchD_0032169c_default;
      }
    }
    else {
      if (param_2 != 3) {
        return;
      }
      if (param_3 != 0) {
        return;
      }
      if (*(long *)(param_1 + 0x10) == 0) {
        return;
      }
      *(undefined8 *)(param_1 + 0x10) = 0;
    }
    FUN_00321384(param_1);
    return;
  }
  param_4 = (undefined8 *)*param_4;
  switch(param_3) {
  case 0:
    *param_4 = *(undefined8 *)(param_1 + 0x10);
    return;
  case 1:
    uVar7 = *(undefined8 *)(param_1 + 0x18);
    break;
  case 2:
    uVar7 = *(undefined8 *)(param_1 + 0x20);
    break;
  case 3:
    uVar7 = *(undefined8 *)(param_1 + 0x28);
    break;
  case 4:
    uVar7 = *(undefined8 *)(param_1 + 0x30);
    break;
  case 5:
    *(undefined4 *)param_4 = *(undefined4 *)(param_1 + 0x38);
    return;
  case 6:
    uVar7 = *(undefined8 *)(param_1 + 0x40);
    break;
  case 7:
    uVar7 = *(undefined8 *)(param_1 + 0x48);
    break;
  case 8:
    uVar7 = *(undefined8 *)(param_1 + 0x50);
    break;
  case 9:
    uVar7 = *(undefined8 *)(param_1 + 0x58);
    break;
  case 10:
    *(undefined1 *)param_4 = *(undefined1 *)(param_1 + 0x60);
  default:
    goto switchD_0032169c_default;
  }
  *param_4 = uVar7;
switchD_0032169c_default:
  return;
}

