// 功能：功能未能确认；可见对 QSortFilterProxyModel::setFilterRegExp、QSortFilterProxyModel::setFilterRegularExpression 的调用。
// rea decompile_all
// name: FUN_002b5fd8
// address: 0x2b5fd8
// body: available
// range: 0x2b5fd8-0x2b639f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002b5fd8(QSortFilterProxyModel *param_1,int param_2,int param_3,undefined8 *param_4)

{
  undefined1 uVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  QRegExp *pQVar4;
  undefined8 *puVar5;
  undefined8 local_8;
  
  if (param_2 == 0) {
    switch(param_3) {
    case 0:
      QSortFilterProxyModel::setFilterRegExp(param_1,(QString *)param_4[1]);
      return;
    case 1:
      pQVar4 = (QRegExp *)param_4[1];
      break;
    case 2:
      QSortFilterProxyModel::setFilterRegularExpression(param_1,(QString *)param_4[1]);
      return;
    case 3:
      pQVar4 = (QRegExp *)param_4[1];
switchD_002b633c_caseD_1:
      QSortFilterProxyModel::setFilterRegularExpression(param_1,(QRegularExpression *)pQVar4);
      return;
    case 4:
      QSortFilterProxyModel::setFilterWildcard(param_1,(QString *)param_4[1]);
      return;
    case 5:
      QSortFilterProxyModel::setFilterFixedString(param_1,(QString *)param_4[1]);
      return;
    case 6:
      QSortFilterProxyModel::clear();
      return;
    case 7:
      QSortFilterProxyModel::invalidate(param_1);
      return;
    case 8:
      FUN_002b5698(*(undefined8 *)(param_1 + 8),param_4[1],param_4[2],param_4[3]);
      return;
    case 9:
      FUN_002b39c8(*(undefined8 *)(param_1 + 8),*(undefined4 *)param_4[1],*(undefined4 *)param_4[2],
                   *(undefined4 *)param_4[3]);
      return;
    case 10:
      FUN_002b0660(*(undefined8 *)(param_1 + 8));
      return;
    case 0xb:
      FUN_002b3e8c(*(undefined8 *)(param_1 + 8));
      return;
    case 0xc:
      FUN_002b1c14(*(undefined8 *)(param_1 + 8),param_4[1],*(undefined4 *)param_4[2]);
      return;
    case 0xd:
      FUN_002b300c(*(undefined8 *)(param_1 + 8),param_4[1],*(undefined4 *)param_4[2]);
      return;
    case 0xe:
      FUN_002b3208(*(undefined8 *)(param_1 + 8),param_4[1],*(undefined4 *)param_4[2],
                   *(undefined4 *)param_4[3]);
      return;
    case 0xf:
      FUN_002b5db0(*(undefined8 *)(param_1 + 8),param_4[1],*(undefined4 *)param_4[2],
                   *(undefined4 *)param_4[3]);
      return;
    case 0x10:
      FUN_002b4c6c(*(undefined8 *)(param_1 + 8),param_4[1],*(undefined4 *)param_4[2],
                   *(undefined4 *)param_4[3]);
      return;
    case 0x11:
      FUN_002b5e9c(*(undefined8 *)(param_1 + 8),param_4[1],*(undefined4 *)param_4[2],
                   *(undefined4 *)param_4[3]);
      return;
    case 0x12:
    case 0x18:
      FUN_002b1dc0(*(undefined8 *)(param_1 + 8),param_4[1],*(undefined4 *)param_4[2],
                   *(undefined4 *)param_4[3],param_4[4],*(undefined4 *)param_4[5]);
      return;
    case 0x13:
    case 0x19:
      FUN_002b30d0(*(undefined8 *)(param_1 + 8),param_4[1],*(undefined4 *)param_4[2],
                   *(undefined4 *)param_4[3],param_4[4],*(undefined4 *)param_4[5]);
      return;
    case 0x14:
      FUN_002b3374(*(undefined8 *)(param_1 + 8),param_4[1],*(undefined4 *)param_4[2],
                   *(undefined4 *)param_4[3]);
      return;
    case 0x15:
      FUN_002b440c(*(undefined8 *)(param_1 + 8),param_4[1],*(undefined4 *)param_4[2],
                   *(undefined4 *)param_4[3]);
      return;
    case 0x16:
      FUN_002b4c9c(*(undefined8 *)(param_1 + 8),param_4[1],*(undefined4 *)param_4[2],
                   *(undefined4 *)param_4[3]);
      return;
    case 0x17:
      FUN_002b1a68(*(undefined8 *)(param_1 + 8),param_4[1],*(undefined4 *)param_4[2],
                   *(undefined4 *)param_4[3]);
      return;
    case 0x1a:
      FUN_002b2ee4(*(undefined8 *)(param_1 + 8));
      return;
    default:
      return;
    }
switchD_002b633c_caseD_0:
    QSortFilterProxyModel::setFilterRegExp(param_1,pQVar4);
    return;
  }
  if (param_2 == 0xc) {
    puVar5 = (undefined8 *)*param_4;
    if ((param_3 == 8) && (*(int *)param_4[1] == 2)) {
      uVar2 = FUN_002a2944();
    }
    else {
      uVar2 = 0xffffffff;
    }
    goto LAB_002b6234;
  }
  if (param_2 != 1) {
    if (param_2 != 2) {
      return;
    }
    pQVar4 = (QRegExp *)*param_4;
    switch(param_3) {
    case 0:
      goto switchD_002b633c_caseD_0;
    case 1:
      goto switchD_002b633c_caseD_1;
    case 2:
      QSortFilterProxyModel::setFilterKeyColumn(param_1,*(int *)pQVar4);
      return;
    case 3:
      QSortFilterProxyModel::setDynamicSortFilter(param_1,(bool)*pQVar4);
      return;
    case 4:
      QSortFilterProxyModel::setFilterCaseSensitivity(param_1,*(int *)pQVar4);
      return;
    case 5:
      QSortFilterProxyModel::setSortCaseSensitivity(param_1,*(int *)pQVar4);
      return;
    case 6:
      QSortFilterProxyModel::setSortLocaleAware(param_1,(bool)*pQVar4);
      return;
    case 7:
      QSortFilterProxyModel::setSortRole(param_1,*(int *)pQVar4);
      return;
    case 8:
      QSortFilterProxyModel::setFilterRole(param_1,*(int *)pQVar4);
      return;
    case 9:
      QSortFilterProxyModel::setRecursiveFilteringEnabled(param_1,(bool)*pQVar4);
      return;
    default:
      return;
    }
  }
  puVar5 = (undefined8 *)*param_4;
  switch(param_3) {
  case 0:
    QSortFilterProxyModel::filterRegExp();
    uVar3 = *puVar5;
    *puVar5 = local_8;
    local_8 = uVar3;
    QRegExp::~QRegExp((QRegExp *)&local_8);
    return;
  case 1:
    QSortFilterProxyModel::filterRegularExpression();
    uVar3 = *puVar5;
    *puVar5 = local_8;
    local_8 = uVar3;
    QRegularExpression::~QRegularExpression((QRegularExpression *)&local_8);
    return;
  case 2:
    uVar2 = QSortFilterProxyModel::filterKeyColumn(param_1);
    break;
  case 3:
    uVar1 = QSortFilterProxyModel::dynamicSortFilter(param_1);
    goto LAB_002b62dc;
  case 4:
    uVar2 = QSortFilterProxyModel::filterCaseSensitivity(param_1);
    break;
  case 5:
    uVar2 = QSortFilterProxyModel::sortCaseSensitivity(param_1);
    break;
  case 6:
    uVar1 = QSortFilterProxyModel::isSortLocaleAware(param_1);
    goto LAB_002b62dc;
  case 7:
    uVar2 = QSortFilterProxyModel::sortRole(param_1);
    break;
  case 8:
    uVar2 = QSortFilterProxyModel::filterRole(param_1);
    break;
  case 9:
    uVar1 = QSortFilterProxyModel::isRecursiveFilteringEnabled(param_1);
LAB_002b62dc:
    *(undefined1 *)puVar5 = uVar1;
  default:
    goto switchD_002b6008_default;
  }
LAB_002b6234:
  *(undefined4 *)puVar5 = uVar2;
switchD_002b6008_default:
  return;
}

