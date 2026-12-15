// 功能：调用 QQuickItemView::modelChanged 处理状态变化。
// rea decompile_all
// name: FUN_00355a3c
// address: 0x355a3c
// body: available
// range: 0x355a3c-0x356783 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00355a3c(QQuickItemView *param_1,int param_2,ulong param_3,undefined8 *param_4)

{
  undefined4 *puVar1;
  undefined8 *puVar2;
  undefined1 uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined8 uVar6;
  code *pcVar7;
  QVariant *pQVar8;
  uint uVar9;
  ulong uVar10;
  int *piVar11;
  undefined8 local_20;
  undefined4 local_18;
  undefined8 local_10;
  undefined4 local_8;
  
  uVar9 = (uint)param_3;
  if (param_2 == 0) {
    switch(param_3 & 0xffffffff) {
    case 0:
      QQuickItemView::modelChanged(param_1);
      return;
    case 1:
      QQuickItemView::delegateChanged(param_1);
      return;
    case 2:
      QQuickItemView::countChanged(param_1);
      return;
    case 3:
      QQuickItemView::currentIndexChanged(param_1);
      return;
    case 4:
      QQuickItemView::currentItemChanged(param_1);
      return;
    case 5:
      QQuickItemView::keyNavigationWrapsChanged(param_1);
      return;
    case 6:
      QQuickItemView::keyNavigationEnabledChanged(param_1);
      return;
    case 7:
      QQuickItemView::cacheBufferChanged(param_1);
      return;
    case 8:
      QQuickItemView::displayMarginBeginningChanged(param_1);
      return;
    case 9:
      QQuickItemView::displayMarginEndChanged(param_1);
      return;
    case 10:
      QQuickItemView::layoutDirectionChanged(param_1);
      return;
    case 0xb:
      QQuickItemView::effectiveLayoutDirectionChanged(param_1);
      return;
    case 0xc:
      QQuickItemView::verticalLayoutDirectionChanged(param_1);
      return;
    case 0xd:
      QQuickItemView::headerChanged(param_1);
      return;
    case 0xe:
      QQuickItemView::footerChanged(param_1);
      return;
    case 0xf:
      QQuickItemView::headerItemChanged(param_1);
      return;
    case 0x10:
      QQuickItemView::footerItemChanged(param_1);
      return;
    case 0x11:
      QQuickItemView::populateTransitionChanged(param_1);
      return;
    case 0x12:
      QQuickItemView::addTransitionChanged(param_1);
      return;
    case 0x13:
      QQuickItemView::addDisplacedTransitionChanged(param_1);
      return;
    case 0x14:
      QQuickItemView::moveTransitionChanged(param_1);
      return;
    case 0x15:
      QQuickItemView::moveDisplacedTransitionChanged(param_1);
      return;
    case 0x16:
      QQuickItemView::removeTransitionChanged(param_1);
      return;
    case 0x17:
      QQuickItemView::removeDisplacedTransitionChanged(param_1);
      return;
    case 0x18:
      QQuickItemView::displacedTransitionChanged(param_1);
      return;
    case 0x19:
      QQuickItemView::highlightChanged(param_1);
      return;
    case 0x1a:
      QQuickItemView::highlightItemChanged(param_1);
      return;
    case 0x1b:
      QQuickItemView::highlightFollowsCurrentItemChanged(param_1);
      return;
    case 0x1c:
      QQuickItemView::highlightRangeModeChanged(param_1);
      return;
    case 0x1d:
      QQuickItemView::preferredHighlightBeginChanged(param_1);
      return;
    case 0x1e:
      QQuickItemView::preferredHighlightEndChanged(param_1);
      return;
    case 0x1f:
      QQuickItemView::highlightMoveDurationChanged(param_1);
      return;
    case 0x20:
      QQuickItemView::destroyRemoved(param_1);
      return;
    case 0x21:
      QQuickItemView::createdItem(param_1,*(int *)param_4[1],*(QObject **)param_4[2]);
      return;
    case 0x22:
      (**(code **)(*(long *)param_1 + 0x1c0))
                (param_1,*(undefined4 *)param_4[1],*(undefined8 *)param_4[2]);
      return;
    case 0x23:
      QQuickItemView::modelUpdated(param_1,(QQmlChangeSet *)param_4[1],*(bool *)param_4[2]);
      return;
    case 0x24:
      QQuickItemView::destroyingItem(param_1,*(QObject **)param_4[1]);
      return;
    case 0x25:
      QQuickItemView::animStopped(param_1);
      return;
    case 0x26:
      QQuickItemView::trackedPositionChanged(param_1);
      return;
    case 0x27:
      QQuickItemView::positionViewAtIndex(param_1,*(int *)param_4[1],*(int *)param_4[2]);
      return;
    case 0x28:
      goto switchD_00355a74_caseD_28;
    case 0x29:
      uVar6 = QQuickItemView::itemAt(*(double *)param_4[1],*(double *)param_4[2]);
      if ((undefined8 *)*param_4 == (undefined8 *)0x0) {
        return;
      }
      *(undefined8 *)*param_4 = uVar6;
      return;
    case 0x2a:
      QQuickItemView::positionViewAtBeginning(param_1);
      return;
    case 0x2b:
      QQuickItemView::positionViewAtEnd(param_1);
      return;
    case 0x2c:
      QQuickItemView::forceLayout(param_1);
      return;
    default:
      return;
    }
  }
  if (param_2 != 10) {
    if (param_2 == 0xb) {
      piVar11 = (int *)*param_4;
      if (uVar9 < 0x1b) {
        uVar10 = 1L << (param_3 & 0x3f);
        if ((uVar10 & 0x4014010) != 0) {
          if (DAT_00450c7c == 0) {
            QMetaObject::normalizedType("QQuickItem *");
            iVar5 = QMetaType::registerNormalizedType
                              (&local_10,&DAT_002bdf3c,&LAB_002bdf40,8,0x10c,
                               QQuickItem::staticMetaObject);
            FUN_0021778c(&local_10);
            DAT_00450c7c = iVar5;
          }
          *piVar11 = DAT_00450c7c;
          return;
        }
        if ((uVar10 & 0x200a002) != 0) {
          if (DAT_00450c80 == 0) {
            QMetaObject::normalizedType("QQmlComponent *");
            iVar5 = QMetaType::registerNormalizedType
                              (&local_10,FUN_002bdf24,FUN_002bdf28,8,0x10c,
                               &QQmlComponent::staticMetaObject);
            FUN_0021778c(&local_10);
            DAT_00450c80 = iVar5;
          }
          *piVar11 = DAT_00450c80;
          return;
        }
      }
      *piVar11 = -1;
      return;
    }
    if (param_2 == 1) {
      param_4 = (undefined8 *)*param_4;
      switch(param_3 & 0xffffffff) {
      case 0:
        QQuickItemView::model();
        local_10 = *param_4;
        uVar9 = *(uint *)(param_4 + 1);
        *param_4 = local_20;
        *(undefined4 *)(param_4 + 1) = local_18;
        local_8 = CONCAT13((byte)((uVar9 & 0x3fffffff) >> 0x18) |
                           (*(byte *)((long)param_4 + 0xb) >> 6 & 1) << 6 |
                           *(byte *)((long)param_4 + 0xb) & 0x80,(int3)(uVar9 & 0x3fffffff));
        local_18 = local_8;
        local_20 = local_10;
        QVariant::~QVariant((QVariant *)&local_20);
        return;
      case 1:
        uVar6 = QQuickItemView::delegate(param_1);
        *param_4 = uVar6;
        return;
      case 2:
        uVar4 = QQuickItemView::count(param_1);
        *(undefined4 *)param_4 = uVar4;
        return;
      case 3:
        uVar4 = QQuickItemView::currentIndex(param_1);
        *(undefined4 *)param_4 = uVar4;
        return;
      case 4:
        uVar6 = QQuickItemView::currentItem(param_1);
        *param_4 = uVar6;
        return;
      case 5:
        uVar3 = QQuickItemView::isWrapEnabled(param_1);
        *(undefined1 *)param_4 = uVar3;
        return;
      case 6:
        uVar3 = QQuickItemView::isKeyNavigationEnabled(param_1);
        *(undefined1 *)param_4 = uVar3;
        return;
      case 7:
        uVar4 = QQuickItemView::cacheBuffer(param_1);
        *(undefined4 *)param_4 = uVar4;
        return;
      case 8:
        uVar4 = QQuickItemView::displayMarginBeginning(param_1);
        *(undefined4 *)param_4 = uVar4;
        return;
      case 9:
        uVar4 = QQuickItemView::displayMarginEnd(param_1);
        *(undefined4 *)param_4 = uVar4;
        return;
      case 10:
        uVar4 = QQuickItemView::layoutDirection(param_1);
        *(undefined4 *)param_4 = uVar4;
        return;
      case 0xb:
        uVar4 = QQuickItemView::effectiveLayoutDirection(param_1);
        *(undefined4 *)param_4 = uVar4;
        return;
      case 0xc:
        uVar4 = QQuickItemView::verticalLayoutDirection(param_1);
        *(undefined4 *)param_4 = uVar4;
        return;
      case 0xd:
        uVar6 = QQuickItemView::header(param_1);
        *param_4 = uVar6;
        return;
      case 0xe:
        uVar6 = QQuickItemView::headerItem(param_1);
        *param_4 = uVar6;
        return;
      case 0xf:
        uVar6 = QQuickItemView::footer(param_1);
        *param_4 = uVar6;
        return;
      case 0x10:
        uVar6 = QQuickItemView::footerItem(param_1);
        *param_4 = uVar6;
        return;
      case 0x11:
        uVar6 = QQuickItemView::populateTransition(param_1);
        *param_4 = uVar6;
        return;
      case 0x12:
        uVar6 = QQuickItemView::addTransition(param_1);
        *param_4 = uVar6;
        return;
      case 0x13:
        uVar6 = QQuickItemView::addDisplacedTransition(param_1);
        *param_4 = uVar6;
        return;
      case 0x14:
        uVar6 = QQuickItemView::moveTransition(param_1);
        *param_4 = uVar6;
        return;
      case 0x15:
        uVar6 = QQuickItemView::moveDisplacedTransition(param_1);
        *param_4 = uVar6;
        return;
      case 0x16:
        uVar6 = QQuickItemView::removeTransition(param_1);
        *param_4 = uVar6;
        return;
      case 0x17:
        uVar6 = QQuickItemView::removeDisplacedTransition(param_1);
        *param_4 = uVar6;
        return;
      case 0x18:
        uVar6 = QQuickItemView::displacedTransition(param_1);
        *param_4 = uVar6;
        return;
      case 0x19:
        uVar6 = QQuickItemView::highlight(param_1);
        *param_4 = uVar6;
        return;
      case 0x1a:
        uVar6 = QQuickItemView::highlightItem(param_1);
        *param_4 = uVar6;
        return;
      case 0x1b:
        uVar3 = QQuickItemView::highlightFollowsCurrentItem(param_1);
        *(undefined1 *)param_4 = uVar3;
        return;
      case 0x1c:
        uVar4 = QQuickItemView::highlightRangeMode(param_1);
        *(undefined4 *)param_4 = uVar4;
        return;
      case 0x1d:
        uVar6 = QQuickItemView::preferredHighlightBegin(param_1);
        *param_4 = uVar6;
        return;
      case 0x1e:
        uVar6 = QQuickItemView::preferredHighlightEnd(param_1);
        *param_4 = uVar6;
        return;
      case 0x1f:
        uVar4 = QQuickItemView::highlightMoveDuration(param_1);
        *(undefined4 *)param_4 = uVar4;
        return;
      default:
        return;
      }
    }
    if (param_2 == 2) {
      pQVar8 = (QVariant *)*param_4;
      switch(param_3 & 0xffffffff) {
      case 0:
        QQuickItemView::setModel(param_1,pQVar8);
        return;
      case 1:
        QQuickItemView::setDelegate(param_1,*(QQmlComponent **)pQVar8);
        return;
      default:
        return;
      case 3:
        QQuickItemView::setCurrentIndex(param_1,*(int *)pQVar8);
        return;
      case 5:
        QQuickItemView::setWrapEnabled(param_1,(bool)*pQVar8);
        return;
      case 6:
        QQuickItemView::setKeyNavigationEnabled(param_1,(bool)*pQVar8);
        return;
      case 7:
        QQuickItemView::setCacheBuffer(param_1,*(int *)pQVar8);
        return;
      case 8:
        QQuickItemView::setDisplayMarginBeginning(param_1,*(int *)pQVar8);
        return;
      case 9:
        QQuickItemView::setDisplayMarginEnd(param_1,*(int *)pQVar8);
        return;
      case 10:
        QQuickItemView::setLayoutDirection(param_1,*(undefined4 *)pQVar8);
        return;
      case 0xc:
        QQuickItemView::setVerticalLayoutDirection(param_1,*(undefined4 *)pQVar8);
        return;
      case 0xd:
        QQuickItemView::setHeader(param_1,*(QQmlComponent **)pQVar8);
        return;
      case 0xf:
        QQuickItemView::setFooter(param_1,*(QQmlComponent **)pQVar8);
        return;
      case 0x11:
        QQuickItemView::setPopulateTransition(param_1,*(QQuickTransition **)pQVar8);
        return;
      case 0x12:
        QQuickItemView::setAddTransition(param_1,*(QQuickTransition **)pQVar8);
        return;
      case 0x13:
        QQuickItemView::setAddDisplacedTransition(param_1,*(QQuickTransition **)pQVar8);
        return;
      case 0x14:
        QQuickItemView::setMoveTransition(param_1,*(QQuickTransition **)pQVar8);
        return;
      case 0x15:
        QQuickItemView::setMoveDisplacedTransition(param_1,*(QQuickTransition **)pQVar8);
        return;
      case 0x16:
        QQuickItemView::setRemoveTransition(param_1,*(QQuickTransition **)pQVar8);
        return;
      case 0x17:
        QQuickItemView::setRemoveDisplacedTransition(param_1,*(QQuickTransition **)pQVar8);
        return;
      case 0x18:
        QQuickItemView::setDisplacedTransition(param_1,*(QQuickTransition **)pQVar8);
        return;
      case 0x19:
        QQuickItemView::setHighlight(param_1,*(QQmlComponent **)pQVar8);
        return;
      case 0x1b:
        (**(code **)(*(long *)param_1 + 0x1b0))(param_1,*pQVar8);
        return;
      case 0x1c:
        QQuickItemView::setHighlightRangeMode(param_1,*(undefined4 *)pQVar8);
        return;
      case 0x1d:
        QQuickItemView::setPreferredHighlightBegin(param_1,*(double *)pQVar8);
        return;
      case 0x1e:
        QQuickItemView::setPreferredHighlightEnd(param_1,*(double *)pQVar8);
        return;
      case 0x1f:
        (**(code **)(*(long *)param_1 + 0x1b8))(param_1,*(undefined4 *)pQVar8);
        return;
      }
    }
    if (param_2 != 3) {
      return;
    }
    if (uVar9 == 0x1d) {
      QQuickItemView::resetPreferredHighlightBegin(param_1);
      return;
    }
    if (uVar9 == 0x1e) {
      QQuickItemView::resetPreferredHighlightEnd(param_1);
      return;
    }
    return;
  }
  puVar1 = (undefined4 *)*param_4;
  puVar2 = (undefined8 *)param_4[1];
  pcVar7 = (code *)*puVar2;
  if ((pcVar7 == QQuickItemView::modelChanged) && (puVar2[1] == 0)) {
    *puVar1 = 0;
    return;
  }
  if ((pcVar7 == QQuickItemView::delegateChanged) && (puVar2[1] == 0)) {
    *puVar1 = 1;
    return;
  }
  if ((pcVar7 == QQuickItemView::countChanged) && (puVar2[1] == 0)) {
    *puVar1 = 2;
    return;
  }
  if ((pcVar7 == QQuickItemView::currentIndexChanged) && (puVar2[1] == 0)) {
    *puVar1 = 3;
    return;
  }
  if ((pcVar7 == QQuickItemView::currentItemChanged) && (puVar2[1] == 0)) {
    *puVar1 = 4;
    return;
  }
  if ((pcVar7 == QQuickItemView::keyNavigationWrapsChanged) && (puVar2[1] == 0)) {
    *puVar1 = 5;
    return;
  }
  if ((pcVar7 == QQuickItemView::keyNavigationEnabledChanged) && (puVar2[1] == 0)) {
    *puVar1 = 6;
    return;
  }
  if ((pcVar7 == QQuickItemView::cacheBufferChanged) && (puVar2[1] == 0)) {
    *puVar1 = 7;
    return;
  }
  if ((pcVar7 == QQuickItemView::displayMarginBeginningChanged) && (puVar2[1] == 0)) {
    *puVar1 = 8;
    return;
  }
  if ((pcVar7 == QQuickItemView::displayMarginEndChanged) && (puVar2[1] == 0)) {
    *puVar1 = 9;
    return;
  }
  if ((pcVar7 == QQuickItemView::layoutDirectionChanged) && (puVar2[1] == 0)) {
    *puVar1 = 10;
    return;
  }
  if ((pcVar7 == QQuickItemView::effectiveLayoutDirectionChanged) && (puVar2[1] == 0)) {
    *puVar1 = 0xb;
    return;
  }
  if (pcVar7 == QQuickItemView::verticalLayoutDirectionChanged) {
    if (puVar2[1] == 0) {
      *puVar1 = 0xc;
      return;
    }
LAB_00356680:
    if (pcVar7 != QQuickItemView::footerChanged) {
LAB_00355f34:
      if ((pcVar7 == QQuickItemView::headerItemChanged) && (puVar2[1] == 0)) {
        *puVar1 = 0xf;
        return;
      }
    }
  }
  else {
    if (pcVar7 == QQuickItemView::headerChanged) {
      if (puVar2[1] == 0) {
        *puVar1 = 0xd;
        return;
      }
      goto LAB_00356680;
    }
    if (pcVar7 != QQuickItemView::footerChanged) goto LAB_00355f34;
    if (puVar2[1] == 0) {
      *puVar1 = 0xe;
      return;
    }
  }
  if (pcVar7 == QQuickItemView::footerItemChanged) {
    if (puVar2[1] == 0) {
      *puVar1 = 0x10;
      return;
    }
LAB_003566b4:
    if (pcVar7 != QQuickItemView::addTransitionChanged) {
LAB_00355fa0:
      if ((pcVar7 == QQuickItemView::addDisplacedTransitionChanged) && (puVar2[1] == 0)) {
        *puVar1 = 0x13;
        return;
      }
    }
  }
  else {
    if (pcVar7 == QQuickItemView::populateTransitionChanged) {
      if (puVar2[1] == 0) {
        *puVar1 = 0x11;
        return;
      }
      goto LAB_003566b4;
    }
    if (pcVar7 != QQuickItemView::addTransitionChanged) goto LAB_00355fa0;
    if (puVar2[1] == 0) {
      *puVar1 = 0x12;
      return;
    }
  }
  if (pcVar7 == QQuickItemView::moveTransitionChanged) {
    if (puVar2[1] == 0) {
      *puVar1 = 0x14;
      return;
    }
LAB_003566e8:
    if (pcVar7 != QQuickItemView::removeTransitionChanged) {
LAB_0035600c:
      if ((pcVar7 == QQuickItemView::removeDisplacedTransitionChanged) && (puVar2[1] == 0)) {
        *puVar1 = 0x17;
        return;
      }
    }
  }
  else {
    if (pcVar7 == QQuickItemView::moveDisplacedTransitionChanged) {
      if (puVar2[1] == 0) {
        *puVar1 = 0x15;
        return;
      }
      goto LAB_003566e8;
    }
    if (pcVar7 != QQuickItemView::removeTransitionChanged) goto LAB_0035600c;
    if (puVar2[1] == 0) {
      *puVar1 = 0x16;
      return;
    }
  }
  if (pcVar7 == QQuickItemView::displacedTransitionChanged) {
    if (puVar2[1] == 0) {
      *puVar1 = 0x18;
      return;
    }
LAB_0035671c:
    if (pcVar7 != QQuickItemView::highlightItemChanged) {
LAB_00356078:
      if ((pcVar7 == QQuickItemView::highlightFollowsCurrentItemChanged) && (puVar2[1] == 0)) {
        *puVar1 = 0x1b;
        return;
      }
    }
  }
  else {
    if (pcVar7 == QQuickItemView::highlightChanged) {
      if (puVar2[1] == 0) {
        *puVar1 = 0x19;
        return;
      }
      goto LAB_0035671c;
    }
    if (pcVar7 != QQuickItemView::highlightItemChanged) goto LAB_00356078;
    if (puVar2[1] == 0) {
      *puVar1 = 0x1a;
      return;
    }
  }
  if (pcVar7 == QQuickItemView::highlightRangeModeChanged) {
    if (puVar2[1] == 0) {
      *puVar1 = 0x1c;
      return;
    }
  }
  else {
    if (pcVar7 != QQuickItemView::preferredHighlightBeginChanged) {
      if (pcVar7 == QQuickItemView::preferredHighlightEndChanged) {
        if (puVar2[1] == 0) {
          *puVar1 = 0x1e;
          return;
        }
        return;
      }
      goto LAB_00356760;
    }
    if (puVar2[1] == 0) {
      *puVar1 = 0x1d;
      return;
    }
  }
  if (pcVar7 == QQuickItemView::preferredHighlightEndChanged) {
    return;
  }
LAB_00356760:
  if ((pcVar7 == QQuickItemView::highlightMoveDurationChanged) && (puVar2[1] == 0)) {
    *puVar1 = 0x1f;
  }
  return;
switchD_00355a74_caseD_28:
  uVar4 = QQuickItemView::indexAt(*(double *)param_4[1],*(double *)param_4[2]);
  if ((undefined4 *)*param_4 == (undefined4 *)0x0) {
    return;
  }
  *(undefined4 *)*param_4 = uVar4;
  return;
}

