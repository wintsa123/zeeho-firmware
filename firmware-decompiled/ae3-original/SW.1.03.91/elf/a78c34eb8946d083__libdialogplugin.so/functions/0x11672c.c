// 功能：功能未能确认；可见对 QMetaObject::normalizedType、QMetaType::registerNormalizedType 的调用。
// rea decompile_all
// name: FUN_0011672c
// address: 0x11672c
// body: available
// range: 0x11672c-0x116baf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 71a9489cdda4d031d742f1c20eb834bd96d2cdb2c4a930c18e78d24c79bf44dc
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0011672c(long *param_1,int param_2,int param_3,undefined8 *param_4)

{
  undefined8 *puVar1;
  undefined1 uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined8 uVar5;
  undefined4 *puVar6;
  code *pcVar7;
  int *piVar8;
  undefined8 *local_10;
  undefined8 local_8;
  
  if (param_2 == 0) {
    switch(param_3) {
    case 0:
      FUN_001166a0();
      return;
    case 1:
      FUN_001166b4();
      return;
    case 2:
      FUN_001166c8();
      return;
    case 3:
      FUN_001166dc();
      return;
    case 4:
      FUN_001166f0();
      return;
    case 5:
      FUN_00116704();
      return;
    case 6:
      FUN_00116718();
      return;
    case 7:
      (**(code **)(*param_1 + 0x68))(param_1,*(undefined1 *)param_4[1]);
      return;
    case 8:
      (**(code **)(*param_1 + 0x78))(param_1,param_4[1]);
      return;
    case 9:
      puVar6 = (undefined4 *)param_4[1];
      break;
    case 10:
      puVar6 = (undefined4 *)param_4[1];
switchD_00116bac_caseD_1:
      FUN_0010c728(param_1,*(undefined1 *)puVar6);
      return;
    case 0xb:
      puVar6 = (undefined4 *)param_4[1];
switchD_00116bac_caseD_2:
      FUN_0010c744(param_1,*(undefined1 *)puVar6);
      return;
    case 0xc:
      puVar6 = (undefined4 *)param_4[1];
switchD_00116bac_caseD_3:
      FUN_0010c000(param_1,puVar6);
      return;
    case 0xd:
      puVar6 = (undefined4 *)param_4[1];
switchD_00116bac_caseD_4:
      FUN_0010c140(param_1,puVar6);
      return;
    case 0xe:
      puVar6 = (undefined4 *)param_4[1];
switchD_00116bac_caseD_5:
      FUN_0010be78(param_1,puVar6);
      return;
    case 0xf:
      puVar6 = (undefined4 *)param_4[1];
switchD_00116bac_caseD_7:
      FUN_0010c488(param_1,*puVar6);
      return;
    case 0x10:
      puVar6 = (undefined4 *)param_4[1];
switchD_00116bac_caseD_a:
      FUN_0010bebc(param_1,*(undefined1 *)puVar6);
      return;
    case 0x11:
      puVar6 = (undefined4 *)param_4[1];
switchD_00116bac_caseD_b:
      FUN_0010c3cc(param_1,puVar6);
      return;
    case 0x12:
      FUN_0010c060(param_1,param_4[1]);
      return;
    default:
      return;
    }
switchD_00116bac_caseD_0:
    FUN_0010c70c(param_1,*(undefined1 *)puVar6);
    return;
  }
  if (param_2 == 10) {
    puVar1 = (undefined8 *)param_4[1];
    pcVar7 = (code *)*puVar1;
    if (pcVar7 == FUN_001166a0) {
      if (puVar1[1] == 0) {
        *(undefined4 *)*param_4 = 0;
        return;
      }
      return;
    }
    if (pcVar7 == FUN_001166b4) {
      if (puVar1[1] != 0) {
        return;
      }
      uVar4 = 1;
    }
    else if (pcVar7 == FUN_001166c8) {
      if (puVar1[1] != 0) {
        return;
      }
      uVar4 = 2;
    }
    else if (pcVar7 == FUN_001166dc) {
      if (puVar1[1] != 0) {
        return;
      }
      uVar4 = 3;
    }
    else if (pcVar7 == FUN_001166f0) {
      if (puVar1[1] != 0) {
        return;
      }
      uVar4 = 4;
    }
    else if (pcVar7 == FUN_00116704) {
      if (puVar1[1] != 0) {
        return;
      }
      uVar4 = 5;
    }
    else {
      if (pcVar7 != FUN_00116718) {
        return;
      }
      if (puVar1[1] != 0) {
        return;
      }
      uVar4 = 6;
    }
    *(undefined4 *)*param_4 = uVar4;
    return;
  }
  if (param_2 == 0xb) {
    piVar8 = (int *)*param_4;
    if (param_3 == 9) {
      iVar3 = FUN_00117068();
    }
    else {
      if ((8 < param_3) && (param_3 - 0xcU < 2)) {
        if (DAT_0012f844 == 0) {
          QMetaObject::normalizedType("QJSValue");
          iVar3 = QMetaType::registerNormalizedType(&local_8,&LAB_00116dc8,FUN_00116dcc,8,0x103,0);
          FUN_00111940(&local_8);
          DAT_0012f844 = iVar3;
        }
        *piVar8 = DAT_0012f844;
        return;
      }
      iVar3 = -1;
    }
    *piVar8 = iVar3;
    return;
  }
  if (param_2 != 1) {
    if (param_2 != 2) {
      return;
    }
    puVar6 = (undefined4 *)*param_4;
    switch(param_3) {
    case 0:
      goto switchD_00116bac_caseD_0;
    case 1:
      goto switchD_00116bac_caseD_1;
    case 2:
      goto switchD_00116bac_caseD_2;
    case 3:
      goto switchD_00116bac_caseD_3;
    case 4:
      goto switchD_00116bac_caseD_4;
    case 5:
      goto switchD_00116bac_caseD_5;
    default:
      return;
    case 7:
      goto switchD_00116bac_caseD_7;
    case 10:
      goto switchD_00116bac_caseD_a;
    case 0xb:
      goto switchD_00116bac_caseD_b;
    }
  }
  param_4 = (undefined8 *)*param_4;
  switch(param_3) {
  case 0:
    uVar2 = (undefined1)param_1[0x10];
    goto LAB_00116a18;
  case 1:
    uVar2 = *(undefined1 *)((long)param_1 + 0x81);
    goto LAB_00116a18;
  case 2:
    uVar2 = *(undefined1 *)((long)param_1 + 0x82);
    goto LAB_00116a18;
  case 3:
    FUN_0010bdf4(&local_8);
    goto LAB_00116a3c;
  case 4:
    QFileDialogOptions::nameFilters();
    goto LAB_00116a68;
  case 5:
    FUN_0010c0a8(&local_8);
    goto LAB_00116aa4;
  case 6:
    FUN_0010c7fc(&local_10);
LAB_00116a68:
    puVar1 = local_10;
    local_10 = &QListData::shared_null;
    local_8 = *param_4;
    *param_4 = puVar1;
    FUN_0010cf34();
    FUN_0010cf34(&local_10);
    break;
  case 7:
    uVar4 = FUN_0010c4e4();
    *(undefined4 *)param_4 = uVar4;
    break;
  case 8:
    FUN_0010cda8(&local_8);
LAB_00116a3c:
    uVar5 = *param_4;
    *param_4 = local_8;
    local_8 = uVar5;
    QUrl::~QUrl((QUrl *)&local_8);
    break;
  case 9:
    (**(code **)(*param_1 + 0x98))(&local_10);
    puVar1 = local_10;
    local_10 = &QListData::shared_null;
    local_8 = *param_4;
    *param_4 = puVar1;
    FUN_0010d764();
    FUN_0010d764(&local_10);
    break;
  case 10:
    uVar2 = *(undefined1 *)((long)param_1 + 0x83);
LAB_00116a18:
    *(undefined1 *)param_4 = uVar2;
    break;
  case 0xb:
    QFileDialogOptions::defaultSuffix();
LAB_00116aa4:
    uVar5 = *param_4;
    *param_4 = local_8;
    local_8 = uVar5;
    FUN_0010ba84(&local_8);
    break;
  case 0xc:
    FUN_0010cd00(&local_8);
    goto LAB_00116b58;
  case 0xd:
    FUN_0010cd54(&local_8);
LAB_00116b58:
    uVar5 = *param_4;
    *param_4 = local_8;
    local_8 = uVar5;
    QJSValue::~QJSValue((QJSValue *)&local_8);
  }
  return;
}

