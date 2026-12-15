// 功能：QQuickWindowPrivate：发送 FilteredPointerEventImpl。
// rea decompile_all
// name: QQuickWindowPrivate::sendFilteredPointerEventImpl
// address: 0x2c8d3c
// body: available
// range: 0x2c8d3c-0x2c9497 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQuickWindowPrivate::sendFilteredPointerEventImpl(QQuickPointerEvent*, QQuickItem*, QQuickItem*)
    */

byte __thiscall
QQuickWindowPrivate::sendFilteredPointerEventImpl
          (QQuickWindowPrivate *this,QQuickPointerEvent *param_1,QQuickItem *param_2,
          QQuickItem *param_3)

{
  char cVar1;
  byte bVar2;
  byte bVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  QQuickItem *pQVar9;
  QQuickPointerMouseEvent *this_00;
  long lVar10;
  QQuickEventPoint *pQVar11;
  long lVar12;
  QQuickItem *pQVar13;
  QQuickPointerTouchEvent *this_01;
  TouchPoint *pTVar14;
  TouchPoint *pTVar15;
  undefined8 uVar16;
  undefined8 *puVar17;
  long *plVar18;
  code *pcVar19;
  undefined8 uVar20;
  QQuickItem *local_58;
  long local_50;
  long local_48;
  QDebug aQStack_40 [8];
  QDebug aQStack_38 [8];
  undefined8 local_30;
  undefined8 uStack_28;
  undefined8 local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  undefined8 uStack_8;
  
  if (((byte)this[600] >> 5 & 1) == 0) {
    return (byte)this[600] >> 5 & 1;
  }
  if (param_3 == (QQuickItem *)0x0) {
    return 0;
  }
  local_58 = param_3;
  cVar1 = QQuickItem::filtersChildMouseEvents(param_3);
  if (cVar1 != '\0') {
    cVar1 = FUN_002d015c(this + 0x1e0,&local_58);
    if (cVar1 == '\0') {
      FUN_002bef60(this + 0x1e0,&local_58);
      this_00 = (QQuickPointerMouseEvent *)(**(code **)(*(long *)param_1 + 0x90))(param_1);
      if (this_00 == (QQuickPointerMouseEvent *)0x0) {
        this_01 = (QQuickPointerTouchEvent *)(**(code **)(*(long *)param_1 + 0x98))(param_1);
        if (this_01 != (QQuickPointerTouchEvent *)0x0) {
          lVar10 = *(long *)(this_01 + 0x10);
          bVar3 = 0;
          if ((*(short *)(lVar10 + 0x10) != 4) || ((*(ushort *)(lVar10 + 0x14) >> 6 & 1) == 0)) {
            iVar4 = QQuickItem::acceptedMouseButtons(param_2);
            if (iVar4 != 0) {
              local_50 = QQuickPointerTouchEvent::touchEventForItem(this_01,param_2,true);
              if (local_50 != 0) {
                bVar2 = (**(code **)(*(long *)local_58 + 0x138))(local_58,param_2,local_50);
                if (bVar2 != 0) {
                  lVar10 = FUN_002c3c04();
                  cVar1 = FUN_0026c2a4(lVar10 + 0x10);
                  if (cVar1 != '\0') {
                    lVar10 = FUN_002c3c04();
                    uStack_8 = *(undefined8 *)(lVar10 + 8);
                    local_20 = 2;
                    uStack_18 = 0;
                    local_10 = 0;
                    QMessageLogger::debug();
                    uVar20 = FUN_00229d88(aQStack_40,
                                          "touch event intercepted by childMouseEventFilter of ");
                    FUN_00229d3c(aQStack_38,uVar20);
                    ::operator<<((QDebug *)&local_30,aQStack_38,local_58);
                    QDebug::~QDebug((QDebug *)&local_30);
                    QDebug::~QDebug(aQStack_38);
                    QDebug::~QDebug(aQStack_40);
                  }
                  FUN_002bef60(this + 0x1e8,&local_58);
                  lVar10 = local_50 + 0x40;
                  pTVar14 = (TouchPoint *)FUN_00229d14(lVar10);
                  pTVar15 = (TouchPoint *)FUN_00229d28(lVar10);
                  for (; pTVar14 != pTVar15; pTVar14 = pTVar14 + 8) {
                    QTouchEvent::TouchPoint::TouchPoint((TouchPoint *)&local_20,pTVar14);
                    pcVar19 = *(code **)(*(long *)param_1 + 0xf8);
                    uVar8 = QTouchEvent::TouchPoint::id();
                    pQVar11 = (QQuickEventPoint *)(*pcVar19)(param_1,uVar8);
                    QQuickEventPoint::setAccepted(pQVar11,true);
                    QQuickEventPoint::setGrabberItem(pQVar11,local_58);
                    QTouchEvent::TouchPoint::~TouchPoint((TouchPoint *)&local_20);
                  }
                  FUN_002cf644(&local_50);
                  return bVar2;
                }
                cVar1 = QCoreApplication::testAttribute(0xc);
                if (cVar1 != '\0') {
                  iVar4 = 0;
                  while( true ) {
                    lVar10 = local_50 + 0x40;
                    iVar5 = FUN_00229c8c(lVar10);
                    if (iVar5 <= iVar4) break;
                    uVar20 = FUN_00229cc4(lVar10,iVar4);
                    iVar5 = QTouchEvent::TouchPoint::state();
                    if (iVar5 != 4) {
                      if (iVar5 == 8) {
                        iVar6 = 3;
                      }
                      else {
                        iVar6 = 2;
                        if (iVar5 != 1) {
                          iVar6 = 5;
                        }
                      }
                      iVar5 = *(int *)(this + 0x180);
                      if ((iVar5 == -1) || (iVar7 = QTouchEvent::TouchPoint::id(), iVar5 == iVar7))
                      {
                        local_48 = FUN_002c3a80(iVar6,uVar20,local_50,param_2);
                        uVar8 = QTouchEvent::TouchPoint::id();
                        *(undefined4 *)(this + 0x180) = uVar8;
                        uVar20 = *(undefined8 *)(param_1 + 0x10);
                        *(undefined8 *)(this + 0x188) = uVar20;
                        bVar3 = (**(code **)(*(long *)local_58 + 0x138))(local_58,param_2,local_48);
                        if (bVar3 == 0) {
LAB_002c91e4:
                          if (iVar5 == -1) {
                            cancelTouchMouseSynthesis(this);
                          }
                        }
                        else {
                          lVar10 = FUN_002c3c04();
                          cVar1 = FUN_0026c2a4(lVar10 + 0x10);
                          if (cVar1 != '\0') {
                            lVar10 = FUN_002c3c04();
                            uStack_8 = *(undefined8 *)(lVar10 + 8);
                            local_20 = 2;
                            uStack_18 = 0;
                            local_10 = 0;
                            QMessageLogger::debug();
                            uVar16 = FUN_00229d88(aQStack_40,
                                                  "touch event intercepted as synth mouse event by childMouseEventFilter of "
                                                 );
                            FUN_00229d3c(aQStack_38,uVar16);
                            ::operator<<((QDebug *)&local_30,aQStack_38,local_58);
                            QDebug::~QDebug((QDebug *)&local_30);
                            QDebug::~QDebug(aQStack_38);
                            QDebug::~QDebug(aQStack_40);
                          }
                          FUN_002bef60(this + 0x1e8,&local_58);
                          if (iVar6 == 3) goto LAB_002c91e4;
                          lVar10 = FUN_002c3c80();
                          cVar1 = FUN_0026c2a4(lVar10 + 0x10);
                          if (cVar1 != '\0') {
                            lVar10 = FUN_002c3c80();
                            uStack_8 = *(undefined8 *)(lVar10 + 8);
                            local_20 = 2;
                            uStack_18 = 0;
                            local_10 = 0;
                            QMessageLogger::debug();
                            puVar17 = (undefined8 *)FUN_00229d88(aQStack_40,"TP (mouse)");
                            hex((QTextStream *)*puVar17);
                            uVar8 = QTouchEvent::TouchPoint::id();
                            uVar16 = FUN_00252eb0(puVar17,uVar8);
                            uVar16 = FUN_00229d88(uVar16,"->");
                            FUN_00229d3c(aQStack_38,uVar16);
                            ::operator<<((QDebug *)&local_30,aQStack_38,local_58);
                            QDebug::~QDebug((QDebug *)&local_30);
                            QDebug::~QDebug(aQStack_38);
                            QDebug::~QDebug(aQStack_40);
                          }
                          plVar18 = (long *)pointerEventInstance(this,uVar20,0);
                          pcVar19 = *(code **)(*plVar18 + 0xf8);
                          uVar8 = QTouchEvent::TouchPoint::id();
                          pQVar11 = (QQuickEventPoint *)(*pcVar19)(plVar18,uVar8);
                          QQuickEventPoint::setGrabberItem(pQVar11,local_58);
                          if ((*(byte *)(local_48 + 0x12) >> 2 & 1) != 0) {
                            QQuickItem::grabMouse(local_58);
                          }
                        }
                        FUN_002cf27c(&local_48);
                        break;
                      }
                    }
                    iVar4 = iVar4 + 1;
                  }
                }
              }
              FUN_002cf644(&local_50);
            }
            goto LAB_002c8d8c;
          }
          lVar12 = FUN_002c3c80();
          cVar1 = FUN_0026c2a4(lVar12 + 0x10);
          if (cVar1 != '\0') {
            lVar12 = FUN_002c3c80();
            uStack_8 = *(undefined8 *)(lVar12 + 8);
            local_20 = 2;
            uStack_18 = 0;
            local_10 = 0;
            QMessageLogger::debug();
            uVar20 = FUN_00229d88(aQStack_40,"skipping filtering of synth-mouse event from");
            FUN_00229d3c(aQStack_38,uVar20);
            ::operator<<((QDebug *)&local_30,aQStack_38,lVar10);
            QDebug::~QDebug((QDebug *)&local_30);
            QDebug::~QDebug(aQStack_38);
            QDebug::~QDebug(aQStack_40);
            goto LAB_002c8d8c;
          }
        }
      }
      else {
        iVar4 = QQuickItem::acceptedMouseButtons(param_2);
        if (iVar4 != 0) {
          lVar10 = (**(code **)(*(long *)this_00 + 0xf0))(this_00,0);
          uVar20 = *(undefined8 *)(lVar10 + 0x20);
          uStack_18 = *(undefined8 *)(lVar10 + 0x28);
          local_20 = uVar20;
          local_30 = QQuickItem::mapFromScene((QPointF *)param_2);
          uStack_28 = uVar20;
          lVar10 = QQuickPointerMouseEvent::asMouseEvent(this_00,(QPointF *)&local_30);
          bVar2 = *(byte *)(lVar10 + 0x12);
          *(byte *)(lVar10 + 0x12) = bVar2 | 4;
          pQVar11 = (QQuickEventPoint *)(**(code **)(*(long *)this_00 + 0xf0))(this_00,0);
          pQVar9 = (QQuickItem *)QQuickEventPoint::grabberItem(pQVar11);
          bVar3 = (**(code **)(*(long *)local_58 + 0x138))(local_58,param_2,lVar10);
          if (bVar3 == 0) {
            *(byte *)(lVar10 + 0x12) =
                 *(byte *)(lVar10 + 0x12) & 0xf8 |
                 *(byte *)(lVar10 + 0x12) & 3 | (bVar2 >> 2 & 1) << 2;
          }
          else {
            lVar12 = FUN_002c3d00();
            cVar1 = FUN_0026c2a4(lVar12 + 0x10);
            if (cVar1 != '\0') {
              lVar12 = FUN_002c3d00();
              uStack_8 = *(undefined8 *)(lVar12 + 8);
              local_20 = 2;
              uStack_18 = 0;
              local_10 = 0;
              QMessageLogger::debug();
              uVar20 = FUN_00229d88((QDebug *)&local_48,
                                    "mouse event intercepted by childMouseEventFilter of ");
              FUN_00229d3c(aQStack_40,uVar20);
              ::operator<<(aQStack_38,aQStack_40,local_58);
              QDebug::~QDebug(aQStack_38);
              QDebug::~QDebug(aQStack_40);
              QDebug::~QDebug((QDebug *)&local_48);
            }
            FUN_002bef60(this + 0x1e8,&local_58);
            if ((*(byte *)(lVar10 + 0x12) >> 2 & 1) != 0) {
              bVar2 = (**(code **)(*(long *)this_00 + 0x70))(this_00);
              if (bVar2 != 0) {
                pQVar11 = (QQuickEventPoint *)(**(code **)(*(long *)this_00 + 0xf0))(this_00,0);
                pQVar13 = (QQuickItem *)QQuickEventPoint::grabberItem(pQVar11);
                if ((!(param_2 != pQVar13 && pQVar13 != (QQuickItem *)0x0)) || (pQVar9 == pQVar13))
                {
                  pQVar11 = (QQuickEventPoint *)(**(code **)(*(long *)this_00 + 0xf0))(this_00,0);
                  QQuickEventPoint::setGrabberItem(pQVar11,param_2);
                  bVar3 = bVar2;
                }
                else {
                  (**(code **)(*(long *)param_2 + 0xe0))(param_2);
                  bVar3 = param_2 != pQVar13 && pQVar13 != (QQuickItem *)0x0;
                }
              }
            }
          }
          goto LAB_002c8d8c;
        }
      }
    }
  }
  bVar3 = 0;
LAB_002c8d8c:
  pQVar9 = (QQuickItem *)QQuickItem::parentItem(local_58);
  bVar2 = sendFilteredPointerEventImpl(this,param_1,param_2,pQVar9);
  if (bVar2 == 0) {
    bVar2 = bVar3;
  }
  return bVar2;
}

