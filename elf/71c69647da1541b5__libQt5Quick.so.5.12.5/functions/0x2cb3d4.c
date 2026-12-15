// 功能：功能未能确认；可见对 QMessageLogger::debug、QDebug 的调用。
// rea decompile_all
// name: QQuickWindowPrivate::deliverTouchAsMouse
// address: 0x2cb3d4
// body: available
// range: 0x2cb3d4-0x2cbb1f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQuickWindowPrivate::deliverTouchAsMouse(QQuickItem*, QQuickPointerEvent*) */

byte QQuickWindowPrivate::deliverTouchAsMouse(QQuickItem *param_1,QQuickPointerEvent *param_2)

{
  char cVar1;
  byte bVar2;
  undefined1 uVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  QQuickPointerTouchEvent *this;
  undefined8 uVar7;
  ulong uVar8;
  undefined8 uVar9;
  long lVar10;
  undefined8 *puVar11;
  QQuickEventPoint *this_00;
  QDebug *this_01;
  QPoint *pQVar12;
  QQuickItem *this_02;
  long *in_x2;
  long lVar13;
  code *pcVar14;
  undefined8 uVar15;
  QQuickWindow *this_03;
  long in_d1;
  long local_98;
  QEvent *local_90;
  undefined8 local_88;
  QEvent *local_80;
  long local_78;
  long lStack_70;
  QEvent *local_68;
  long lStack_60;
  undefined8 local_58;
  undefined8 uStack_50;
  
  lVar13 = in_x2[2];
  this_03 = *(QQuickWindow **)(param_1 + 8);
  if ((*(short *)(lVar13 + 0x10) == 4) && ((*(ushort *)(lVar13 + 0x14) >> 6 & 1) != 0)) {
    lVar10 = FUN_002c3c80();
    cVar1 = FUN_0026c2a4(lVar10 + 0x10);
    bVar2 = 0;
    if (cVar1 != '\0') {
      lVar10 = FUN_002c3c80();
      uStack_50 = *(undefined8 *)(lVar10 + 8);
      local_68 = (QEvent *)0x2;
      lStack_60 = 0;
      local_58 = 0;
      QMessageLogger::debug();
      bVar2 = 0;
      uVar7 = FUN_00229d88((QDebug *)&local_88,"skipping delivery of synth-mouse event from");
      FUN_00229d3c((QDebug *)&local_80,uVar7);
      ::operator<<((QDebug *)&local_78,(QDebug *)&local_80,lVar13);
      QDebug::~QDebug((QDebug *)&local_78);
      QDebug::~QDebug((QDebug *)&local_80);
      QDebug::~QDebug((QDebug *)&local_88);
    }
  }
  else {
    this = (QQuickPointerTouchEvent *)(**(code **)(*in_x2 + 0x98))();
    local_98 = QQuickPointerTouchEvent::touchEventForItem(this,(QQuickItem *)param_2,false);
    if (local_98 != 0) {
      this_01 = (QDebug *)&local_80;
      iVar5 = 0;
      while( true ) {
        lVar10 = local_98 + 0x40;
        iVar4 = FUN_00229c8c(lVar10);
        if (iVar4 <= iVar5) break;
        uVar7 = FUN_00229cc4(lVar10,iVar5);
        if ((*(int *)(param_1 + 0x180) == -1) &&
           (uVar8 = QTouchEvent::TouchPoint::state(), (uVar8 & 1) != 0)) {
          local_68 = (QEvent *)QTouchEvent::TouchPoint::scenePos();
          lStack_60 = in_d1;
          local_78 = QQuickItem::mapFromScene((QPointF *)param_2);
          lStack_70 = in_d1;
          bVar2 = (**(code **)(*(long *)param_2 + 0x70))(param_2,&local_78);
          if (bVar2 == 0) goto LAB_002cb91c;
          lVar10 = FUN_002c3c80();
          cVar1 = FUN_0026c2a4(lVar10 + 0x10);
          if (cVar1 != '\0') {
            lVar10 = FUN_002c3c80();
            uStack_50 = *(undefined8 *)(lVar10 + 8);
            local_68 = (QEvent *)0x2;
            lStack_60 = 0;
            local_58 = 0;
            QMessageLogger::debug();
            puVar11 = (undefined8 *)FUN_00229d88((QDebug *)&local_90,"TP (mouse)");
            hex((QTextStream *)*puVar11);
            uVar6 = QTouchEvent::TouchPoint::id();
            uVar9 = FUN_00252eb0(puVar11,uVar6);
            uVar9 = FUN_00229d88(uVar9,"->");
            FUN_00229d3c((QDebug *)&local_88,uVar9);
            ::operator<<(this_01,(QDebug *)&local_88,param_2);
            QDebug::~QDebug(this_01);
            QDebug::~QDebug((QDebug *)&local_88);
            QDebug::~QDebug((QDebug *)&local_90);
          }
          local_80 = (QEvent *)FUN_002c3a80(2,uVar7,local_98,param_2);
          QCoreApplication::sendEvent((QObject *)param_2,local_80);
          *(byte *)(local_98 + 0x12) =
               *(byte *)(local_98 + 0x12) & 0xf8 |
               *(byte *)(local_98 + 0x12) & 3 | ((byte)local_80[0x12] >> 2 & 1) << 2;
          if (((byte)local_80[0x12] >> 2 & 1) != 0) {
            *(long *)(param_1 + 0x188) = lVar13;
            uVar6 = QTouchEvent::TouchPoint::id();
            *(undefined4 *)(param_1 + 0x180) = uVar6;
            lVar13 = QQuickWindow::mouseGrabberItem(this_03);
            if (lVar13 == 0) {
              QQuickItem::grabMouse((QQuickItem *)param_2);
            }
            pcVar14 = *(code **)(*in_x2 + 0xf8);
            QTouchEvent::TouchPoint::id();
            this_00 = (QQuickEventPoint *)(*pcVar14)();
            if (this_00 != (QQuickEventPoint *)0x0) {
              QQuickEventPoint::setGrabberItem(this_00,(QQuickItem *)param_2);
            }
            uVar15 = *(undefined8 *)(local_98 + 0x18);
            local_68 = (QEvent *)QTouchEvent::TouchPoint::screenPos();
            lStack_60 = in_d1;
            uVar9 = FUN_002be130(&local_68);
            cVar1 = checkIfDoubleTapped((QQuickWindowPrivate *)param_1,uVar15,uVar9);
            if (cVar1 != '\0') {
              local_68 = (QEvent *)FUN_002c3a80(4,uVar7,local_98,param_2);
              QCoreApplication::sendEvent((QObject *)param_2,local_68);
              *(byte *)(local_98 + 0x12) =
                   *(byte *)(local_98 + 0x12) & 0xf8 |
                   *(byte *)(local_98 + 0x12) & 3 | ((byte)local_68[0x12] >> 2 & 1) << 2;
              if (((byte)local_68[0x12] >> 2 & 1) == 0) {
                cancelTouchMouseSynthesis((QQuickWindowPrivate *)param_1);
              }
              FUN_002cf27c(&local_68);
            }
            goto LAB_002cb918;
          }
          FUN_002cf27c(this_01);
        }
        else if ((*(long *)(param_1 + 0x188) == lVar13) &&
                (iVar4 = QTouchEvent::TouchPoint::id(), iVar4 == *(int *)(param_1 + 0x180))) {
          uVar8 = QTouchEvent::TouchPoint::state();
          if ((uVar8 & 2) == 0) {
            uVar8 = QTouchEvent::TouchPoint::state();
            if (((uVar8 & 8) == 0) ||
               (lVar13 = QQuickWindow::mouseGrabberItem(this_03), lVar13 == 0)) break;
            local_90 = (QEvent *)FUN_002c3a80(3,uVar7,local_98,lVar13);
            QCoreApplication::sendEvent((QObject *)param_2,local_90);
            cVar1 = QQuickItem::acceptHoverEvents((QQuickItem *)param_2);
            if (cVar1 != '\0') {
              local_68 = (QEvent *)QTouchEvent::TouchPoint::screenPos();
              lStack_60 = in_d1;
              cVar1 = FUN_002cebf8((QEvent *)&local_68,&QGuiApplicationPrivate::lastCursorPosition);
              if (cVar1 != '\0') {
                local_78 = qInf();
                lStack_70 = local_78;
                pQVar12 = (QPoint *)QQuickItem::window((QQuickItem *)param_2);
                if (pQVar12 != (QPoint *)0x0) {
                  local_88 = FUN_002be130(&QGuiApplicationPrivate::lastCursorPosition);
                  local_80 = (QEvent *)QWindow::mapFromGlobal(pQVar12);
                  FUN_002cebbc((QEvent *)&local_68);
                  local_78 = QQuickItem::mapFromScene((QPointF *)param_2);
                  lStack_70 = in_d1;
                }
                QMouseEvent::QMouseEvent
                          ((QMouseEvent *)&local_68,5,&local_78,
                           &QGuiApplicationPrivate::lastCursorPosition,0,0,
                           *(undefined4 *)(local_98 + 0x14));
                QCoreApplication::sendEvent((QObject *)param_2,(QEvent *)&local_68);
                QMouseEvent::~QMouseEvent((QMouseEvent *)&local_68);
              }
            }
            lVar13 = QQuickWindow::mouseGrabberItem(this_03);
            if (lVar13 != 0) {
              this_02 = (QQuickItem *)QQuickWindow::mouseGrabberItem(this_03);
              QQuickItem::ungrabMouse(this_02);
            }
            cancelTouchMouseSynthesis((QQuickWindowPrivate *)param_1);
            this_01 = (QDebug *)&local_90;
            bVar2 = (byte)local_90[0x12] >> 2 & 1;
          }
          else {
            if (*(long *)(param_1 + 400) != 0) {
              (**(code **)(*QGuiApplicationPrivate::platform_theme + 0x58))
                        ((QVariant *)&local_68,QGuiApplicationPrivate::platform_theme,0x21);
              iVar5 = QVariant::toInt((bool *)&local_68);
              QVariant::~QVariant((QVariant *)&local_68);
              local_68 = (QEvent *)QTouchEvent::TouchPoint::screenPos();
              lStack_60 = in_d1;
              uVar9 = FUN_002be130((QVariant *)&local_68);
              if ((iVar5 <= (int)uVar9 - *(int *)(param_1 + 0x198)) ||
                 (iVar5 <= (int)((ulong)uVar9 >> 0x20) - *(int *)(param_1 + 0x19c))) {
                *(undefined8 *)(param_1 + 400) = 0;
              }
            }
            lVar13 = QQuickWindow::mouseGrabberItem(this_03);
            if (lVar13 == 0) {
              lVar13 = FUN_002c3a80(5,uVar7,local_98,param_2);
              local_78 = lVar13;
              cVar1 = FUN_002cebd4(param_1 + 0x1a0);
              if (cVar1 != '\0') {
                uVar7 = *(undefined8 *)(lVar13 + 0x38);
                *(undefined8 *)(param_1 + 0x1a0) = *(undefined8 *)(lVar13 + 0x30);
                *(undefined8 *)(param_1 + 0x1a8) = uVar7;
              }
              local_68 = *(QEvent **)(param_1 + 0x1a0);
              lStack_60 = *(long *)(param_1 + 0x1a8);
              uVar6 = *(undefined4 *)(lVar13 + 0x14);
              uVar7 = *(undefined8 *)(lVar13 + 0x38);
              *(undefined8 *)(param_1 + 0x1a0) = *(undefined8 *)(lVar13 + 0x30);
              *(undefined8 *)(param_1 + 0x1a8) = uVar7;
              local_80 = (QEvent *)
                         (CONCAT71(local_80._1_7_,*(byte *)(lVar13 + 0x12) >> 2) &
                         0xffffffffffffff01);
              cVar1 = deliverHoverEvent(param_1,*(undefined8 *)(param_1 + 0x158),lVar13 + 0x30,
                                        &local_68,uVar6,*(undefined8 *)(lVar13 + 0x18));
              if (cVar1 == '\0') {
                uVar3 = clearHover((QQuickWindowPrivate *)param_1,*(ulong *)(local_78 + 0x18));
                local_80 = (QEvent *)CONCAT71(local_80._1_7_,uVar3);
              }
              *(byte *)(local_78 + 0x12) =
                   *(byte *)(local_78 + 0x12) & 0xf8 |
                   *(byte *)(local_78 + 0x12) & 3 | ((byte)local_80._0_1_ & 1) << 2;
              FUN_002cf27c(&local_78);
              break;
            }
            local_90 = (QEvent *)FUN_002c3a80(5,uVar7,local_98,lVar13);
            QCoreApplication::sendEvent((QObject *)param_2,local_90);
            *(byte *)(local_98 + 0x12) =
                 *(byte *)(local_98 + 0x12) & 0xf8 |
                 *(byte *)(local_98 + 0x12) & 3 | ((byte)local_90[0x12] >> 2 & 1) << 2;
            if (((byte)local_90[0x12] >> 2 & 1) != 0) {
              lVar10 = FUN_002c3c80();
              cVar1 = FUN_0026c2a4(lVar10 + 0x10);
              if (cVar1 != '\0') {
                lVar10 = FUN_002c3c80();
                uStack_50 = *(undefined8 *)(lVar10 + 8);
                local_68 = (QEvent *)0x2;
                lStack_60 = 0;
                local_58 = 0;
                QMessageLogger::debug();
                puVar11 = (undefined8 *)FUN_00229d88((QDebug *)&local_88,"TP (mouse)");
                hex((QTextStream *)*puVar11);
                uVar6 = QTouchEvent::TouchPoint::id();
                uVar7 = FUN_00252eb0(puVar11,uVar6);
                uVar7 = FUN_00229d88(uVar7,"->");
                FUN_00229d3c((QDebug *)&local_80,uVar7);
                ::operator<<((QDebug *)&local_78,(QDebug *)&local_80,lVar13);
                QDebug::~QDebug((QDebug *)&local_78);
                QDebug::~QDebug((QDebug *)&local_80);
                QDebug::~QDebug((QDebug *)&local_88);
              }
            }
            this_01 = (QDebug *)&local_90;
            bVar2 = *(byte *)(local_98 + 0x12) >> 2 & 1;
          }
LAB_002cb918:
          FUN_002cf27c(this_01);
          goto LAB_002cb91c;
        }
        iVar5 = iVar5 + 1;
      }
    }
    bVar2 = 0;
LAB_002cb91c:
    FUN_002cf644(&local_98);
  }
  return bVar2;
}

