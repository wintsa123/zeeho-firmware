// 功能：功能未能确认；可见对 QArrayData::deallocate 的调用。
// rea decompile_all
// name: FUN_001182a4
// address: 0x1182a4
// body: available
// range: 0x1182a4-0x1185ef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 71a9489cdda4d031d742f1c20eb834bd96d2cdb2c4a930c18e78d24c79bf44dc
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001182a4(long *param_1,int param_2,undefined4 param_3,undefined8 *param_4)

{
  int iVar1;
  undefined8 *puVar2;
  char cVar3;
  bool bVar4;
  undefined1 uVar5;
  undefined4 uVar6;
  QArrayData *pQVar7;
  undefined4 *puVar8;
  code *pcVar9;
  QArrayData *local_8;
  
  if (param_2 != 0) {
    if (param_2 == 10) {
      puVar2 = (undefined8 *)param_4[1];
      pcVar9 = (code *)*puVar2;
      if (pcVar9 == FUN_00118218) {
        if (puVar2[1] == 0) {
          *(undefined4 *)*param_4 = 0;
          return;
        }
        return;
      }
      if (pcVar9 == FUN_0011822c) {
        if (puVar2[1] != 0) {
          return;
        }
        uVar6 = 1;
      }
      else if (pcVar9 == FUN_00118240) {
        if (puVar2[1] != 0) {
          return;
        }
        uVar6 = 2;
      }
      else if (pcVar9 == FUN_00118254) {
        if (puVar2[1] != 0) {
          return;
        }
        uVar6 = 3;
      }
      else if (pcVar9 == FUN_00118268) {
        if (puVar2[1] != 0) {
          return;
        }
        uVar6 = 4;
      }
      else if (pcVar9 == FUN_0011827c) {
        if (puVar2[1] != 0) {
          return;
        }
        uVar6 = 5;
      }
      else {
        if (pcVar9 != FUN_00118290) {
          return;
        }
        if (puVar2[1] != 0) {
          return;
        }
        uVar6 = 6;
      }
      *(undefined4 *)*param_4 = uVar6;
      return;
    }
    if (param_2 != 1) {
      if (param_2 != 2) {
        return;
      }
      puVar8 = (undefined4 *)*param_4;
      switch(param_3) {
      case 0:
        uVar5 = *(undefined1 *)puVar8;
        pcVar9 = *(code **)(*param_1 + 0x68);
        break;
      case 1:
        (**(code **)(*param_1 + 0x70))(param_1,*puVar8);
        return;
      case 2:
        (**(code **)(*param_1 + 0x78))();
        return;
      default:
        return;
      case 4:
        goto switchD_001185b8_caseD_4;
      case 5:
        goto switchD_001185b8_caseD_5;
      case 6:
        goto switchD_001185b8_caseD_6;
      case 7:
        goto switchD_001185b8_caseD_7;
      }
      goto LAB_00118320;
    }
    param_4 = (undefined8 *)*param_4;
    switch(param_3) {
    case 0:
      uVar5 = (undefined1)param_1[3];
      goto LAB_001184f0;
    case 1:
      uVar6 = *(undefined4 *)((long)param_1 + 0x1c);
      break;
    case 2:
      (**(code **)(*param_1 + 0x60))(&local_8);
      pQVar7 = (QArrayData *)*param_4;
      *param_4 = local_8;
      if (*(int *)pQVar7 != 0) {
        if (*(int *)pQVar7 == -1) {
          return;
        }
        do {
          iVar1 = *(int *)pQVar7;
          cVar3 = '\x01';
          bVar4 = (bool)ExclusiveMonitorPass(pQVar7,0x10);
          if (bVar4) {
            *(int *)pQVar7 = iVar1 + -1;
            cVar3 = ExclusiveMonitorsStatus();
          }
        } while (cVar3 != '\0');
        if (iVar1 + -1 != 0) {
          return;
        }
      }
      local_8 = pQVar7;
      QArrayData::deallocate(pQVar7,2,8);
      return;
    case 3:
      uVar5 = (undefined1)param_1[7];
LAB_001184f0:
      *(undefined1 *)param_4 = uVar5;
      return;
    case 4:
      uVar6 = FUN_0010e798();
      break;
    case 5:
      uVar6 = FUN_0010e7c0();
      break;
    case 6:
      uVar6 = FUN_0010e7ec();
      break;
    case 7:
      uVar6 = FUN_0010e810();
      break;
    case 8:
      uVar6 = FUN_0010f244();
      break;
    default:
      return;
    }
    *(undefined4 *)param_4 = uVar6;
    return;
  }
  switch(param_3) {
  case 0:
    FUN_00118218();
    break;
  case 1:
    FUN_0011822c();
    break;
  case 2:
    FUN_00118240();
    break;
  case 3:
    FUN_00118254();
    break;
  case 4:
    FUN_00118268();
    break;
  case 5:
    FUN_0011827c();
    break;
  case 6:
    FUN_00118290();
    break;
  case 7:
    pcVar9 = *(code **)(*param_1 + 0x68);
    uVar5 = 1;
    goto LAB_00118320;
  case 8:
    pcVar9 = *(code **)(*param_1 + 0x68);
    uVar5 = 0;
LAB_00118320:
    (*pcVar9)(param_1,uVar5);
    break;
  case 9:
    puVar8 = (undefined4 *)param_4[1];
switchD_001185b8_caseD_4:
    FUN_0010ea20(param_1,*puVar8);
    break;
  case 10:
    puVar8 = (undefined4 *)param_4[1];
switchD_001185b8_caseD_5:
    FUN_0010eb08(param_1,*puVar8);
    break;
  case 0xb:
    puVar8 = (undefined4 *)param_4[1];
switchD_001185b8_caseD_6:
    FUN_0010ebf0(param_1,*puVar8);
    break;
  case 0xc:
    puVar8 = (undefined4 *)param_4[1];
switchD_001185b8_caseD_7:
    FUN_0010ecc8(param_1,*puVar8);
    break;
  case 0xd:
    FUN_0010f394();
    break;
  case 0xe:
    pcVar9 = *(code **)(*param_1 + 0x80);
    goto LAB_00118388;
  case 0xf:
    pcVar9 = *(code **)(*param_1 + 0x88);
LAB_00118388:
    (*pcVar9)();
    break;
  case 0x10:
    FUN_0010ee80(param_1,*(undefined1 *)param_4[1]);
    break;
  case 0x11:
    FUN_0010e88c();
    break;
  case 0x12:
    FUN_0010ef30();
    break;
  case 0x13:
    FUN_0010f044();
    break;
  case 0x14:
    FUN_0010f158();
  }
  return;
}

