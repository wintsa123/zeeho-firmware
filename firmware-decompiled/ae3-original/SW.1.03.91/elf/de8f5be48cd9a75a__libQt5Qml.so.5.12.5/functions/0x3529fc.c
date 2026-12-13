// 功能：调用 QQmlDelegateModel::filterGroupChanged 处理状态变化。
// rea decompile_all
// name: FUN_003529fc
// address: 0x3529fc
// body: available
// range: 0x3529fc-0x352ec7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_003529fc(QQmlDelegateModel *param_1,int param_2,int param_3,long *param_4)

{
  undefined8 *puVar1;
  undefined4 uVar2;
  int iVar3;
  code *pcVar4;
  undefined *puVar5;
  QVariant *pQVar6;
  undefined1 *puVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined **ppuVar10;
  Private *pPVar11;
  undefined4 *puVar12;
  int *piVar13;
  int *piVar14;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined8 local_30;
  undefined8 uStack_28;
  undefined8 local_20;
  undefined8 uStack_18;
  undefined8 local_10 [2];
  
  if (param_2 == 0) {
    switch(param_3) {
    case 0:
      QQmlDelegateModel::filterGroupChanged(param_1);
      return;
    case 1:
      QQmlDelegateModel::defaultGroupsChanged(param_1);
      return;
    case 2:
      QQmlDelegateModel::rootIndexChanged(param_1);
      return;
    case 3:
      QQmlDelegateModel::_q_itemsChanged
                (param_1,*(int *)param_4[1],*(int *)param_4[2],(QVector *)param_4[3]);
      return;
    case 4:
      QQmlDelegateModel::_q_itemsInserted(param_1,*(int *)param_4[1],*(int *)param_4[2]);
      return;
    case 5:
      QQmlDelegateModel::_q_itemsRemoved(param_1,*(int *)param_4[1],*(int *)param_4[2]);
      return;
    case 6:
      QQmlDelegateModel::_q_itemsMoved
                (param_1,*(int *)param_4[1],*(int *)param_4[2],*(int *)param_4[3]);
      return;
    case 7:
      QQmlDelegateModel::_q_modelReset(param_1);
      return;
    case 8:
      QQmlDelegateModel::_q_rowsInserted
                (param_1,(QModelIndex *)param_4[1],*(int *)param_4[2],*(int *)param_4[3]);
      return;
    case 9:
      QQmlDelegateModel::_q_rowsAboutToBeRemoved
                (param_1,(QModelIndex *)param_4[1],*(int *)param_4[2],*(int *)param_4[3]);
      return;
    case 10:
      QQmlDelegateModel::_q_rowsRemoved
                (param_1,(QModelIndex *)param_4[1],*(int *)param_4[2],*(int *)param_4[3]);
      return;
    case 0xb:
      QQmlDelegateModel::_q_rowsMoved
                (param_1,(QModelIndex *)param_4[1],*(int *)param_4[2],*(int *)param_4[3],
                 (QModelIndex *)param_4[4],*(int *)param_4[5]);
      return;
    case 0xc:
      QQmlDelegateModel::_q_dataChanged
                (param_1,(QModelIndex *)param_4[1],(QModelIndex *)param_4[2],(QVector *)param_4[3]);
      return;
    case 0xd:
      QQmlDelegateModel::_q_layoutChanged(param_1,param_4[1],*(undefined4 *)param_4[2]);
      return;
    case 0xe:
      QQmlDelegateModel::modelIndex((int)param_1);
      break;
    case 0xf:
      QQmlDelegateModel::parentModelIndex();
      break;
    default:
      return;
    }
    pPVar11 = (Private *)*param_4;
    if (pPVar11 == (Private *)0x0) goto LAB_00352ba8;
    goto LAB_00352ba4;
  }
  if (param_2 == 0xc) {
    puVar12 = (undefined4 *)*param_4;
    if (((param_3 == 3) || (param_3 == 0xc)) && (*(int *)param_4[1] == 2)) {
      uVar2 = FUN_0027d070();
    }
    else {
      uVar2 = 0xffffffff;
    }
    *puVar12 = uVar2;
    return;
  }
  if (param_2 == 10) {
    puVar1 = (undefined8 *)param_4[1];
    pcVar4 = (code *)*puVar1;
    if (pcVar4 == QQmlDelegateModel::filterGroupChanged) {
      if (puVar1[1] == 0) {
        *(undefined4 *)*param_4 = 0;
        return;
      }
    }
    else if (pcVar4 == QQmlDelegateModel::defaultGroupsChanged) {
      if (puVar1[1] != 0) {
        return;
      }
      uVar2 = 1;
      goto LAB_00352c54;
    }
    if (pcVar4 != QQmlDelegateModel::rootIndexChanged) {
      return;
    }
    if (puVar1[1] != 0) {
      return;
    }
    uVar2 = 2;
LAB_00352c54:
    *(undefined4 *)*param_4 = uVar2;
    return;
  }
  if (param_2 == 0xb) {
    piVar14 = (int *)*param_4;
    if (param_3 < 3) {
LAB_00352c80:
      *piVar14 = -1;
      return;
    }
    if (param_3 < 5) {
      piVar13 = &DAT_00403bb8;
      iVar3 = DAT_00403bb8;
      if (DAT_00403bb8 != 0) goto LAB_00352ce8;
      QMetaObject::normalizedType("QQmlDelegateModelGroup *");
      puVar7 = &LAB_002c323c;
      ppuVar10 = &QQmlDelegateModelGroup::staticMetaObject;
      puVar5 = &DAT_002c3238;
      uVar9 = 0x10c;
      uVar8 = 8;
    }
    else {
      if (param_3 != 5) goto LAB_00352c80;
      piVar13 = &DAT_00403bb4;
      iVar3 = DAT_00403bb4;
      if (DAT_00403bb4 != 0) goto LAB_00352ce8;
      QMetaObject::normalizedType("QQmlListProperty<QQmlDelegateModelGroup>");
      puVar7 = &LAB_002c3994;
      puVar5 = &DAT_002c3250;
      ppuVar10 = (undefined **)0x0;
      uVar9 = 0x103;
      uVar8 = 0x40;
    }
    iVar3 = QMetaType::registerNormalizedType(local_10,puVar5,puVar7,uVar8,uVar9,ppuVar10);
    FUN_001b9960(local_10);
    *piVar13 = iVar3;
LAB_00352ce8:
    *piVar14 = iVar3;
    return;
  }
  if (param_2 != 1) {
    if (param_2 == 2) {
      pQVar6 = (QVariant *)*param_4;
      switch(param_3) {
      case 0:
        QQmlDelegateModel::setModel(param_1,pQVar6);
        return;
      case 1:
        QQmlDelegateModel::setDelegate(param_1,*(QQmlComponent **)pQVar6);
        return;
      case 2:
        QQmlDelegateModel::setFilterGroup(param_1,(QString *)pQVar6);
        return;
      default:
        return;
      case 7:
        QQmlDelegateModel::setRootIndex(param_1,pQVar6);
        return;
      }
    }
    if (param_2 != 3) {
      return;
    }
    if (param_3 == 2) {
      QQmlDelegateModel::resetFilterGroup(param_1);
      return;
    }
    return;
  }
  pPVar11 = (Private *)*param_4;
  switch(param_3) {
  case 0:
    QQmlDelegateModel::model();
    goto LAB_00352ba4;
  case 1:
    uVar8 = QQmlDelegateModel::delegate(param_1);
    break;
  case 2:
    QQmlDelegateModel::filterGroup();
    uVar8 = *(undefined8 *)pPVar11;
    *(undefined8 *)pPVar11 = local_10[0];
    local_10[0] = uVar8;
    FUN_001be5ec(local_10);
    return;
  case 3:
    uVar8 = QQmlDelegateModel::items(param_1);
    break;
  case 4:
    uVar8 = QQmlDelegateModel::persistedItems(param_1);
    break;
  case 5:
    QQmlDelegateModel::groups();
    *(undefined8 *)pPVar11 = local_50;
    *(undefined8 *)(pPVar11 + 8) = uStack_48;
    *(undefined8 *)(pPVar11 + 0x10) = local_40;
    *(undefined8 *)(pPVar11 + 0x18) = uStack_38;
    *(undefined8 *)(pPVar11 + 0x20) = local_30;
    *(undefined8 *)(pPVar11 + 0x28) = uStack_28;
    *(undefined8 *)(pPVar11 + 0x30) = local_20;
    *(undefined8 *)(pPVar11 + 0x38) = uStack_18;
    return;
  case 6:
    uVar8 = QQmlDelegateModel::parts(param_1);
    break;
  case 7:
    QQmlDelegateModel::rootIndex();
LAB_00352ba4:
    std::swap<QVariant::Private>(pPVar11,(Private *)local_10);
LAB_00352ba8:
    QVariant::~QVariant((QVariant *)local_10);
    return;
  default:
    goto switchD_00352a34_default;
  }
  *(undefined8 *)pPVar11 = uVar8;
switchD_00352a34_default:
  return;
}

