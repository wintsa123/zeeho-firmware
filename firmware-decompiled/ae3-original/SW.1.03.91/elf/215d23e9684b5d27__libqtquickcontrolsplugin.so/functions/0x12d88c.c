// 功能：功能未能确认；可见对 QMetaObject::normalizedType、QMetaType::registerNormalizedType 的调用。
// rea decompile_all
// name: FUN_0012d88c
// address: 0x12d88c
// body: available
// range: 0x12d88c-0x12de47 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 51a358c91c42d405aa84d380e91e07d11d33c595ad5a39d33d9c808c259d2fb9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0012d88c(long *param_1,int param_2,int param_3,long *param_4)

{
  undefined8 *puVar1;
  char cVar2;
  undefined1 uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined8 uVar6;
  QArrayData *pQVar7;
  long lVar8;
  char *pcVar9;
  undefined4 uVar10;
  code *pcVar11;
  undefined1 (*pauVar12) [16];
  undefined4 *puVar13;
  int *piVar14;
  undefined1 auVar15 [16];
  long local_50;
  undefined8 uStack_48;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined8 local_30;
  undefined8 uStack_28;
  undefined8 local_20;
  undefined8 uStack_18;
  QArrayData *local_10;
  undefined4 local_8;
  
  if (param_2 != 0) {
    if (param_2 == 0xc) {
      puVar13 = (undefined4 *)*param_4;
      if (param_3 == 0x1b) {
        if (*(int *)param_4[1] != 1) goto LAB_0012da60;
      }
      else if ((param_3 != 0x1c) || (*(int *)param_4[1] != 0)) {
LAB_0012da60:
        uVar4 = 0xffffffff;
        goto LAB_0012da7c;
      }
      uVar4 = FUN_0012dfc0();
LAB_0012da7c:
      *puVar13 = uVar4;
      return;
    }
    if (param_2 == 10) {
      puVar1 = (undefined8 *)param_4[1];
      pcVar11 = (code *)*puVar1;
      if (pcVar11 == FUN_0012d7b0) {
        if (puVar1[1] == 0) {
          *(undefined4 *)*param_4 = 0;
          return;
        }
        return;
      }
      if (pcVar11 == FUN_0012d7c4) {
        if (puVar1[1] != 0) {
          return;
        }
        uVar4 = 1;
      }
      else if (pcVar11 == FUN_0012d7d8) {
        if (puVar1[1] != 0) {
          return;
        }
        uVar4 = 2;
      }
      else if (pcVar11 == FUN_0012d7ec) {
        if (puVar1[1] != 0) {
          return;
        }
        uVar4 = 3;
      }
      else if (pcVar11 == FUN_0012d800) {
        if (puVar1[1] != 0) {
          return;
        }
        uVar4 = 4;
      }
      else if (pcVar11 == FUN_0012d814) {
        if (puVar1[1] != 0) {
          return;
        }
        uVar4 = 5;
      }
      else if (pcVar11 == FUN_0012d828) {
        if (puVar1[1] != 0) {
          return;
        }
        uVar4 = 6;
      }
      else if (pcVar11 == FUN_0012d83c) {
        if (puVar1[1] != 0) {
          return;
        }
        uVar4 = 7;
      }
      else if (pcVar11 == FUN_0012d850) {
        if (puVar1[1] != 0) {
          return;
        }
        uVar4 = 8;
      }
      else if (pcVar11 == FUN_0012d864) {
        if (puVar1[1] != 0) {
          return;
        }
        uVar4 = 9;
      }
      else {
        if (pcVar11 != FUN_0012d878) {
          return;
        }
        if (puVar1[1] != 0) {
          return;
        }
        uVar4 = 10;
      }
      *(undefined4 *)*param_4 = uVar4;
      return;
    }
    if (param_2 == 0xb) {
      piVar14 = (int *)*param_4;
      if (param_3 != 1) {
        *piVar14 = -1;
        return;
      }
      if (DAT_00150f18 == 0) {
        QMetaObject::normalizedType("QQmlListProperty<QObject>");
        iVar5 = QMetaType::registerNormalizedType
                          (&local_10,&DAT_0012df78,&LAB_0012df7c,0x40,0x103,0);
        FUN_00117800(&local_10);
        DAT_00150f18 = iVar5;
      }
      *piVar14 = DAT_00150f18;
      return;
    }
    if (param_2 != 1) {
      if (param_2 != 2) {
        return;
      }
      pcVar9 = (char *)*param_4;
      switch(param_3) {
      case 0:
        FUN_00120b68();
        return;
      default:
        return;
      case 2:
        FUN_0011dba8(param_1,*(undefined4 *)pcVar9);
        return;
      case 4:
        goto switchD_0012dde8_caseD_4;
      case 5:
        FUN_0011dae0(param_1,*(undefined4 *)pcVar9);
        return;
      case 6:
        FUN_0011db28();
        return;
      case 7:
        FUN_0011db98(*(undefined8 *)pcVar9);
        return;
      case 8:
        FUN_0011dba0(*(undefined8 *)pcVar9);
        return;
      case 0xb:
        if (*(char *)((long)param_1 + 0xbc) == *pcVar9) {
          return;
        }
        *(char *)((long)param_1 + 0xbc) = *pcVar9;
      }
      goto switchD_0012d8c0_caseD_a;
    }
    pauVar12 = (undefined1 (*) [16])*param_4;
    switch(param_3) {
    case 0:
      (**(code **)(*param_1 + 0x80))(&local_10);
      pQVar7 = *(QArrayData **)*pauVar12;
      *(QArrayData **)*pauVar12 = local_10;
      local_10 = pQVar7;
      cVar2 = FUN_001177c4();
      if (cVar2 == '\0') {
        QArrayData::deallocate(local_10,2,8);
        return;
      }
      return;
    case 1:
      FUN_0011dbc0(&local_50);
      *(long *)*pauVar12 = local_50;
      *(undefined8 *)(*pauVar12 + 8) = uStack_48;
      *(undefined8 *)pauVar12[1] = local_40;
      *(undefined8 *)(pauVar12[1] + 8) = uStack_38;
      *(undefined8 *)pauVar12[2] = local_30;
      *(undefined8 *)(pauVar12[2] + 8) = uStack_28;
      *(undefined8 *)pauVar12[3] = local_20;
      *(undefined8 *)(pauVar12[3] + 8) = uStack_18;
      return;
    case 2:
      uVar4 = *(undefined4 *)((long)param_1 + 100);
      break;
    case 3:
      uVar3 = (undefined1)param_1[0x12];
      goto LAB_0012dd30;
    case 4:
      lVar8 = param_1[0x11];
      goto LAB_0012dd3c;
    case 5:
      uVar4 = (undefined4)param_1[0xf];
      break;
    case 6:
      QFont::QFont((QFont *)&local_10,(QFont *)(param_1 + 0x15));
      pQVar7 = *(QArrayData **)*pauVar12;
      *(QArrayData **)*pauVar12 = local_10;
      uVar4 = *(undefined4 *)(*pauVar12 + 8);
      *(undefined4 *)(*pauVar12 + 8) = local_8;
      local_10 = pQVar7;
      local_8 = uVar4;
      QFont::~QFont((QFont *)&local_10);
      return;
    case 7:
      lVar8 = param_1[0x13];
      goto LAB_0012dd8c;
    case 8:
      lVar8 = param_1[0x14];
LAB_0012dd8c:
      *(long *)*pauVar12 = lVar8;
      return;
    case 9:
      lVar8 = (**(code **)(*param_1 + 0xa0))();
LAB_0012dd3c:
      *(long *)*pauVar12 = lVar8;
      return;
    case 10:
      auVar15 = FUN_0011dca4();
      *pauVar12 = auVar15;
      return;
    case 0xb:
      uVar3 = *(undefined1 *)((long)param_1 + 0xbc);
LAB_0012dd30:
      (*pauVar12)[0] = uVar3;
      return;
    default:
      return;
    }
    *(undefined4 *)*pauVar12 = uVar4;
    return;
  }
  switch(param_3) {
  case 0:
    FUN_0012d7b0();
    break;
  case 1:
    FUN_0012d7c4();
    break;
  case 2:
    FUN_0012d7d8();
    break;
  case 3:
    FUN_0012d7ec();
    break;
  case 4:
    FUN_0012d800();
    break;
  case 5:
    FUN_0012d814();
    break;
  case 6:
    FUN_0012d828();
    break;
  case 7:
    FUN_0012d83c();
    break;
  case 8:
    FUN_0012d850();
    break;
  case 9:
    FUN_0012d864();
    break;
  case 10:
switchD_0012d8c0_caseD_a:
    FUN_0012d878();
    break;
  case 0xb:
    FUN_0011dd68();
    break;
  case 0xc:
    FUN_0011de88();
    break;
  case 0xd:
    FUN_0011df24();
    break;
  case 0xe:
    FUN_0011ecc8();
    break;
  case 0xf:
    pcVar9 = (char *)param_4[1];
switchD_0012dde8_caseD_4:
    FUN_0011dc70(param_1,*(undefined8 *)pcVar9);
    break;
  case 0x10:
    FUN_0011dc88(param_1,*(undefined1 *)param_4[1]);
    break;
  case 0x11:
    FUN_0011dcc8();
    break;
  case 0x12:
    FUN_0011ddb0();
    break;
  case 0x13:
    (**(code **)(*param_1 + 0xa8))();
    break;
  case 0x14:
    FUN_0011deac(param_1,*(undefined1 *)param_4[1]);
    break;
  case 0x15:
    FUN_0011d808(param_1,*(undefined1 *)param_4[1]);
    break;
  case 0x16:
    FUN_0011eab4();
    break;
  case 0x17:
    uVar6 = FUN_0011e2e4(param_1,param_4[1]);
    goto LAB_0012d9b0;
  case 0x18:
    uVar6 = FUN_0011e284(param_1,*(undefined4 *)param_4[1],param_4[2]);
LAB_0012d9b0:
    if ((undefined8 *)*param_4 != (undefined8 *)0x0) {
      *(undefined8 *)*param_4 = uVar6;
    }
    break;
  case 0x19:
    FUN_0011e338();
    break;
  case 0x1a:
    FUN_0011e2f0(param_1,*(undefined4 *)param_4[1]);
    break;
  case 0x1b:
    FUN_0011e19c(param_1,*(undefined4 *)param_4[1],*(undefined8 *)param_4[2]);
    break;
  case 0x1c:
    FUN_0011f07c(param_1,*(undefined8 *)param_4[1]);
    break;
  case 0x1d:
    FUN_0011f0a8();
    break;
  case 0x1e:
    puVar13 = (undefined4 *)param_4[2];
    uVar4 = *(undefined4 *)param_4[3];
    goto LAB_0012da1c;
  case 0x1f:
    uVar4 = 0;
    puVar13 = (undefined4 *)param_4[2];
LAB_0012da1c:
    uVar10 = *puVar13;
LAB_0012da20:
    FUN_0011e6b0(param_1,param_4[1],uVar10,uVar4);
    break;
  case 0x20:
    uVar4 = 0;
    uVar10 = 0xffffffff;
    goto LAB_0012da20;
  }
  return;
}

