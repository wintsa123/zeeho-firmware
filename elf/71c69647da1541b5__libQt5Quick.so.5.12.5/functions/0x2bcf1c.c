// 功能：调用 QQuickItem::childrenRectChanged 处理状态变化。
// rea decompile_all
// name: FUN_002bcf1c
// address: 0x2bcf1c
// body: available
// range: 0x2bcf1c-0x2bde37 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002bcf1c(undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 QQuickItem *param_5,int param_6,int param_7,long *param_8)

{
  undefined8 *puVar1;
  undefined1 uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined8 uVar5;
  code *pcVar6;
  QString *pQVar7;
  int *piVar8;
  undefined1 (*pauVar9) [12];
  undefined4 *puVar10;
  undefined1 auVar11 [12];
  undefined8 local_1c0;
  undefined8 uStack_1b8;
  undefined8 local_1b0;
  undefined8 uStack_1a8;
  undefined8 local_1a0;
  undefined8 uStack_198;
  undefined8 local_190;
  undefined8 uStack_188;
  undefined8 local_110;
  undefined8 uStack_108;
  undefined8 local_100;
  undefined8 uStack_f8;
  undefined8 local_f0;
  undefined8 uStack_e8;
  undefined8 local_e0;
  undefined8 uStack_d8;
  undefined8 local_d0;
  undefined8 uStack_c8;
  undefined8 local_c0;
  undefined8 uStack_b8;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined8 local_30;
  undefined8 uStack_28;
  undefined8 local_20;
  undefined8 uStack_18;
  undefined8 local_8;
  
  if (param_6 == 0) {
    switch(param_7) {
    case 0:
      QQuickItem::childrenRectChanged(param_5,(QRectF *)param_8[1]);
      return;
    case 1:
      QQuickItem::baselineOffsetChanged(param_5,*(double *)param_8[1]);
      return;
    case 2:
      QQuickItem::stateChanged(param_5,(QString *)param_8[1]);
      return;
    case 3:
      QQuickItem::focusChanged(param_5,*(bool *)param_8[1]);
      return;
    case 4:
      QQuickItem::activeFocusChanged(param_5,*(bool *)param_8[1]);
      return;
    case 5:
      QQuickItem::activeFocusOnTabChanged(param_5,*(bool *)param_8[1]);
      return;
    case 6:
      QQuickItem::parentChanged(param_5,*(QQuickItem **)param_8[1]);
      return;
    case 7:
      QQuickItem::transformOriginChanged(param_5,*(undefined4 *)param_8[1]);
      return;
    case 8:
      QQuickItem::smoothChanged(param_5,*(bool *)param_8[1]);
      return;
    case 9:
      QQuickItem::antialiasingChanged(param_5,*(bool *)param_8[1]);
      return;
    case 10:
      QQuickItem::clipChanged(param_5,*(bool *)param_8[1]);
      return;
    case 0xb:
      QQuickItem::windowChanged(param_5,*(QQuickWindow **)param_8[1]);
      return;
    case 0xc:
      QQuickItem::childrenChanged(param_5);
      return;
    case 0xd:
      QQuickItem::opacityChanged(param_5);
      return;
    case 0xe:
      QQuickItem::enabledChanged(param_5);
      return;
    case 0xf:
      QQuickItem::visibleChanged(param_5);
      return;
    case 0x10:
      QQuickItem::visibleChildrenChanged(param_5);
      return;
    case 0x11:
      QQuickItem::rotationChanged(param_5);
      return;
    case 0x12:
      QQuickItem::scaleChanged(param_5);
      return;
    case 0x13:
      QQuickItem::xChanged(param_5);
      return;
    case 0x14:
      QQuickItem::yChanged(param_5);
      return;
    case 0x15:
      QQuickItem::widthChanged(param_5);
      return;
    case 0x16:
      QQuickItem::heightChanged(param_5);
      return;
    case 0x17:
      QQuickItem::zChanged(param_5);
      return;
    case 0x18:
      QQuickItem::implicitWidthChanged(param_5);
      return;
    case 0x19:
      QQuickItem::implicitHeightChanged(param_5);
      return;
    case 0x1a:
      QQuickItem::containmentMaskChanged(param_5);
      return;
    case 0x1b:
      QQuickItem::update(param_5);
      return;
    case 0x1c:
      QQuickItemPrivate::_q_resourceObjectDeleted
                (*(QQuickItemPrivate **)(param_5 + 8),*(QObject **)param_8[1]);
      return;
    case 0x1d:
      goto switchD_002bcf54_caseD_1d;
    case 0x1e:
      uVar2 = QQuickItem::grabToImage(param_5,(QJSValue *)param_8[1],(QSize *)param_8[2]);
      if ((undefined1 *)*param_8 == (undefined1 *)0x0) {
        return;
      }
      *(undefined1 *)*param_8 = uVar2;
      return;
    case 0x1f:
      local_8 = 0xffffffffffffffff;
      uVar2 = QQuickItem::grabToImage(param_5,(QJSValue *)param_8[1],(QSize *)&local_8);
      if ((undefined1 *)*param_8 == (undefined1 *)0x0) {
        return;
      }
      *(undefined1 *)*param_8 = uVar2;
      return;
    case 0x20:
      uVar2 = (**(code **)(*(long *)param_5 + 0x70))(param_5,param_8[1]);
      if ((undefined1 *)*param_8 == (undefined1 *)0x0) {
        return;
      }
      *(undefined1 *)*param_8 = uVar2;
      return;
    case 0x21:
      QQuickItem::mapFromItem((QQmlV4Function *)param_5);
      return;
    case 0x22:
      QQuickItem::mapToItem((QQmlV4Function *)param_5);
      return;
    case 0x23:
      QQuickItem::mapFromGlobal((QQmlV4Function *)param_5);
      return;
    case 0x24:
      QQuickItem::mapToGlobal((QQmlV4Function *)param_5);
      return;
    case 0x25:
      QQuickItem::forceActiveFocus(param_5);
      return;
    case 0x26:
      QQuickItem::forceActiveFocus(param_5,*(undefined4 *)param_8[1]);
      return;
    case 0x27:
      uVar5 = QQuickItem::nextItemInFocusChain(param_5,*(bool *)param_8[1]);
      if ((undefined8 *)*param_8 == (undefined8 *)0x0) {
        return;
      }
      *(undefined8 *)*param_8 = uVar5;
      return;
    case 0x28:
      uVar5 = QQuickItem::nextItemInFocusChain(param_5,true);
      if ((undefined8 *)*param_8 == (undefined8 *)0x0) {
        return;
      }
      *(undefined8 *)*param_8 = uVar5;
      return;
    case 0x29:
      uVar5 = QQuickItem::childAt(param_5,*(double *)param_8[1],*(double *)param_8[2]);
      if ((undefined8 *)*param_8 == (undefined8 *)0x0) {
        return;
      }
      *(undefined8 *)*param_8 = uVar5;
      return;
    default:
      return;
    }
  }
  if (param_6 == 0xc) {
    puVar10 = (undefined4 *)*param_8;
    if (param_7 == 0x1e) {
      if (*(int *)param_8[1] == 0) {
        uVar3 = FUN_002beb0c();
        *puVar10 = uVar3;
        return;
      }
      *puVar10 = 0xffffffff;
      return;
    }
    if (param_7 == 0x1f) {
      if (*(int *)param_8[1] == 0) {
        uVar3 = FUN_002beb0c();
        *puVar10 = uVar3;
        return;
      }
      *puVar10 = 0xffffffff;
      return;
    }
    if (param_7 != 6) {
      *puVar10 = 0xffffffff;
      return;
    }
    if (*(int *)param_8[1] == 0) {
      uVar3 = FUN_002bec30();
      *puVar10 = uVar3;
      return;
    }
    *puVar10 = 0xffffffff;
    return;
  }
  if (param_6 != 10) {
    if (param_6 != 0xb) {
      if (param_6 == 1) {
        pauVar9 = (undefined1 (*) [12])*param_8;
        switch(param_7) {
        case 0:
          uVar5 = QQuickItem::parentItem(param_5);
          *(undefined8 *)*pauVar9 = uVar5;
          return;
        case 1:
          QQuickItemPrivate::data();
          *(undefined8 *)*pauVar9 = local_50;
          *(undefined8 *)(*pauVar9 + 8) = uStack_48;
          *(undefined8 *)(pauVar9[1] + 4) = local_40;
          *(undefined8 *)pauVar9[2] = uStack_38;
          *(undefined8 *)(pauVar9[2] + 8) = local_30;
          *(undefined8 *)(pauVar9[3] + 4) = uStack_28;
          *(undefined8 *)pauVar9[4] = local_20;
          *(undefined8 *)(pauVar9[4] + 8) = uStack_18;
          return;
        case 2:
          QQuickItemPrivate::resources();
          *(undefined8 *)*pauVar9 = local_50;
          *(undefined8 *)(*pauVar9 + 8) = uStack_48;
          *(undefined8 *)(pauVar9[1] + 4) = local_40;
          *(undefined8 *)pauVar9[2] = uStack_38;
          *(undefined8 *)(pauVar9[2] + 8) = local_30;
          *(undefined8 *)(pauVar9[3] + 4) = uStack_28;
          *(undefined8 *)pauVar9[4] = local_20;
          *(undefined8 *)(pauVar9[4] + 8) = uStack_18;
          return;
        case 3:
          QQuickItemPrivate::children();
          *(undefined8 *)*pauVar9 = local_90;
          *(undefined8 *)(*pauVar9 + 8) = uStack_88;
          *(undefined8 *)(pauVar9[1] + 4) = local_80;
          *(undefined8 *)pauVar9[2] = uStack_78;
          *(undefined8 *)(pauVar9[2] + 8) = local_70;
          *(undefined8 *)(pauVar9[3] + 4) = uStack_68;
          *(undefined8 *)pauVar9[4] = local_60;
          *(undefined8 *)(pauVar9[4] + 8) = uStack_58;
          return;
        case 4:
          uVar5 = QQuickItem::x(param_5);
          *(undefined8 *)*pauVar9 = uVar5;
          return;
        case 5:
          uVar5 = QQuickItem::y(param_5);
          *(undefined8 *)*pauVar9 = uVar5;
          return;
        case 6:
          uVar5 = QQuickItem::z(param_5);
          *(undefined8 *)*pauVar9 = uVar5;
          return;
        case 7:
          uVar5 = QQuickItem::width(param_5);
          *(undefined8 *)*pauVar9 = uVar5;
          return;
        case 8:
          uVar5 = QQuickItem::height(param_5);
          *(undefined8 *)*pauVar9 = uVar5;
          return;
        case 9:
          uVar5 = QQuickItem::opacity(param_5);
          *(undefined8 *)*pauVar9 = uVar5;
          return;
        case 10:
          uVar2 = QQuickItem::isEnabled(param_5);
          (*pauVar9)[0] = uVar2;
          return;
        case 0xb:
          uVar2 = QQuickItem::isVisible(param_5);
          (*pauVar9)[0] = uVar2;
          return;
        case 0xc:
          QQuickItemPrivate::visibleChildren();
          *(undefined8 *)*pauVar9 = local_90;
          *(undefined8 *)(*pauVar9 + 8) = uStack_88;
          *(undefined8 *)(pauVar9[1] + 4) = local_80;
          *(undefined8 *)pauVar9[2] = uStack_78;
          *(undefined8 *)(pauVar9[2] + 8) = local_70;
          *(undefined8 *)(pauVar9[3] + 4) = uStack_68;
          *(undefined8 *)pauVar9[4] = local_60;
          *(undefined8 *)(pauVar9[4] + 8) = uStack_58;
          return;
        case 0xd:
          QQuickItemPrivate::states(*(QQuickItemPrivate **)(param_5 + 8));
          *(undefined8 *)*pauVar9 = local_d0;
          *(undefined8 *)(*pauVar9 + 8) = uStack_c8;
          *(undefined8 *)(pauVar9[1] + 4) = local_c0;
          *(undefined8 *)pauVar9[2] = uStack_b8;
          *(undefined8 *)(pauVar9[2] + 8) = local_b0;
          *(undefined8 *)(pauVar9[3] + 4) = uStack_a8;
          *(undefined8 *)pauVar9[4] = local_a0;
          *(undefined8 *)(pauVar9[4] + 8) = uStack_98;
          return;
        case 0xe:
          QQuickItemPrivate::transitions(*(QQuickItemPrivate **)(param_5 + 8));
          *(undefined8 *)*pauVar9 = local_110;
          *(undefined8 *)(*pauVar9 + 8) = uStack_108;
          *(undefined8 *)(pauVar9[1] + 4) = local_100;
          *(undefined8 *)pauVar9[2] = uStack_f8;
          *(undefined8 *)(pauVar9[2] + 8) = local_f0;
          *(undefined8 *)(pauVar9[3] + 4) = uStack_e8;
          *(undefined8 *)pauVar9[4] = local_e0;
          *(undefined8 *)(pauVar9[4] + 8) = uStack_d8;
          return;
        case 0xf:
          QQuickItem::state(param_5);
          uVar5 = *(undefined8 *)*pauVar9;
          *(undefined8 *)*pauVar9 = local_8;
          local_8 = uVar5;
          FUN_0021a56c(&local_8);
          return;
        case 0x10:
          uVar5 = QQuickItem::childrenRect(param_5);
          *(undefined8 *)*pauVar9 = uVar5;
          *(undefined8 *)(*pauVar9 + 8) = param_2;
          *(undefined8 *)(pauVar9[1] + 4) = param_3;
          *(undefined8 *)pauVar9[2] = param_4;
          return;
        case 0x11:
          uVar5 = QQuickItemPrivate::anchors(*(QQuickItemPrivate **)(param_5 + 8));
          *(undefined8 *)*pauVar9 = uVar5;
          return;
        case 0x12:
          auVar11 = QQuickItemPrivate::left(*(QQuickItemPrivate **)(param_5 + 8));
          *pauVar9 = auVar11;
          return;
        case 0x13:
          auVar11 = QQuickItemPrivate::right(*(QQuickItemPrivate **)(param_5 + 8));
          *pauVar9 = auVar11;
          return;
        case 0x14:
          auVar11 = QQuickItemPrivate::horizontalCenter(*(QQuickItemPrivate **)(param_5 + 8));
          *pauVar9 = auVar11;
          return;
        case 0x15:
          auVar11 = QQuickItemPrivate::top(*(QQuickItemPrivate **)(param_5 + 8));
          *pauVar9 = auVar11;
          return;
        case 0x16:
          auVar11 = QQuickItemPrivate::bottom(*(QQuickItemPrivate **)(param_5 + 8));
          *pauVar9 = auVar11;
          return;
        case 0x17:
          auVar11 = QQuickItemPrivate::verticalCenter(*(QQuickItemPrivate **)(param_5 + 8));
          *pauVar9 = auVar11;
          return;
        case 0x18:
          auVar11 = QQuickItemPrivate::baseline(*(QQuickItemPrivate **)(param_5 + 8));
          *pauVar9 = auVar11;
          return;
        case 0x19:
          uVar5 = QQuickItem::baselineOffset(param_5);
          *(undefined8 *)*pauVar9 = uVar5;
          return;
        case 0x1a:
          uVar2 = QQuickItem::clip(param_5);
          (*pauVar9)[0] = uVar2;
          return;
        case 0x1b:
          uVar2 = QQuickItem::hasFocus(param_5);
          (*pauVar9)[0] = uVar2;
          return;
        case 0x1c:
          uVar2 = QQuickItem::hasActiveFocus(param_5);
          (*pauVar9)[0] = uVar2;
          return;
        case 0x1d:
          uVar2 = QQuickItem::activeFocusOnTab(param_5);
          (*pauVar9)[0] = uVar2;
          return;
        case 0x1e:
          uVar5 = QQuickItem::rotation(param_5);
          *(undefined8 *)*pauVar9 = uVar5;
          return;
        case 0x1f:
          uVar5 = QQuickItem::scale(param_5);
          *(undefined8 *)*pauVar9 = uVar5;
          return;
        case 0x20:
          uVar3 = QQuickItem::transformOrigin(param_5);
          *(undefined4 *)*pauVar9 = uVar3;
          return;
        case 0x21:
          uVar5 = QQuickItem::transformOriginPoint(param_5);
          *(undefined8 *)*pauVar9 = uVar5;
          *(undefined8 *)(*pauVar9 + 8) = param_2;
          return;
        case 0x22:
          QQuickItem::transform();
          *(undefined8 *)*pauVar9 = local_1c0;
          *(undefined8 *)(*pauVar9 + 8) = uStack_1b8;
          *(undefined8 *)(pauVar9[1] + 4) = local_1b0;
          *(undefined8 *)pauVar9[2] = uStack_1a8;
          *(undefined8 *)(pauVar9[2] + 8) = local_1a0;
          *(undefined8 *)(pauVar9[3] + 4) = uStack_198;
          *(undefined8 *)pauVar9[4] = local_190;
          *(undefined8 *)(pauVar9[4] + 8) = uStack_188;
          return;
        case 0x23:
          uVar2 = QQuickItem::smooth(param_5);
          (*pauVar9)[0] = uVar2;
          return;
        case 0x24:
          uVar2 = QQuickItem::antialiasing(param_5);
          (*pauVar9)[0] = uVar2;
          return;
        case 0x25:
          uVar5 = QQuickItem::implicitWidth(param_5);
          *(undefined8 *)*pauVar9 = uVar5;
          return;
        case 0x26:
          uVar5 = QQuickItem::implicitHeight(param_5);
          *(undefined8 *)*pauVar9 = uVar5;
          return;
        case 0x27:
          uVar5 = QQuickItem::containmentMask(param_5);
          *(undefined8 *)*pauVar9 = uVar5;
          return;
        case 0x28:
          uVar5 = QQuickItemPrivate::layer(*(QQuickItemPrivate **)(param_5 + 8));
          *(undefined8 *)*pauVar9 = uVar5;
          return;
        default:
          return;
        }
      }
      if (param_6 == 2) {
        pQVar7 = (QString *)*param_8;
        switch(param_7) {
        case 0:
          QQuickItem::setParentItem(param_5,*(QQuickItem **)pQVar7);
          return;
        default:
          return;
        case 4:
          QQuickItem::setX(param_5,*(double *)pQVar7);
          return;
        case 5:
          QQuickItem::setY(param_5,*(double *)pQVar7);
          return;
        case 6:
          QQuickItem::setZ(param_5,*(double *)pQVar7);
          return;
        case 7:
          QQuickItem::setWidth(param_5,*(double *)pQVar7);
          return;
        case 8:
          QQuickItem::setHeight(param_5,*(double *)pQVar7);
          return;
        case 9:
          QQuickItem::setOpacity(param_5,*(double *)pQVar7);
          return;
        case 10:
          QQuickItem::setEnabled(param_5,(bool)*pQVar7);
          return;
        case 0xb:
          QQuickItem::setVisible(SUB81(param_5,0));
          return;
        case 0xf:
          QQuickItem::setState(param_5,pQVar7);
          return;
        case 0x19:
          QQuickItem::setBaselineOffset(param_5,*(double *)pQVar7);
          return;
        case 0x1a:
          QQuickItem::setClip(param_5,(bool)*pQVar7);
          return;
        case 0x1b:
          QQuickItem::setFocus(param_5,(bool)*pQVar7);
          return;
        case 0x1d:
          QQuickItem::setActiveFocusOnTab(param_5,(bool)*pQVar7);
          return;
        case 0x1e:
          QQuickItem::setRotation(param_5,*(double *)pQVar7);
          return;
        case 0x1f:
          QQuickItem::setScale(param_5,*(double *)pQVar7);
          return;
        case 0x20:
          QQuickItem::setTransformOrigin(param_5,*(undefined4 *)pQVar7);
          return;
        case 0x23:
          QQuickItem::setSmooth(param_5,(bool)*pQVar7);
          return;
        case 0x24:
          QQuickItem::setAntialiasing(param_5,(bool)*pQVar7);
          return;
        case 0x25:
          QQuickItem::setImplicitWidth(param_5,*(double *)pQVar7);
          return;
        case 0x26:
          QQuickItem::setImplicitHeight(param_5,*(double *)pQVar7);
          return;
        case 0x27:
          QQuickItem::setContainmentMask(param_5,*(QObject **)pQVar7);
          return;
        }
      }
      if (param_6 != 3) {
        return;
      }
      if (param_7 == 8) {
        QQuickItem::resetHeight(param_5);
        return;
      }
      if (param_7 == 0x24) {
        QQuickItem::resetAntialiasing(param_5);
        return;
      }
      if (param_7 == 7) {
        QQuickItem::resetWidth(param_5);
        return;
      }
      return;
    }
    piVar8 = (int *)*param_8;
    if (param_7 < 3) {
      if (0 < param_7) {
        iVar4 = FUN_0021a5b0(&DAT_0045044c);
        if (iVar4 == 0) {
          QMetaObject::normalizedType("QQmlListProperty<QObject>");
          iVar4 = QMetaType::registerNormalizedType
                            (&local_8,&DAT_00229aa0,&LAB_00229bb4,0x40,0x103,0);
          FUN_0021778c(&local_8);
          FUN_0021a5b8(&DAT_0045044c,iVar4);
        }
        *piVar8 = iVar4;
        return;
      }
      if (param_7 == 0) {
        iVar4 = FUN_002bec30();
        *piVar8 = iVar4;
        return;
      }
LAB_002bd67c:
      *piVar8 = -1;
      return;
    }
    if (param_7 != 0xc) {
      if (param_7 == 0x22) {
        iVar4 = FUN_0021a5b0(&DAT_00450c74);
        if (iVar4 == 0) {
          QMetaObject::normalizedType("QQmlListProperty<QQuickTransform>");
          iVar4 = QMetaType::registerNormalizedType
                            (&local_8,&DAT_002bdf58,&LAB_002be0c8,0x40,0x103,0);
          FUN_0021778c(&local_8);
          FUN_0021a5b8(&DAT_00450c74,iVar4);
        }
        *piVar8 = iVar4;
        return;
      }
      if (param_7 != 3) goto LAB_002bd67c;
    }
    iVar4 = FUN_002becc4();
    *piVar8 = iVar4;
    return;
  }
  puVar10 = (undefined4 *)*param_8;
  puVar1 = (undefined8 *)param_8[1];
  pcVar6 = (code *)*puVar1;
  if ((pcVar6 == QQuickItem::childrenRectChanged) && (puVar1[1] == 0)) {
    *puVar10 = 0;
    return;
  }
  if ((pcVar6 == QQuickItem::baselineOffsetChanged) && (puVar1[1] == 0)) {
    *puVar10 = 1;
    return;
  }
  if ((pcVar6 == QQuickItem::stateChanged) && (puVar1[1] == 0)) {
    *puVar10 = 2;
    return;
  }
  if (pcVar6 == QQuickItem::focusChanged) {
    if (puVar1[1] == 0) {
      *puVar10 = 3;
      return;
    }
LAB_002bd3d4:
    if ((pcVar6 == QQuickItem::activeFocusOnTabChanged) && (puVar1[1] == 0)) {
      *puVar10 = 5;
      return;
    }
  }
  else {
    if (pcVar6 != QQuickItem::activeFocusChanged) goto LAB_002bd3d4;
    if (puVar1[1] == 0) {
      *puVar10 = 4;
      return;
    }
  }
  if ((pcVar6 == QQuickItem::parentChanged) && (puVar1[1] == 0)) {
    *puVar10 = 6;
    return;
  }
  if ((pcVar6 == QQuickItem::transformOriginChanged) && (puVar1[1] == 0)) {
    *puVar10 = 7;
    return;
  }
  if (pcVar6 == QQuickItem::smoothChanged) {
    if (puVar1[1] == 0) {
      *puVar10 = 8;
      return;
    }
LAB_002bd464:
    if ((pcVar6 == QQuickItem::clipChanged) && (puVar1[1] == 0)) {
      *puVar10 = 10;
      return;
    }
  }
  else {
    if (pcVar6 != QQuickItem::antialiasingChanged) goto LAB_002bd464;
    if (puVar1[1] == 0) {
      *puVar10 = 9;
      return;
    }
  }
  if ((pcVar6 == QQuickItem::windowChanged) && (puVar1[1] == 0)) {
    *puVar10 = 0xb;
    return;
  }
  if ((pcVar6 == QQuickItem::childrenChanged) && (puVar1[1] == 0)) {
    *puVar10 = 0xc;
    return;
  }
  if ((pcVar6 == QQuickItem::opacityChanged) && (puVar1[1] == 0)) {
    *puVar10 = 0xd;
    return;
  }
  if ((pcVar6 == QQuickItem::enabledChanged) && (puVar1[1] == 0)) {
    *puVar10 = 0xe;
    return;
  }
  if ((pcVar6 == QQuickItem::visibleChanged) && (puVar1[1] == 0)) {
    *puVar10 = 0xf;
    return;
  }
  if ((pcVar6 == QQuickItem::visibleChildrenChanged) && (puVar1[1] == 0)) {
    *puVar10 = 0x10;
    return;
  }
  if (pcVar6 == QQuickItem::rotationChanged) {
    if (puVar1[1] == 0) {
      *puVar10 = 0x11;
      return;
    }
  }
  else if ((pcVar6 == QQuickItem::scaleChanged) && (puVar1[1] == 0)) {
    *puVar10 = 0x12;
    return;
  }
  if (pcVar6 == QQuickItem::xChanged) {
    if (puVar1[1] == 0) {
      *puVar10 = 0x13;
      return;
    }
LAB_002bddd0:
    if (pcVar6 != QQuickItem::widthChanged) {
LAB_002bd5f0:
      if ((pcVar6 == QQuickItem::heightChanged) && (puVar1[1] == 0)) {
        *puVar10 = 0x16;
        return;
      }
    }
  }
  else {
    if (pcVar6 == QQuickItem::yChanged) {
      if (puVar1[1] == 0) {
        *puVar10 = 0x14;
        return;
      }
      goto LAB_002bddd0;
    }
    if (pcVar6 != QQuickItem::widthChanged) goto LAB_002bd5f0;
    if (puVar1[1] == 0) {
      *puVar10 = 0x15;
      return;
    }
  }
  if (pcVar6 == QQuickItem::zChanged) {
    if (puVar1[1] == 0) {
      *puVar10 = 0x17;
      return;
    }
  }
  else {
    if (pcVar6 != QQuickItem::implicitWidthChanged) {
      if (pcVar6 == QQuickItem::implicitHeightChanged) {
        if (puVar1[1] == 0) {
          *puVar10 = 0x19;
          return;
        }
        return;
      }
      goto LAB_002bde14;
    }
    if (puVar1[1] == 0) {
      *puVar10 = 0x18;
      return;
    }
  }
  if (pcVar6 == QQuickItem::implicitHeightChanged) {
    return;
  }
LAB_002bde14:
  if ((pcVar6 == QQuickItem::containmentMaskChanged) && (puVar1[1] == 0)) {
    *puVar10 = 0x1a;
  }
  return;
switchD_002bcf54_caseD_1d:
  uVar5 = QQuickItemPrivate::_q_createJSWrapper
                    (*(QQuickItemPrivate **)(param_5 + 8),*(ExecutionEngine **)param_8[1]);
  if ((undefined8 *)*param_8 == (undefined8 *)0x0) {
    return;
  }
  *(undefined8 *)*param_8 = uVar5;
  return;
}

