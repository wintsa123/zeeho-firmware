// 功能：调用 QQuickPathView::currentIndexChanged 处理状态变化。
// rea decompile_all
// name: FUN_0036f48c
// address: 0x36f48c
// body: available
// range: 0x36f48c-0x3700db inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0036f48c(QQuickPathView *param_1,int param_2,int param_3,undefined8 *param_4)

{
  undefined4 *puVar1;
  undefined8 *puVar2;
  uint uVar3;
  undefined1 uVar4;
  undefined4 uVar5;
  int iVar6;
  undefined8 uVar7;
  code *pcVar8;
  QVariant *pQVar9;
  int *piVar10;
  undefined8 local_20;
  undefined4 local_18;
  undefined8 local_10;
  undefined4 local_8;
  
  if (param_2 == 0) {
    switch(param_3) {
    case 0:
      QQuickPathView::currentIndexChanged(param_1);
      return;
    case 1:
      QQuickPathView::currentItemChanged(param_1);
      return;
    case 2:
      QQuickPathView::offsetChanged(param_1);
      return;
    case 3:
      QQuickPathView::modelChanged(param_1);
      return;
    case 4:
      QQuickPathView::countChanged(param_1);
      return;
    case 5:
      QQuickPathView::pathChanged(param_1);
      return;
    case 6:
      QQuickPathView::preferredHighlightBeginChanged(param_1);
      return;
    case 7:
      QQuickPathView::preferredHighlightEndChanged(param_1);
      return;
    case 8:
      QQuickPathView::highlightRangeModeChanged(param_1);
      return;
    case 9:
      QQuickPathView::dragMarginChanged(param_1);
      return;
    case 10:
      QQuickPathView::snapPositionChanged(param_1);
      return;
    case 0xb:
      QQuickPathView::delegateChanged(param_1);
      return;
    case 0xc:
      QQuickPathView::pathItemCountChanged(param_1);
      return;
    case 0xd:
      QQuickPathView::maximumFlickVelocityChanged(param_1);
      return;
    case 0xe:
      QQuickPathView::flickDecelerationChanged(param_1);
      return;
    case 0xf:
      QQuickPathView::interactiveChanged(param_1);
      return;
    case 0x10:
      QQuickPathView::movingChanged(param_1);
      return;
    case 0x11:
      QQuickPathView::flickingChanged(param_1);
      return;
    case 0x12:
      QQuickPathView::draggingChanged(param_1);
      return;
    case 0x13:
      QQuickPathView::highlightChanged(param_1);
      return;
    case 0x14:
      QQuickPathView::highlightItemChanged(param_1);
      return;
    case 0x15:
      QQuickPathView::highlightMoveDurationChanged(param_1);
      return;
    case 0x16:
      QQuickPathView::movementStarted(param_1);
      return;
    case 0x17:
      QQuickPathView::movementEnded(param_1);
      return;
    case 0x18:
      QQuickPathView::movementDirectionChanged(param_1);
      return;
    case 0x19:
      QQuickPathView::flickStarted(param_1);
      return;
    case 0x1a:
      QQuickPathView::flickEnded(param_1);
      return;
    case 0x1b:
      QQuickPathView::dragStarted(param_1);
      return;
    case 0x1c:
      QQuickPathView::dragEnded(param_1);
      return;
    case 0x1d:
      QQuickPathView::snapModeChanged(param_1);
      return;
    case 0x1e:
      QQuickPathView::cacheItemCountChanged(param_1);
      return;
    case 0x1f:
      QQuickPathView::incrementCurrentIndex(param_1);
      return;
    case 0x20:
      QQuickPathView::decrementCurrentIndex(param_1);
      return;
    case 0x21:
      QQuickPathView::refill(param_1);
      return;
    case 0x22:
      QQuickPathView::ticked(param_1);
      return;
    case 0x23:
      QQuickPathView::movementEnding(param_1);
      return;
    case 0x24:
      QQuickPathView::modelUpdated(param_1,(QQmlChangeSet *)param_4[1],*(bool *)param_4[2]);
      return;
    case 0x25:
      QQuickPathView::createdItem(param_1,*(int *)param_4[1],*(QObject **)param_4[2]);
      return;
    case 0x26:
      QQuickPathView::initItem(param_1,*(int *)param_4[1],*(QObject **)param_4[2]);
      return;
    case 0x27:
      QQuickPathView::destroyingItem((QObject *)param_1);
      return;
    case 0x28:
      QQuickPathView::pathUpdated(param_1);
      return;
    case 0x29:
      QQuickPathView::positionViewAtIndex(param_1,*(int *)param_4[1],*(int *)param_4[2]);
      return;
    case 0x2a:
      goto switchD_0036f4c4_caseD_2a;
    case 0x2b:
      uVar7 = QQuickPathView::itemAt(param_1,*(double *)param_4[1],*(double *)param_4[2]);
      if ((undefined8 *)*param_4 == (undefined8 *)0x0) {
        return;
      }
      *(undefined8 *)*param_4 = uVar7;
      return;
    default:
      return;
    }
  }
  if (param_2 != 10) {
    if (param_2 != 0xb) {
      if (param_2 == 1) {
        param_4 = (undefined8 *)*param_4;
        switch(param_3) {
        case 0:
          QQuickPathView::model();
          local_10 = *param_4;
          uVar3 = *(uint *)(param_4 + 1);
          *param_4 = local_20;
          *(undefined4 *)(param_4 + 1) = local_18;
          local_8 = CONCAT13((byte)((uVar3 & 0x3fffffff) >> 0x18) |
                             (*(byte *)((long)param_4 + 0xb) >> 6 & 1) << 6 |
                             *(byte *)((long)param_4 + 0xb) & 0x80,(int3)(uVar3 & 0x3fffffff));
          local_18 = local_8;
          local_20 = local_10;
          QVariant::~QVariant((QVariant *)&local_20);
          return;
        case 1:
          uVar7 = QQuickPathView::path(param_1);
          *param_4 = uVar7;
          return;
        case 2:
          uVar5 = QQuickPathView::currentIndex(param_1);
          *(undefined4 *)param_4 = uVar5;
          return;
        case 3:
          uVar7 = QQuickPathView::currentItem(param_1);
          *param_4 = uVar7;
          return;
        case 4:
          uVar7 = QQuickPathView::offset(param_1);
          *param_4 = uVar7;
          return;
        case 5:
          uVar7 = QQuickPathView::highlight(param_1);
          *param_4 = uVar7;
          return;
        case 6:
          uVar7 = QQuickPathView::highlightItem(param_1);
          *param_4 = uVar7;
          return;
        case 7:
          uVar7 = QQuickPathView::preferredHighlightBegin(param_1);
          *param_4 = uVar7;
          return;
        case 8:
          uVar7 = QQuickPathView::preferredHighlightEnd(param_1);
          *param_4 = uVar7;
          return;
        case 9:
          uVar5 = QQuickPathView::highlightRangeMode(param_1);
          *(undefined4 *)param_4 = uVar5;
          return;
        case 10:
          uVar5 = QQuickPathView::highlightMoveDuration(param_1);
          *(undefined4 *)param_4 = uVar5;
          return;
        case 0xb:
          uVar7 = QQuickPathView::dragMargin(param_1);
          *param_4 = uVar7;
          return;
        case 0xc:
          uVar7 = QQuickPathView::maximumFlickVelocity(param_1);
          *param_4 = uVar7;
          return;
        case 0xd:
          uVar7 = QQuickPathView::flickDeceleration(param_1);
          *param_4 = uVar7;
          return;
        case 0xe:
          uVar4 = QQuickPathView::isInteractive(param_1);
          *(undefined1 *)param_4 = uVar4;
          return;
        case 0xf:
          uVar4 = QQuickPathView::isMoving(param_1);
          *(undefined1 *)param_4 = uVar4;
          return;
        case 0x10:
          uVar4 = QQuickPathView::isFlicking(param_1);
          *(undefined1 *)param_4 = uVar4;
          return;
        case 0x11:
          uVar4 = QQuickPathView::isDragging(param_1);
          *(undefined1 *)param_4 = uVar4;
          return;
        case 0x12:
          uVar5 = QQuickPathView::count(param_1);
          *(undefined4 *)param_4 = uVar5;
          return;
        case 0x13:
          uVar7 = QQuickPathView::delegate(param_1);
          *param_4 = uVar7;
          return;
        case 0x14:
          uVar5 = QQuickPathView::pathItemCount(param_1);
          *(undefined4 *)param_4 = uVar5;
          return;
        case 0x15:
          uVar5 = QQuickPathView::snapMode(param_1);
          *(undefined4 *)param_4 = uVar5;
          return;
        case 0x16:
          uVar5 = QQuickPathView::movementDirection(param_1);
          *(undefined4 *)param_4 = uVar5;
          return;
        case 0x17:
          uVar5 = QQuickPathView::cacheItemCount(param_1);
          *(undefined4 *)param_4 = uVar5;
          return;
        default:
          return;
        }
      }
      if (param_2 == 2) {
        pQVar9 = (QVariant *)*param_4;
        switch(param_3) {
        case 0:
          QQuickPathView::setModel(param_1,pQVar9);
          return;
        case 1:
          QQuickPathView::setPath(param_1,*(QQuickPath **)pQVar9);
          return;
        case 2:
          QQuickPathView::setCurrentIndex(param_1,*(int *)pQVar9);
          return;
        default:
          return;
        case 4:
          QQuickPathView::setOffset(*(double *)pQVar9);
          return;
        case 5:
          QQuickPathView::setHighlight(param_1,*(QQmlComponent **)pQVar9);
          return;
        case 7:
          QQuickPathView::setPreferredHighlightBegin(param_1,*(double *)pQVar9);
          return;
        case 8:
          QQuickPathView::setPreferredHighlightEnd(param_1,*(double *)pQVar9);
          return;
        case 9:
          QQuickPathView::setHighlightRangeMode(param_1,*(undefined4 *)pQVar9);
          return;
        case 10:
          QQuickPathView::setHighlightMoveDuration(param_1,*(int *)pQVar9);
          return;
        case 0xb:
          QQuickPathView::setDragMargin(param_1,*(double *)pQVar9);
          return;
        case 0xc:
          QQuickPathView::setMaximumFlickVelocity(param_1,*(double *)pQVar9);
          return;
        case 0xd:
          QQuickPathView::setFlickDeceleration(param_1,*(double *)pQVar9);
          return;
        case 0xe:
          QQuickPathView::setInteractive(param_1,(bool)*pQVar9);
          return;
        case 0x13:
          QQuickPathView::setDelegate(param_1,*(QQmlComponent **)pQVar9);
          return;
        case 0x14:
          QQuickPathView::setPathItemCount(param_1,*(int *)pQVar9);
          return;
        case 0x15:
          QQuickPathView::setSnapMode(param_1,*(undefined4 *)pQVar9);
          return;
        case 0x16:
          QQuickPathView::setMovementDirection(param_1,*(undefined4 *)pQVar9);
          return;
        case 0x17:
          QQuickPathView::setCacheItemCount(param_1,*(int *)pQVar9);
          return;
        }
      }
      if (param_2 != 3) {
        return;
      }
      if (param_3 == 0x14) {
        QQuickPathView::resetPathItemCount(param_1);
        return;
      }
      return;
    }
    piVar10 = (int *)*param_4;
    if (param_3 == 5) {
LAB_0036fb40:
      if (DAT_00450c80 == 0) {
        QMetaObject::normalizedType("QQmlComponent *");
        iVar6 = QMetaType::registerNormalizedType
                          (&local_10,FUN_002bdf24,FUN_002bdf28,8,0x10c,
                           &QQmlComponent::staticMetaObject);
        FUN_0021778c(&local_10);
        DAT_00450c80 = iVar6;
      }
      *piVar10 = DAT_00450c80;
      return;
    }
    if (param_3 < 6) {
      if (param_3 == 1) {
        if (DAT_00450f88 == 0) {
          QMetaObject::normalizedType("QQuickPath *");
          iVar6 = QMetaType::registerNormalizedType
                            (&local_10,&DAT_002d1de0,&LAB_002d1de4,8,0x10c,
                             &QQuickPath::staticMetaObject);
          FUN_0021778c(&local_10);
          DAT_00450f88 = iVar6;
        }
        *piVar10 = DAT_00450f88;
        return;
      }
      if (param_3 != 3) {
LAB_0036fb24:
        *piVar10 = -1;
        return;
      }
    }
    else if (param_3 != 6) {
      if (param_3 == 0x13) goto LAB_0036fb40;
      goto LAB_0036fb24;
    }
    if (DAT_00450c7c == 0) {
      QMetaObject::normalizedType("QQuickItem *");
      iVar6 = QMetaType::registerNormalizedType
                        (&local_10,&DAT_002bdf3c,&LAB_002bdf40,8,0x10c,QQuickItem::staticMetaObject)
      ;
      FUN_0021778c(&local_10);
      DAT_00450c7c = iVar6;
    }
    *piVar10 = DAT_00450c7c;
    return;
  }
  puVar1 = (undefined4 *)*param_4;
  puVar2 = (undefined8 *)param_4[1];
  pcVar8 = (code *)*puVar2;
  if ((pcVar8 == QQuickPathView::currentIndexChanged) && (puVar2[1] == 0)) {
    *puVar1 = 0;
    return;
  }
  if ((pcVar8 == QQuickPathView::currentItemChanged) && (puVar2[1] == 0)) {
    *puVar1 = 1;
    return;
  }
  if ((pcVar8 == QQuickPathView::offsetChanged) && (puVar2[1] == 0)) {
    *puVar1 = 2;
    return;
  }
  if ((pcVar8 == QQuickPathView::modelChanged) && (puVar2[1] == 0)) {
    *puVar1 = 3;
    return;
  }
  if ((pcVar8 == QQuickPathView::countChanged) && (puVar2[1] == 0)) {
    *puVar1 = 4;
    return;
  }
  if ((pcVar8 == QQuickPathView::pathChanged) && (puVar2[1] == 0)) {
    *puVar1 = 5;
    return;
  }
  if ((pcVar8 == QQuickPathView::preferredHighlightBeginChanged) && (puVar2[1] == 0)) {
    *puVar1 = 6;
    return;
  }
  if ((pcVar8 == QQuickPathView::preferredHighlightEndChanged) && (puVar2[1] == 0)) {
    *puVar1 = 7;
    return;
  }
  if ((pcVar8 == QQuickPathView::highlightRangeModeChanged) && (puVar2[1] == 0)) {
    *puVar1 = 8;
    return;
  }
  if ((pcVar8 == QQuickPathView::dragMarginChanged) && (puVar2[1] == 0)) {
    *puVar1 = 9;
    return;
  }
  if ((pcVar8 == QQuickPathView::snapPositionChanged) && (puVar2[1] == 0)) {
    *puVar1 = 10;
    return;
  }
  if (pcVar8 == QQuickPathView::delegateChanged) {
    if (puVar2[1] == 0) {
      *puVar1 = 0xb;
      return;
    }
LAB_0036ffd8:
    if (pcVar8 != QQuickPathView::maximumFlickVelocityChanged) {
LAB_0036f94c:
      if ((pcVar8 == QQuickPathView::flickDecelerationChanged) && (puVar2[1] == 0)) {
        *puVar1 = 0xe;
        return;
      }
    }
  }
  else {
    if (pcVar8 == QQuickPathView::pathItemCountChanged) {
      if (puVar2[1] == 0) {
        *puVar1 = 0xc;
        return;
      }
      goto LAB_0036ffd8;
    }
    if (pcVar8 != QQuickPathView::maximumFlickVelocityChanged) goto LAB_0036f94c;
    if (puVar2[1] == 0) {
      *puVar1 = 0xd;
      return;
    }
  }
  if (pcVar8 == QQuickPathView::interactiveChanged) {
    if (puVar2[1] == 0) {
      *puVar1 = 0xf;
      return;
    }
LAB_0037000c:
    if (pcVar8 != QQuickPathView::flickingChanged) {
LAB_0036f9b8:
      if ((pcVar8 == QQuickPathView::draggingChanged) && (puVar2[1] == 0)) {
        *puVar1 = 0x12;
        return;
      }
    }
  }
  else {
    if (pcVar8 == QQuickPathView::movingChanged) {
      if (puVar2[1] == 0) {
        *puVar1 = 0x10;
        return;
      }
      goto LAB_0037000c;
    }
    if (pcVar8 != QQuickPathView::flickingChanged) goto LAB_0036f9b8;
    if (puVar2[1] == 0) {
      *puVar1 = 0x11;
      return;
    }
  }
  if (pcVar8 == QQuickPathView::highlightChanged) {
    if (puVar2[1] == 0) {
      *puVar1 = 0x13;
      return;
    }
LAB_00370040:
    if (pcVar8 != QQuickPathView::highlightMoveDurationChanged) {
LAB_0036fa24:
      if ((pcVar8 == QQuickPathView::movementStarted) && (puVar2[1] == 0)) {
        *puVar1 = 0x16;
        return;
      }
    }
  }
  else {
    if (pcVar8 == QQuickPathView::highlightItemChanged) {
      if (puVar2[1] == 0) {
        *puVar1 = 0x14;
        return;
      }
      goto LAB_00370040;
    }
    if (pcVar8 != QQuickPathView::highlightMoveDurationChanged) goto LAB_0036fa24;
    if (puVar2[1] == 0) {
      *puVar1 = 0x15;
      return;
    }
  }
  if (pcVar8 == QQuickPathView::movementEnded) {
    if (puVar2[1] == 0) {
      *puVar1 = 0x17;
      return;
    }
LAB_00370074:
    if (pcVar8 != QQuickPathView::flickStarted) {
LAB_0036fa90:
      if ((pcVar8 == QQuickPathView::flickEnded) && (puVar2[1] == 0)) {
        *puVar1 = 0x1a;
        return;
      }
    }
  }
  else {
    if (pcVar8 == QQuickPathView::movementDirectionChanged) {
      if (puVar2[1] == 0) {
        *puVar1 = 0x18;
        return;
      }
      goto LAB_00370074;
    }
    if (pcVar8 != QQuickPathView::flickStarted) goto LAB_0036fa90;
    if (puVar2[1] == 0) {
      *puVar1 = 0x19;
      return;
    }
  }
  if (pcVar8 == QQuickPathView::dragStarted) {
    if (puVar2[1] == 0) {
      *puVar1 = 0x1b;
      return;
    }
  }
  else {
    if (pcVar8 != QQuickPathView::dragEnded) {
      if (pcVar8 == QQuickPathView::snapModeChanged) {
        if (puVar2[1] == 0) {
          *puVar1 = 0x1d;
          return;
        }
        return;
      }
      goto LAB_003700b8;
    }
    if (puVar2[1] == 0) {
      *puVar1 = 0x1c;
      return;
    }
  }
  if (pcVar8 == QQuickPathView::snapModeChanged) {
    return;
  }
LAB_003700b8:
  if ((pcVar8 == QQuickPathView::cacheItemCountChanged) && (puVar2[1] == 0)) {
    *puVar1 = 0x1e;
  }
  return;
switchD_0036f4c4_caseD_2a:
  uVar5 = QQuickPathView::indexAt(param_1,*(double *)param_4[1],*(double *)param_4[2]);
  if ((undefined4 *)*param_4 == (undefined4 *)0x0) {
    return;
  }
  *(undefined4 *)*param_4 = uVar5;
  return;
}

