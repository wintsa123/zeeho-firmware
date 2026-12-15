// 功能：调用 QQuickFlickable::contentWidthChanged 处理状态变化。
// rea decompile_all
// name: FUN_00327888
// address: 0x327888
// body: available
// range: 0x327888-0x328617 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00327888(QQuickFlickable *param_1,int param_2,int param_3,undefined8 *param_4)

{
  undefined4 *puVar1;
  undefined8 *puVar2;
  undefined1 uVar3;
  int iVar4;
  undefined4 uVar5;
  code *pcVar6;
  double *pdVar7;
  int *piVar8;
  undefined8 uVar9;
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
  undefined1 auStack_8 [8];
  
  if (param_2 == 0) {
    switch(param_3) {
    case 0:
      QQuickFlickable::contentWidthChanged(param_1);
      return;
    case 1:
      QQuickFlickable::contentHeightChanged(param_1);
      return;
    case 2:
      QQuickFlickable::contentXChanged(param_1);
      return;
    case 3:
      QQuickFlickable::contentYChanged(param_1);
      return;
    case 4:
      QQuickFlickable::topMarginChanged(param_1);
      return;
    case 5:
      QQuickFlickable::bottomMarginChanged(param_1);
      return;
    case 6:
      QQuickFlickable::leftMarginChanged(param_1);
      return;
    case 7:
      QQuickFlickable::rightMarginChanged(param_1);
      return;
    case 8:
      QQuickFlickable::originYChanged(param_1);
      return;
    case 9:
      QQuickFlickable::originXChanged(param_1);
      return;
    case 10:
      QQuickFlickable::movingChanged(param_1);
      return;
    case 0xb:
      QQuickFlickable::movingHorizontallyChanged(param_1);
      return;
    case 0xc:
      QQuickFlickable::movingVerticallyChanged(param_1);
      return;
    case 0xd:
      QQuickFlickable::flickingChanged(param_1);
      return;
    case 0xe:
      QQuickFlickable::flickingHorizontallyChanged(param_1);
      return;
    case 0xf:
      QQuickFlickable::flickingVerticallyChanged(param_1);
      return;
    case 0x10:
      QQuickFlickable::draggingChanged(param_1);
      return;
    case 0x11:
      QQuickFlickable::draggingHorizontallyChanged(param_1);
      return;
    case 0x12:
      QQuickFlickable::draggingVerticallyChanged(param_1);
      return;
    case 0x13:
      QQuickFlickable::horizontalVelocityChanged(param_1);
      return;
    case 0x14:
      QQuickFlickable::verticalVelocityChanged(param_1);
      return;
    case 0x15:
      QQuickFlickable::isAtBoundaryChanged(param_1);
      return;
    case 0x16:
      QQuickFlickable::flickableDirectionChanged(param_1);
      return;
    case 0x17:
      QQuickFlickable::interactiveChanged(param_1);
      return;
    case 0x18:
      QQuickFlickable::boundsBehaviorChanged(param_1);
      return;
    case 0x19:
      QQuickFlickable::boundsMovementChanged(param_1);
      return;
    case 0x1a:
      QQuickFlickable::reboundChanged(param_1);
      return;
    case 0x1b:
      QQuickFlickable::maximumFlickVelocityChanged(param_1);
      return;
    case 0x1c:
      QQuickFlickable::flickDecelerationChanged(param_1);
      return;
    case 0x1d:
      QQuickFlickable::pressDelayChanged(param_1);
      return;
    case 0x1e:
      QQuickFlickable::movementStarted(param_1);
      return;
    case 0x1f:
      QQuickFlickable::movementEnded(param_1);
      return;
    case 0x20:
      QQuickFlickable::flickStarted(param_1);
      return;
    case 0x21:
      QQuickFlickable::flickEnded(param_1);
      return;
    case 0x22:
      QQuickFlickable::dragStarted(param_1);
      return;
    case 0x23:
      QQuickFlickable::dragEnded(param_1);
      return;
    case 0x24:
      QQuickFlickable::pixelAlignedChanged(param_1);
      return;
    case 0x25:
      QQuickFlickable::synchronousDragChanged(param_1);
      return;
    case 0x26:
      QQuickFlickable::horizontalOvershootChanged(param_1);
      return;
    case 0x27:
      QQuickFlickable::verticalOvershootChanged(param_1);
      return;
    case 0x28:
      QQuickFlickable::atXEndChanged(param_1);
      return;
    case 0x29:
      QQuickFlickable::atYEndChanged(param_1);
      return;
    case 0x2a:
      QQuickFlickable::atXBeginningChanged(param_1);
      return;
    case 0x2b:
      QQuickFlickable::atYBeginningChanged(param_1);
      return;
    case 0x2c:
      QQuickFlickable::movementStarting(param_1);
      return;
    case 0x2d:
      QQuickFlickable::movementEnding(param_1);
      return;
    case 0x2e:
      QQuickFlickable::movementEnding(param_1,*(bool *)param_4[1],*(bool *)param_4[2]);
      return;
    case 0x2f:
      QQuickFlickable::velocityTimelineCompleted(param_1);
      return;
    case 0x30:
      QQuickFlickable::timelineCompleted(param_1);
      return;
    case 0x31:
      QQuickFlickable::resizeContent
                (*(undefined8 *)param_4[1],*(undefined8 *)param_4[2],*(undefined8 *)param_4[3],
                 ((undefined8 *)param_4[3])[1]);
      return;
    case 0x32:
      QQuickFlickable::returnToBounds(param_1);
      return;
    case 0x33:
      QQuickFlickable::flick(param_1,*(double *)param_4[1],*(double *)param_4[2]);
      return;
    case 0x34:
      QQuickFlickable::cancelFlick(param_1);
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
          uVar9 = QQuickFlickable::contentWidth(param_1);
          *param_4 = uVar9;
          return;
        case 1:
          uVar9 = QQuickFlickable::contentHeight(param_1);
          *param_4 = uVar9;
          return;
        case 2:
          uVar9 = QQuickFlickable::contentX(param_1);
          *param_4 = uVar9;
          return;
        case 3:
          uVar9 = QQuickFlickable::contentY(param_1);
          *param_4 = uVar9;
          return;
        case 4:
          uVar9 = QQuickFlickable::contentItem(param_1);
          *param_4 = uVar9;
          return;
        case 5:
          uVar9 = QQuickFlickable::minYExtent(param_1);
          *param_4 = uVar9;
          return;
        case 6:
          uVar9 = QQuickFlickable::bottomMargin(param_1);
          *param_4 = uVar9;
          return;
        case 7:
          uVar9 = (**(code **)(*(long *)param_1 + 0x178))();
          *param_4 = uVar9;
          return;
        case 8:
          uVar9 = QQuickFlickable::minXExtent(param_1);
          *param_4 = uVar9;
          return;
        case 9:
          uVar9 = QQuickFlickable::rightMargin(param_1);
          *param_4 = uVar9;
          return;
        case 10:
          uVar9 = (**(code **)(*(long *)param_1 + 0x180))();
          *param_4 = uVar9;
          return;
        case 0xb:
          uVar9 = QQuickFlickable::horizontalVelocity(param_1);
          *param_4 = uVar9;
          return;
        case 0xc:
          uVar9 = QQuickFlickable::verticalVelocity(param_1);
          *param_4 = uVar9;
          return;
        case 0xd:
          uVar5 = QQuickFlickable::boundsBehavior(param_1);
          *(undefined4 *)param_4 = uVar5;
          return;
        case 0xe:
          uVar5 = QQuickFlickable::boundsMovement(param_1);
          *(undefined4 *)param_4 = uVar5;
          return;
        case 0xf:
          uVar9 = QQuickFlickable::rebound(param_1);
          *param_4 = uVar9;
          return;
        case 0x10:
          uVar9 = QQuickFlickable::maximumFlickVelocity(param_1);
          *param_4 = uVar9;
          return;
        case 0x11:
          uVar9 = QQuickFlickable::flickDeceleration(param_1);
          *param_4 = uVar9;
          return;
        case 0x12:
          uVar3 = QQuickFlickable::isMoving(param_1);
          *(undefined1 *)param_4 = uVar3;
          return;
        case 0x13:
          uVar3 = QQuickFlickable::isMovingHorizontally(param_1);
          *(undefined1 *)param_4 = uVar3;
          return;
        case 0x14:
          uVar3 = QQuickFlickable::isMovingVertically(param_1);
          *(undefined1 *)param_4 = uVar3;
          return;
        case 0x15:
          uVar3 = QQuickFlickable::isFlicking(param_1);
          *(undefined1 *)param_4 = uVar3;
          return;
        case 0x16:
          uVar3 = QQuickFlickable::isFlickingHorizontally(param_1);
          *(undefined1 *)param_4 = uVar3;
          return;
        case 0x17:
          uVar3 = QQuickFlickable::isFlickingVertically(param_1);
          *(undefined1 *)param_4 = uVar3;
          return;
        case 0x18:
          uVar3 = QQuickFlickable::isDragging(param_1);
          *(undefined1 *)param_4 = uVar3;
          return;
        case 0x19:
          uVar3 = QQuickFlickable::isDraggingHorizontally(param_1);
          *(undefined1 *)param_4 = uVar3;
          return;
        case 0x1a:
          uVar3 = QQuickFlickable::isDraggingVertically(param_1);
          *(undefined1 *)param_4 = uVar3;
          return;
        case 0x1b:
          uVar5 = QQuickFlickable::flickableDirection(param_1);
          *(undefined4 *)param_4 = uVar5;
          return;
        case 0x1c:
          uVar3 = QQuickFlickable::isInteractive(param_1);
          *(undefined1 *)param_4 = uVar3;
          return;
        case 0x1d:
          uVar5 = QQuickFlickable::pressDelay(param_1);
          *(undefined4 *)param_4 = uVar5;
          return;
        case 0x1e:
          uVar3 = QQuickFlickable::isAtXEnd(param_1);
          *(undefined1 *)param_4 = uVar3;
          return;
        case 0x1f:
          uVar3 = QQuickFlickable::isAtYEnd(param_1);
          *(undefined1 *)param_4 = uVar3;
          return;
        case 0x20:
          uVar3 = QQuickFlickable::isAtXBeginning(param_1);
          *(undefined1 *)param_4 = uVar3;
          return;
        case 0x21:
          uVar3 = QQuickFlickable::isAtYBeginning(param_1);
          *(undefined1 *)param_4 = uVar3;
          return;
        case 0x22:
          uVar9 = QQuickFlickable::visibleArea(param_1);
          *param_4 = uVar9;
          return;
        case 0x23:
          uVar3 = QQuickFlickable::pixelAligned(param_1);
          *(undefined1 *)param_4 = uVar3;
          return;
        case 0x24:
          uVar3 = QQuickFlickable::synchronousDrag(param_1);
          *(undefined1 *)param_4 = uVar3;
          return;
        case 0x25:
          uVar9 = QQuickFlickable::horizontalOvershoot(param_1);
          *param_4 = uVar9;
          return;
        case 0x26:
          uVar9 = QQuickFlickable::verticalOvershoot(param_1);
          *param_4 = uVar9;
          return;
        case 0x27:
          QQuickFlickable::flickableData();
          *param_4 = local_50;
          param_4[1] = uStack_48;
          param_4[2] = local_40;
          param_4[3] = uStack_38;
          param_4[4] = local_30;
          param_4[5] = uStack_28;
          param_4[6] = local_20;
          param_4[7] = uStack_18;
          return;
        case 0x28:
          QQuickFlickable::flickableChildren();
          *param_4 = local_90;
          param_4[1] = uStack_88;
          param_4[2] = local_80;
          param_4[3] = uStack_78;
          param_4[4] = local_70;
          param_4[5] = uStack_68;
          param_4[6] = local_60;
          param_4[7] = uStack_58;
          return;
        default:
          return;
        }
      }
      if (param_2 != 2) {
        return;
      }
      pdVar7 = (double *)*param_4;
      switch(param_3) {
      case 0:
        QQuickFlickable::setContentWidth(param_1,*pdVar7);
        return;
      case 1:
        QQuickFlickable::setContentHeight(param_1,*pdVar7);
        return;
      case 2:
        (**(code **)(*(long *)param_1 + 0x168))(*pdVar7);
        return;
      case 3:
        (**(code **)(*(long *)param_1 + 0x170))(*pdVar7);
        return;
      default:
        return;
      case 5:
        QQuickFlickable::setTopMargin(param_1,*pdVar7);
        return;
      case 6:
        QQuickFlickable::setBottomMargin(param_1,*pdVar7);
        return;
      case 8:
        QQuickFlickable::setLeftMargin(param_1,*pdVar7);
        return;
      case 9:
        QQuickFlickable::setRightMargin(param_1,*pdVar7);
        return;
      case 0xd:
        QQuickFlickable::setBoundsBehavior(param_1,*(int *)pdVar7);
        return;
      case 0xe:
        QQuickFlickable::setBoundsMovement(param_1,*(int *)pdVar7);
        return;
      case 0xf:
        QQuickFlickable::setRebound(param_1,(QQuickTransition *)*pdVar7);
        return;
      case 0x10:
        QQuickFlickable::setMaximumFlickVelocity(param_1,*pdVar7);
        return;
      case 0x11:
        QQuickFlickable::setFlickDeceleration(param_1,*pdVar7);
        return;
      case 0x1b:
        QQuickFlickable::setFlickableDirection(param_1,*(int *)pdVar7);
        return;
      case 0x1c:
        QQuickFlickable::setInteractive(param_1,*(bool *)pdVar7);
        return;
      case 0x1d:
        QQuickFlickable::setPressDelay(param_1,*(int *)pdVar7);
        return;
      case 0x23:
        QQuickFlickable::setPixelAligned(param_1,*(bool *)pdVar7);
        return;
      case 0x24:
        QQuickFlickable::setSynchronousDrag(param_1,*(bool *)pdVar7);
        return;
      }
    }
    piVar8 = (int *)*param_4;
    if (param_3 == 0x27) {
      if (DAT_0045044c == 0) {
        QMetaObject::normalizedType("QQmlListProperty<QObject>");
        iVar4 = QMetaType::registerNormalizedType
                          (auStack_8,&DAT_00229aa0,&LAB_00229bb4,0x40,0x103,0);
        FUN_0021778c(auStack_8);
        DAT_0045044c = iVar4;
      }
      *piVar8 = DAT_0045044c;
      return;
    }
    if (param_3 == 0x28) {
      if (DAT_00450c78 == 0) {
        QMetaObject::normalizedType("QQmlListProperty<QQuickItem>");
        iVar4 = QMetaType::registerNormalizedType
                          (auStack_8,&DAT_002bdf54,&LAB_002be084,0x40,0x103,0);
        FUN_0021778c(auStack_8);
        DAT_00450c78 = iVar4;
      }
      *piVar8 = DAT_00450c78;
      return;
    }
    if (param_3 != 4) {
      *piVar8 = -1;
      return;
    }
    if (DAT_00450c7c == 0) {
      QMetaObject::normalizedType("QQuickItem *");
      iVar4 = QMetaType::registerNormalizedType
                        (auStack_8,&DAT_002bdf3c,&LAB_002bdf40,8,0x10c,QQuickItem::staticMetaObject)
      ;
      FUN_0021778c(auStack_8);
      DAT_00450c7c = iVar4;
    }
    *piVar8 = DAT_00450c7c;
    return;
  }
  puVar1 = (undefined4 *)*param_4;
  puVar2 = (undefined8 *)param_4[1];
  pcVar6 = (code *)*puVar2;
  if ((pcVar6 == QQuickFlickable::contentWidthChanged) && (puVar2[1] == 0)) {
    *puVar1 = 0;
    return;
  }
  if ((pcVar6 == QQuickFlickable::contentHeightChanged) && (puVar2[1] == 0)) {
    *puVar1 = 1;
    return;
  }
  if ((pcVar6 == QQuickFlickable::contentXChanged) && (puVar2[1] == 0)) {
    *puVar1 = 2;
    return;
  }
  if ((pcVar6 == QQuickFlickable::contentYChanged) && (puVar2[1] == 0)) {
    *puVar1 = 3;
    return;
  }
  if ((pcVar6 == QQuickFlickable::topMarginChanged) && (puVar2[1] == 0)) {
    *puVar1 = 4;
    return;
  }
  if ((pcVar6 == QQuickFlickable::bottomMarginChanged) && (puVar2[1] == 0)) {
    *puVar1 = 5;
    return;
  }
  if ((pcVar6 == QQuickFlickable::leftMarginChanged) && (puVar2[1] == 0)) {
    *puVar1 = 6;
    return;
  }
  if ((pcVar6 == QQuickFlickable::rightMarginChanged) && (puVar2[1] == 0)) {
    *puVar1 = 7;
    return;
  }
  if ((pcVar6 == QQuickFlickable::originYChanged) && (puVar2[1] == 0)) {
    *puVar1 = 8;
    return;
  }
  if ((pcVar6 == QQuickFlickable::originXChanged) && (puVar2[1] == 0)) {
    *puVar1 = 9;
    return;
  }
  if ((pcVar6 == QQuickFlickable::movingChanged) && (puVar2[1] == 0)) {
    *puVar1 = 10;
    return;
  }
  if ((pcVar6 == QQuickFlickable::movingHorizontallyChanged) && (puVar2[1] == 0)) {
    *puVar1 = 0xb;
    return;
  }
  if ((pcVar6 == QQuickFlickable::movingVerticallyChanged) && (puVar2[1] == 0)) {
    *puVar1 = 0xc;
    return;
  }
  if ((pcVar6 == QQuickFlickable::flickingChanged) && (puVar2[1] == 0)) {
    *puVar1 = 0xd;
    return;
  }
  if ((pcVar6 == QQuickFlickable::flickingHorizontallyChanged) && (puVar2[1] == 0)) {
    *puVar1 = 0xe;
    return;
  }
  if ((pcVar6 == QQuickFlickable::flickingVerticallyChanged) && (puVar2[1] == 0)) {
    *puVar1 = 0xf;
    return;
  }
  if (pcVar6 == QQuickFlickable::draggingChanged) {
    if (puVar2[1] == 0) {
      *puVar1 = 0x10;
      return;
    }
LAB_003284ac:
    if (pcVar6 != QQuickFlickable::draggingVerticallyChanged) {
LAB_00327d54:
      if ((pcVar6 == QQuickFlickable::horizontalVelocityChanged) && (puVar2[1] == 0)) {
        *puVar1 = 0x13;
        return;
      }
    }
  }
  else {
    if (pcVar6 == QQuickFlickable::draggingHorizontallyChanged) {
      if (puVar2[1] == 0) {
        *puVar1 = 0x11;
        return;
      }
      goto LAB_003284ac;
    }
    if (pcVar6 != QQuickFlickable::draggingVerticallyChanged) goto LAB_00327d54;
    if (puVar2[1] == 0) {
      *puVar1 = 0x12;
      return;
    }
  }
  if (pcVar6 == QQuickFlickable::verticalVelocityChanged) {
    if (puVar2[1] == 0) {
      *puVar1 = 0x14;
      return;
    }
LAB_003284e0:
    if (pcVar6 != QQuickFlickable::flickableDirectionChanged) {
LAB_00327dc0:
      if ((pcVar6 == QQuickFlickable::interactiveChanged) && (puVar2[1] == 0)) {
        *puVar1 = 0x17;
        return;
      }
    }
  }
  else {
    if (pcVar6 == QQuickFlickable::isAtBoundaryChanged) {
      if (puVar2[1] == 0) {
        *puVar1 = 0x15;
        return;
      }
      goto LAB_003284e0;
    }
    if (pcVar6 != QQuickFlickable::flickableDirectionChanged) goto LAB_00327dc0;
    if (puVar2[1] == 0) {
      *puVar1 = 0x16;
      return;
    }
  }
  if (pcVar6 == QQuickFlickable::boundsBehaviorChanged) {
    if (puVar2[1] == 0) {
      *puVar1 = 0x18;
      return;
    }
LAB_00328514:
    if (pcVar6 != QQuickFlickable::reboundChanged) {
LAB_00327e2c:
      if ((pcVar6 == QQuickFlickable::maximumFlickVelocityChanged) && (puVar2[1] == 0)) {
        *puVar1 = 0x1b;
        return;
      }
    }
  }
  else {
    if (pcVar6 == QQuickFlickable::boundsMovementChanged) {
      if (puVar2[1] == 0) {
        *puVar1 = 0x19;
        return;
      }
      goto LAB_00328514;
    }
    if (pcVar6 != QQuickFlickable::reboundChanged) goto LAB_00327e2c;
    if (puVar2[1] == 0) {
      *puVar1 = 0x1a;
      return;
    }
  }
  if (pcVar6 == QQuickFlickable::flickDecelerationChanged) {
    if (puVar2[1] == 0) {
      *puVar1 = 0x1c;
      return;
    }
LAB_00328548:
    if (pcVar6 != QQuickFlickable::movementStarted) {
LAB_00327e98:
      if ((pcVar6 == QQuickFlickable::movementEnded) && (puVar2[1] == 0)) {
        *puVar1 = 0x1f;
        return;
      }
    }
  }
  else {
    if (pcVar6 == QQuickFlickable::pressDelayChanged) {
      if (puVar2[1] == 0) {
        *puVar1 = 0x1d;
        return;
      }
      goto LAB_00328548;
    }
    if (pcVar6 != QQuickFlickable::movementStarted) goto LAB_00327e98;
    if (puVar2[1] == 0) {
      *puVar1 = 0x1e;
      return;
    }
  }
  if (pcVar6 == QQuickFlickable::flickStarted) {
    if (puVar2[1] == 0) {
      *puVar1 = 0x20;
      return;
    }
LAB_0032857c:
    if (pcVar6 != QQuickFlickable::dragStarted) {
LAB_00327f04:
      if ((pcVar6 == QQuickFlickable::dragEnded) && (puVar2[1] == 0)) {
        *puVar1 = 0x23;
        return;
      }
    }
  }
  else {
    if (pcVar6 == QQuickFlickable::flickEnded) {
      if (puVar2[1] == 0) {
        *puVar1 = 0x21;
        return;
      }
      goto LAB_0032857c;
    }
    if (pcVar6 != QQuickFlickable::dragStarted) goto LAB_00327f04;
    if (puVar2[1] == 0) {
      *puVar1 = 0x22;
      return;
    }
  }
  if (pcVar6 == QQuickFlickable::pixelAlignedChanged) {
    if (puVar2[1] == 0) {
      *puVar1 = 0x24;
      return;
    }
LAB_003285b0:
    if (pcVar6 != QQuickFlickable::horizontalOvershootChanged) {
LAB_00327f70:
      if ((pcVar6 == QQuickFlickable::verticalOvershootChanged) && (puVar2[1] == 0)) {
        *puVar1 = 0x27;
        return;
      }
    }
  }
  else {
    if (pcVar6 == QQuickFlickable::synchronousDragChanged) {
      if (puVar2[1] == 0) {
        *puVar1 = 0x25;
        return;
      }
      goto LAB_003285b0;
    }
    if (pcVar6 != QQuickFlickable::horizontalOvershootChanged) goto LAB_00327f70;
    if (puVar2[1] == 0) {
      *puVar1 = 0x26;
      return;
    }
  }
  if (pcVar6 == QQuickFlickable::atXEndChanged) {
    if (puVar2[1] == 0) {
      *puVar1 = 0x28;
      return;
    }
  }
  else {
    if (pcVar6 != QQuickFlickable::atYEndChanged) {
      if (pcVar6 == QQuickFlickable::atXBeginningChanged) {
        if (puVar2[1] == 0) {
          *puVar1 = 0x2a;
          return;
        }
        return;
      }
      goto LAB_003285f4;
    }
    if (puVar2[1] == 0) {
      *puVar1 = 0x29;
      return;
    }
  }
  if (pcVar6 == QQuickFlickable::atXBeginningChanged) {
    return;
  }
LAB_003285f4:
  if ((pcVar6 == QQuickFlickable::atYBeginningChanged) && (puVar2[1] == 0)) {
    *puVar1 = 0x2b;
  }
  return;
}

