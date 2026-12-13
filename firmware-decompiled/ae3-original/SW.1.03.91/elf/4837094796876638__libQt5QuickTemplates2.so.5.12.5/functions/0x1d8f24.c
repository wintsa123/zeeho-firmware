// 功能：调用 QQuickTumbler::modelChanged 处理状态变化。
// rea decompile_all
// name: FUN_001d8f24
// address: 0x1d8f24
// body: available
// range: 0x1d8f24-0x1d936b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c804707db37f70e31fa68885843bd9b41e4f021e7efcb74d26111a93c3f0a9e2
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001d8f24(QQuickTumbler *param_1,int param_2,int param_3,undefined8 *param_4)

{
  undefined8 *puVar1;
  uint uVar2;
  undefined1 uVar3;
  int iVar4;
  undefined4 uVar5;
  code *pcVar6;
  undefined8 uVar7;
  QVariant *pQVar8;
  int *piVar9;
  undefined8 local_20;
  undefined4 local_18;
  undefined8 local_10;
  undefined4 local_8;
  
  if (param_2 == 0) {
    switch(param_3) {
    case 0:
      QQuickTumbler::modelChanged(param_1);
      return;
    case 1:
      QQuickTumbler::countChanged(param_1);
      return;
    case 2:
      QQuickTumbler::currentIndexChanged(param_1);
      return;
    case 3:
      QQuickTumbler::currentItemChanged(param_1);
      return;
    case 4:
      QQuickTumbler::delegateChanged(param_1);
      return;
    case 5:
      QQuickTumbler::visibleItemCountChanged(param_1);
      return;
    case 6:
      QQuickTumbler::wrapChanged(param_1);
      return;
    case 7:
      QQuickTumbler::movingChanged(param_1);
      return;
    case 8:
      QQuickTumblerPrivate::_q_updateItemWidths(*(QQuickTumblerPrivate **)(param_1 + 8));
      return;
    case 9:
      QQuickTumblerPrivate::_q_updateItemHeights(*(QQuickTumblerPrivate **)(param_1 + 8));
      return;
    case 10:
      QQuickTumblerPrivate::_q_onViewCurrentIndexChanged(*(QQuickTumblerPrivate **)(param_1 + 8));
      return;
    case 0xb:
      QQuickTumblerPrivate::_q_onViewCountChanged(*(QQuickTumblerPrivate **)(param_1 + 8));
      return;
    case 0xc:
      QQuickTumblerPrivate::_q_onViewOffsetChanged(*(QQuickTumblerPrivate **)(param_1 + 8));
      return;
    case 0xd:
      QQuickTumblerPrivate::_q_onViewContentYChanged(*(QQuickTumblerPrivate **)(param_1 + 8));
      return;
    case 0xe:
      QQuickTumbler::positionViewAtIndex
                (param_1,*(undefined4 *)param_4[1],*(undefined4 *)param_4[2]);
      return;
    default:
      return;
    }
  }
  if (param_2 == 10) {
    puVar1 = (undefined8 *)param_4[1];
    pcVar6 = (code *)*puVar1;
    if ((pcVar6 == QQuickTumbler::modelChanged) && (puVar1[1] == 0)) {
      *(undefined4 *)*param_4 = 0;
      return;
    }
    if ((pcVar6 == QQuickTumbler::countChanged) && (puVar1[1] == 0)) {
      uVar5 = 1;
      goto LAB_001d9074;
    }
    if ((pcVar6 == QQuickTumbler::currentIndexChanged) && (puVar1[1] == 0)) {
      uVar5 = 2;
      goto LAB_001d9074;
    }
    if ((pcVar6 == QQuickTumbler::currentItemChanged) && (puVar1[1] == 0)) {
      uVar5 = 3;
      goto LAB_001d9074;
    }
    if (pcVar6 == QQuickTumbler::delegateChanged) {
      if (puVar1[1] == 0) {
        uVar5 = 4;
        goto LAB_001d9074;
      }
LAB_001d933c:
      if (pcVar6 == QQuickTumbler::wrapChanged) {
        return;
      }
    }
    else {
      if (pcVar6 == QQuickTumbler::visibleItemCountChanged) {
        if (puVar1[1] == 0) {
          uVar5 = 5;
          goto LAB_001d9074;
        }
        goto LAB_001d933c;
      }
      if (pcVar6 == QQuickTumbler::wrapChanged) {
        if (puVar1[1] != 0) {
          return;
        }
        uVar5 = 6;
        goto LAB_001d9074;
      }
    }
    if (pcVar6 != QQuickTumbler::movingChanged) {
      return;
    }
    if (puVar1[1] != 0) {
      return;
    }
    uVar5 = 7;
LAB_001d9074:
    *(undefined4 *)*param_4 = uVar5;
    return;
  }
  if (param_2 == 0xb) {
    piVar9 = (int *)*param_4;
    if (param_3 == 3) {
      iVar4 = FUN_0019d774();
    }
    else {
      if (param_3 == 4) {
        if (DAT_00227d4c == 0) {
          QMetaObject::normalizedType("QQmlComponent *");
          iVar4 = QMetaType::registerNormalizedType
                            (&local_10,&DAT_001aedd4,&LAB_001aedd8,8,0x10c,
                             &QQmlComponent::staticMetaObject);
          FUN_00194620(&local_10);
          DAT_00227d4c = iVar4;
        }
        *piVar9 = DAT_00227d4c;
        return;
      }
      iVar4 = -1;
    }
    *piVar9 = iVar4;
    return;
  }
  if (param_2 != 1) {
    if (param_2 == 2) {
      pQVar8 = (QVariant *)*param_4;
      switch(param_3) {
      case 0:
        QQuickTumbler::setModel(param_1,pQVar8);
        return;
      default:
        return;
      case 2:
        QQuickTumbler::setCurrentIndex(param_1,*(int *)pQVar8);
        return;
      case 4:
        QQuickTumbler::setDelegate(param_1,*(QQmlComponent **)pQVar8);
        return;
      case 5:
        QQuickTumbler::setVisibleItemCount(param_1,*(int *)pQVar8);
        return;
      case 6:
        QQuickTumbler::setWrap(param_1,(bool)*pQVar8);
        return;
      }
    }
    if (param_2 != 3) {
      return;
    }
    if (param_3 == 6) {
      QQuickTumbler::resetWrap(param_1);
      return;
    }
    return;
  }
  param_4 = (undefined8 *)*param_4;
  switch(param_3) {
  case 0:
    QQuickTumbler::model();
    local_10 = *param_4;
    uVar2 = *(uint *)(param_4 + 1);
    *param_4 = local_20;
    *(undefined4 *)(param_4 + 1) = local_18;
    local_8 = CONCAT13((byte)((uVar2 & 0x3fffffff) >> 0x18) |
                       (*(byte *)((long)param_4 + 0xb) >> 6 & 1) << 6 |
                       *(byte *)((long)param_4 + 0xb) & 0x80,(int3)(uVar2 & 0x3fffffff));
    local_18 = local_8;
    local_20 = local_10;
    QVariant::~QVariant((QVariant *)&local_20);
    return;
  case 1:
    uVar5 = QQuickTumbler::count(param_1);
    break;
  case 2:
    uVar5 = QQuickTumbler::currentIndex(param_1);
    break;
  case 3:
    uVar7 = QQuickTumbler::currentItem(param_1);
    goto LAB_001d9270;
  case 4:
    uVar7 = QQuickTumbler::delegate(param_1);
LAB_001d9270:
    *param_4 = uVar7;
    return;
  case 5:
    uVar5 = QQuickTumbler::visibleItemCount(param_1);
    break;
  case 6:
    uVar3 = QQuickTumbler::wrap(param_1);
    goto LAB_001d9298;
  case 7:
    uVar3 = QQuickTumbler::isMoving(param_1);
LAB_001d9298:
    *(undefined1 *)param_4 = uVar3;
  default:
    goto switchD_001d8f58_default;
  }
  *(undefined4 *)param_4 = uVar5;
switchD_001d8f58_default:
  return;
}

