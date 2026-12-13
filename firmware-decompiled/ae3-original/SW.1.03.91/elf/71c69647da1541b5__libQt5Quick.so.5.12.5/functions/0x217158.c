// 功能：功能未能确认；可见对 QMetaObject::normalizedType、QMetaType::registerNormalizedType 的调用。
// rea decompile_all
// name: FUN_00217158
// address: 0x217158
// body: available
// range: 0x217158-0x21741f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00217158(long param_1,int param_2,int param_3,undefined8 *param_4)

{
  undefined8 *puVar1;
  long lVar2;
  undefined1 uVar3;
  char cVar4;
  int iVar5;
  undefined4 uVar6;
  QArrayData *pQVar7;
  code *pcVar8;
  long *plVar9;
  int *piVar10;
  QArrayData *local_10;
  undefined4 local_8;
  
  if (param_2 == 0) {
    switch(param_3) {
    case 0:
      FUN_00216e58();
      return;
    case 1:
      FUN_00216e6c();
      return;
    case 2:
      FUN_00216e80();
      return;
    case 3:
      FUN_00216e94(param_1,*(undefined4 *)param_4[1]);
      return;
    case 4:
      FUN_00216ec8();
      return;
    case 5:
      FUN_00217020();
      return;
    default:
      return;
    }
  }
  if (param_2 == 10) {
    puVar1 = (undefined8 *)param_4[1];
    pcVar8 = (code *)*puVar1;
    if (pcVar8 == FUN_00216e58) {
      if (puVar1[1] == 0) {
        *(undefined4 *)*param_4 = 0;
        return;
      }
      return;
    }
    if (pcVar8 == FUN_00216e6c) {
      if (puVar1[1] != 0) {
        return;
      }
      uVar6 = 1;
    }
    else if (pcVar8 == FUN_00216e80) {
      if (puVar1[1] != 0) {
        return;
      }
      uVar6 = 2;
    }
    else if (pcVar8 == FUN_00216e94) {
      if (puVar1[1] != 0) {
        return;
      }
      uVar6 = 3;
    }
    else {
      if (pcVar8 != FUN_00216ec8) {
        return;
      }
      if (puVar1[1] != 0) {
        return;
      }
      uVar6 = 4;
    }
    *(undefined4 *)*param_4 = uVar6;
    return;
  }
  if (param_2 == 0xb) {
    piVar10 = (int *)*param_4;
    if (param_3 != 6) {
      *piVar10 = -1;
      return;
    }
    if (DAT_00450318 == 0) {
      QMetaObject::normalizedType("QQmlListProperty<QQuickScreenInfo>");
      iVar5 = QMetaType::registerNormalizedType(&local_10,&DAT_00217668,&LAB_00217684,0x40,0x103,0);
      FUN_0021778c(&local_10);
      DAT_00450318 = iVar5;
    }
    *piVar10 = DAT_00450318;
    return;
  }
  if (param_2 != 1) {
    if (param_2 != 2) {
      return;
    }
    if (param_3 == 5) {
      QGuiApplication::setApplicationDisplayName((QString *)*param_4);
      return;
    }
    return;
  }
  plVar9 = (long *)*param_4;
  switch(param_3) {
  case 0:
    iVar5 = QGuiApplication::applicationState();
    uVar3 = iVar5 == 4;
    goto LAB_0021733c;
  case 1:
    uVar6 = QGuiApplication::layoutDirection();
    goto LAB_00217348;
  case 2:
    uVar3 = FUN_00216f7c();
LAB_0021733c:
    *(undefined1 *)plVar9 = uVar3;
    break;
  case 3:
    uVar6 = QGuiApplication::applicationState();
LAB_00217348:
    *(undefined4 *)plVar9 = uVar6;
    break;
  case 4:
    QGuiApplication::font();
    pQVar7 = (QArrayData *)*plVar9;
    *plVar9 = (long)local_10;
    lVar2 = plVar9[1];
    *(undefined4 *)(plVar9 + 1) = local_8;
    local_10 = pQVar7;
    local_8 = (int)lVar2;
    QFont::~QFont((QFont *)&local_10);
    break;
  case 5:
    QGuiApplication::applicationDisplayName();
    pQVar7 = (QArrayData *)*plVar9;
    *plVar9 = (long)local_10;
    local_10 = pQVar7;
    cVar4 = FUN_00217750();
    if (cVar4 == '\0') {
      QArrayData::deallocate(local_10,2,8);
    }
    break;
  case 6:
    *plVar9 = param_1;
    plVar9[1] = param_1 + 0x10;
    plVar9[3] = (long)&LAB_00216dbc;
    plVar9[2] = 0;
    plVar9[4] = (long)&LAB_00216dcc;
    plVar9[5] = 0;
    plVar9[6] = 0;
    plVar9[7] = 0;
  }
  return;
}

