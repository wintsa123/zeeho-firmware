// 功能：功能未能确认；可见对 QMetaObject::normalizedType、QMetaType::registerNormalizedType 的调用。
// rea decompile_all
// name: FUN_0011f7c4
// address: 0x11f7c4
// body: available
// range: 0x11f7c4-0x11faf7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 9369a9a7580337af1475389302abb3a3ec55cb177466dcd5882d63b26ced1738
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0011f7c4(long param_1,int param_2,uint param_3,undefined8 *param_4)

{
  undefined8 *puVar1;
  char cVar2;
  int iVar3;
  undefined4 uVar4;
  undefined8 uVar5;
  long *plVar6;
  long lVar7;
  code *pcVar8;
  int *piVar9;
  undefined1 auStack_8 [8];
  
  if (param_2 == 0) {
    if (8 < param_3) {
      return;
    }
    plVar6 = (long *)param_4[1];
    switch(param_3) {
    case 0:
      FUN_0011f1b4(*(undefined8 *)param_4[2],param_1,*plVar6);
      return;
    case 1:
      lVar7 = *plVar6;
      goto LAB_0011f820;
    case 2:
      lVar7 = *plVar6;
      goto LAB_0011f82c;
    case 3:
      lVar7 = *plVar6;
      goto LAB_0011f838;
    case 4:
      cVar2 = (char)*plVar6;
      goto LAB_0011f844;
    case 6:
switchD_0011f7f8_caseD_6:
      lVar7 = *plVar6;
      if (lVar7 == *(long *)(param_1 + 0x78)) {
        return;
      }
      *(long *)(param_1 + 0x78) = lVar7;
LAB_0011f82c:
      FUN_0011f224(param_1,lVar7);
      return;
    case 7:
switchD_0011f7f8_caseD_7:
      lVar7 = *plVar6;
      if (lVar7 == *(long *)(param_1 + 0x80)) {
        return;
      }
      *(long *)(param_1 + 0x80) = lVar7;
LAB_0011f838:
      FUN_0011f254(param_1,lVar7);
      return;
    case 8:
switchD_0011f7f8_caseD_8:
      cVar2 = (char)*plVar6;
      if (*(char *)(param_1 + 0x98) == cVar2) {
        return;
      }
      *(char *)(param_1 + 0x98) = cVar2;
LAB_0011f844:
      FUN_0011f284(param_1,cVar2);
      return;
    }
switchD_0011f7f8_caseD_5:
    lVar7 = *plVar6;
    if (lVar7 == *(long *)(param_1 + 0x70)) {
      return;
    }
    *(long *)(param_1 + 0x70) = lVar7;
LAB_0011f820:
    FUN_0011f1f4(param_1,lVar7);
    return;
  }
  if (param_2 == 0xc) {
    piVar9 = (int *)*param_4;
    switch(param_3) {
    case 0:
      if (*(int *)param_4[1] == 0) {
        if (DAT_00175ea8 == 0) {
          QMetaObject::normalizedType("QQmlV4Handle");
          iVar3 = QMetaType::registerNormalizedType(auStack_8,FUN_00120364,FUN_00120368,8,0x103,0);
          FUN_00120440(auStack_8);
          DAT_00175ea8 = iVar3;
        }
        *piVar9 = DAT_00175ea8;
        return;
      }
      break;
    case 1:
    case 2:
    case 3:
    case 5:
    case 6:
    case 7:
      if (*(int *)param_4[1] == 0) goto LAB_0011f940;
    }
  }
  else {
    if (param_2 == 10) {
      puVar1 = (undefined8 *)param_4[1];
      pcVar8 = (code *)*puVar1;
      if (pcVar8 == FUN_0011f1b4) {
        if (puVar1[1] == 0) {
          *(undefined4 *)*param_4 = 0;
          return;
        }
        return;
      }
      if (pcVar8 == FUN_0011f1f4) {
        if (puVar1[1] != 0) {
          return;
        }
        uVar4 = 1;
      }
      else if (pcVar8 == FUN_0011f224) {
        if (puVar1[1] != 0) {
          return;
        }
        uVar4 = 2;
      }
      else if (pcVar8 == FUN_0011f254) {
        if (puVar1[1] != 0) {
          return;
        }
        uVar4 = 3;
      }
      else {
        if (pcVar8 != FUN_0011f284) {
          return;
        }
        if (puVar1[1] != 0) {
          return;
        }
        uVar4 = 4;
      }
      *(undefined4 *)*param_4 = uVar4;
      return;
    }
    if (param_2 != 0xb) {
      if (param_2 == 1) {
        switch(param_3) {
        case 0:
          *(undefined1 *)*param_4 = *(undefined1 *)(param_1 + 0x98);
          return;
        case 1:
          uVar5 = *(undefined8 *)(param_1 + 0x70);
          break;
        case 2:
          uVar5 = *(undefined8 *)(param_1 + 0x78);
          break;
        case 3:
          uVar5 = *(undefined8 *)(param_1 + 0x80);
          break;
        default:
          return;
        }
        *(undefined8 *)*param_4 = uVar5;
        return;
      }
      if (param_2 != 2) {
        if (param_2 != 3) {
          return;
        }
        if (param_3 == 2) {
          *(long *)(param_1 + 0x78) = param_1 + 0x88;
          return;
        }
        if (param_3 == 3) {
          *(long *)(param_1 + 0x80) = param_1 + 0x88;
          return;
        }
        if (param_3 == 1) {
          *(long *)(param_1 + 0x70) = param_1 + 0x88;
          return;
        }
        return;
      }
      plVar6 = (long *)*param_4;
      switch(param_3) {
      case 0:
        goto switchD_0011f7f8_caseD_8;
      case 1:
        goto switchD_0011f7f8_caseD_5;
      case 2:
        goto switchD_0011f7f8_caseD_6;
      case 3:
        goto switchD_0011f7f8_caseD_7;
      default:
        return;
      }
    }
    piVar9 = (int *)*param_4;
    if (param_3 - 1 < 3) {
LAB_0011f940:
      iVar3 = FUN_0012080c();
      goto LAB_0011f944;
    }
  }
  iVar3 = -1;
LAB_0011f944:
  *piVar9 = iVar3;
  return;
}

