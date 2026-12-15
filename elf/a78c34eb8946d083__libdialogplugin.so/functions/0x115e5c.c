// 功能：功能未能确认；可见对 QMetaObject::normalizedType、QMetaType::registerNormalizedType 的调用。
// rea decompile_all
// name: FUN_00115e5c
// address: 0x115e5c
// body: available
// range: 0x115e5c-0x1162f3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 71a9489cdda4d031d742f1c20eb834bd96d2cdb2c4a930c18e78d24c79bf44dc
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00115e5c(long *param_1,int param_2,int param_3,undefined8 *param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  undefined *puVar4;
  undefined4 *puVar5;
  undefined1 *puVar6;
  code *pcVar7;
  undefined8 *puVar8;
  int *piVar9;
  int *piVar10;
  undefined8 local_8;
  
  if (param_2 == 0) {
    switch(param_3) {
    case 0:
      FUN_00115d6c();
      return;
    case 1:
      FUN_00115d80();
      return;
    case 2:
      FUN_00115d94();
      return;
    case 3:
      FUN_00115da8();
      return;
    case 4:
      FUN_00115dbc();
      return;
    case 5:
      FUN_00115dd0();
      return;
    case 6:
      FUN_00115de4();
      return;
    case 7:
      FUN_00115df8();
      return;
    case 8:
      FUN_00115e0c();
      return;
    case 9:
      FUN_00115e20();
      return;
    case 10:
      FUN_00115e34();
      return;
    case 0xb:
      FUN_00115e48();
      return;
    case 0xc:
      (**(code **)(*param_1 + 0x68))(param_1,*(undefined1 *)param_4[1]);
      return;
    case 0xd:
      (**(code **)(*param_1 + 0x78))(param_1,param_4[1]);
      return;
    case 0xe:
      puVar5 = (undefined4 *)param_4[1];
      break;
    case 0xf:
      puVar5 = (undefined4 *)param_4[1];
switchD_001162f0_caseD_1:
      FUN_0010b7c8(param_1,puVar5);
      return;
    case 0x10:
      puVar5 = (undefined4 *)param_4[1];
switchD_001162f0_caseD_2:
      FUN_0010b830(param_1,puVar5);
      return;
    case 0x11:
      puVar5 = (undefined4 *)param_4[1];
switchD_001162f0_caseD_3:
      FUN_0010b52c(param_1,*puVar5);
      return;
    case 0x12:
      puVar5 = (undefined4 *)param_4[1];
switchD_001162f0_caseD_5:
      FUN_0010b578(param_1,*puVar5);
      return;
    case 0x13:
      FUN_0010b6c4(param_1,*(undefined4 *)param_4[1]);
      return;
    case 0x14:
      FUN_0010b5c4(param_1,*(undefined4 *)param_4[1],*(undefined4 *)param_4[2]);
      return;
    default:
      return;
    }
switchD_001162f0_caseD_0:
    FUN_0010b760(param_1,puVar5);
    return;
  }
  if (param_2 == 0xc) {
    piVar9 = (int *)*param_4;
    if (param_3 == 0x14) {
      if (*(int *)param_4[1] == 0) {
        piVar10 = &DAT_0012f820;
        iVar1 = DAT_0012f820;
        if (DAT_0012f820 != 0) goto LAB_00116020;
        QMetaObject::normalizedType("QPlatformDialogHelper::StandardButton");
        puVar6 = &LAB_00116428;
        puVar4 = &DAT_00116424;
        puVar8 = (undefined8 *)0x0;
      }
      else {
        if (*(int *)param_4[1] != 1) goto LAB_00115fa4;
        piVar10 = &DAT_0012f81c;
        iVar1 = DAT_0012f81c;
        if (DAT_0012f81c != 0) goto LAB_00116020;
        QMetaObject::normalizedType("QPlatformDialogHelper::ButtonRole");
        puVar6 = &LAB_00116440;
        puVar8 = &QPlatformDialogHelper::staticMetaObject;
        puVar4 = &DAT_0011643c;
      }
      iVar1 = QMetaType::registerNormalizedType(&local_8,puVar4,puVar6,4,0x114,puVar8);
      FUN_00111940(&local_8);
      *piVar10 = iVar1;
LAB_00116020:
      *piVar9 = iVar1;
      return;
    }
LAB_00115fa4:
    iVar1 = -1;
    goto LAB_00115fa8;
  }
  if (param_2 == 10) {
    puVar8 = (undefined8 *)param_4[1];
    pcVar7 = (code *)*puVar8;
    if (pcVar7 == FUN_00115d6c) {
      if (puVar8[1] == 0) {
        *(undefined4 *)*param_4 = 0;
        return;
      }
      return;
    }
    if (pcVar7 == FUN_00115d80) {
      if (puVar8[1] != 0) {
        return;
      }
      uVar2 = 1;
    }
    else if (pcVar7 == FUN_00115d94) {
      if (puVar8[1] != 0) {
        return;
      }
      uVar2 = 2;
    }
    else if (pcVar7 == FUN_00115da8) {
      if (puVar8[1] != 0) {
        return;
      }
      uVar2 = 3;
    }
    else if (pcVar7 == FUN_00115dbc) {
      if (puVar8[1] != 0) {
        return;
      }
      uVar2 = 4;
    }
    else if (pcVar7 == FUN_00115dd0) {
      if (puVar8[1] != 0) {
        return;
      }
      uVar2 = 5;
    }
    else if (pcVar7 == FUN_00115de4) {
      if (puVar8[1] != 0) {
        return;
      }
      uVar2 = 6;
    }
    else if (pcVar7 == FUN_00115df8) {
      if (puVar8[1] != 0) {
        return;
      }
      uVar2 = 7;
    }
    else if (pcVar7 == FUN_00115e0c) {
      if (puVar8[1] != 0) {
        return;
      }
      uVar2 = 8;
    }
    else if (pcVar7 == FUN_00115e20) {
      if (puVar8[1] != 0) {
        return;
      }
      uVar2 = 9;
    }
    else if (pcVar7 == FUN_00115e34) {
      if (puVar8[1] != 0) {
        return;
      }
      uVar2 = 10;
    }
    else {
      if (pcVar7 != FUN_00115e48) {
        return;
      }
      if (puVar8[1] != 0) {
        return;
      }
      uVar2 = 0xb;
    }
    *(undefined4 *)*param_4 = uVar2;
    return;
  }
  if (param_2 != 1) {
    if (param_2 != 2) {
      return;
    }
    puVar5 = (undefined4 *)*param_4;
    switch(param_3) {
    case 0:
      goto switchD_001162f0_caseD_0;
    case 1:
      goto switchD_001162f0_caseD_1;
    case 2:
      goto switchD_001162f0_caseD_2;
    case 3:
      goto switchD_001162f0_caseD_3;
    default:
      return;
    case 5:
      goto switchD_001162f0_caseD_5;
    }
  }
  piVar9 = (int *)*param_4;
  switch(param_3) {
  case 0:
    QMessageDialogOptions::text();
    break;
  case 1:
    QMessageDialogOptions::informativeText();
    break;
  case 2:
    QMessageDialogOptions::detailedText();
    break;
  case 3:
    iVar1 = QMessageDialogOptions::icon();
    goto LAB_00115fa8;
  case 4:
    FUN_0010b898((QUrl *)&local_8);
    uVar3 = *(undefined8 *)piVar9;
    *(undefined8 *)piVar9 = local_8;
    local_8 = uVar3;
    QUrl::~QUrl((QUrl *)&local_8);
    return;
  case 5:
    iVar1 = QMessageDialogOptions::standardButtons();
    goto LAB_00115fa8;
  case 6:
    iVar1 = (int)param_1[0xe];
LAB_00115fa8:
    *piVar9 = iVar1;
  default:
    goto switchD_00115e8c_default;
  }
  uVar3 = *(undefined8 *)piVar9;
  *(undefined8 *)piVar9 = local_8;
  local_8 = uVar3;
  FUN_0010ba84(&local_8);
switchD_00115e8c_default:
  return;
}

