// 功能：功能未能确认；可见对 QQuickItem::window、QQuickItem::setKeepMouseGrab 的调用。
// rea decompile_all
// name: FUN_0032246c
// address: 0x32246c
// body: available
// range: 0x32246c-0x322cb3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0032246c(undefined1 param_1 [16],double param_2,undefined8 param_3,undefined8 param_4,
                 QQuickItem *param_5)

{
  byte bVar1;
  char cVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  QQuickWindow *this;
  QQuickWindow *this_00;
  QQuickItem *pQVar7;
  long lVar8;
  ulong uVar9;
  long lVar10;
  long lVar11;
  undefined8 uVar12;
  double dVar13;
  double dVar14;
  double dVar15;
  double dVar16;
  undefined8 uVar17;
  double dVar18;
  double dVar19;
  double dVar20;
  TouchPoint aTStack_f8 [8];
  TouchPoint aTStack_f0 [8];
  QArrayData *local_e8;
  double local_e0;
  double dStack_d8;
  undefined8 local_d0;
  double dStack_c8;
  undefined8 local_c0;
  undefined8 uStack_b8;
  double local_b0;
  double dStack_a8;
  double local_a0;
  double dStack_98;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 local_80;
  double dStack_78;
  undefined8 local_68;
  undefined8 local_58;
  undefined8 local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  undefined8 uStack_30;
  undefined8 local_28;
  undefined8 uStack_20;
  undefined8 local_18;
  undefined8 uStack_10;
  undefined4 local_8;
  char local_4;
  
  lVar11 = *(long *)(param_5 + 8);
  lVar8 = lVar11 + 0x208;
  this = (QQuickWindow *)QQuickItem::window(param_5);
  iVar3 = FUN_00229c8c(lVar8);
  if (iVar3 < 2) {
    QQuickItem::setKeepMouseGrab(param_5,false);
    this_00 = (QQuickWindow *)QQuickItem::window(param_5);
    if ((this_00 != (QQuickWindow *)0x0) &&
       (pQVar7 = (QQuickItem *)QQuickWindow::mouseGrabberItem(this_00), param_5 == pQVar7)) {
      QQuickItem::ungrabMouse(pQVar7);
    }
  }
  iVar3 = FUN_00229c8c(lVar8);
  if (iVar3 == 0) {
    if ((*(byte *)(lVar11 + 0x140) >> 2 & 1) != 0) {
      *(byte *)(lVar11 + 0x140) = *(byte *)(lVar11 + 0x140) & 0xfb;
      uVar12 = QQuickItem::mapFromScene((QPointF *)param_5);
      FUN_00323324(&local_b0);
      uVar17 = *(undefined8 *)(lVar11 + 0x1d8);
      uStack_88 = *(undefined8 *)(lVar11 + 0x1e0);
      local_58 = *(undefined8 *)(lVar11 + 0x1b8);
      local_68 = *(undefined8 *)(lVar11 + 0x1a0);
      local_90 = uVar17;
      local_80 = uVar12;
      dStack_78 = param_2;
      local_28 = QQuickItem::mapFromScene((QPointF *)param_5);
      uStack_20 = uVar17;
      local_18 = QQuickItem::mapFromScene((QPointF *)param_5);
      uStack_10 = uVar17;
      local_48 = QQuickItem::mapFromScene((QPointF *)param_5);
      uStack_40 = uVar17;
      local_38 = QQuickItem::mapFromScene((QPointF *)param_5);
      uStack_30 = uVar17;
      FUN_003214e0(param_5,&local_b0);
      *(undefined8 *)(lVar11 + 400) = 0;
      *(byte *)(lVar11 + 0x140) = *(byte *)(lVar11 + 0x140) & 0xef;
      lVar8 = *(long *)(lVar11 + 0x148);
      if ((lVar8 != 0) && (*(long *)(lVar8 + 0x10) != 0)) {
        FUN_00323308(lVar8,0);
      }
      FUN_003232d4(&local_b0);
    }
    *(byte *)(lVar11 + 0x140) = *(byte *)(lVar11 + 0x140) & 0xd5;
    return;
  }
  QTouchEvent::TouchPoint::TouchPoint
            (aTStack_f8,
             (TouchPoint *)
             (*(long *)(lVar11 + 0x208) + 0x10 + (long)*(int *)(*(long *)(lVar11 + 0x208) + 8) * 8))
  ;
  iVar3 = FUN_00229c8c(lVar8);
  lVar10 = (long)*(int *)(*(long *)(lVar11 + 0x208) + 8);
  if (1 < iVar3) {
    lVar10 = lVar10 + 1;
  }
  QTouchEvent::TouchPoint::TouchPoint
            (aTStack_f0,(TouchPoint *)(*(long *)(lVar11 + 0x208) + 0x10 + lVar10 * 8));
  iVar3 = QTouchEvent::TouchPoint::state();
  if (iVar3 == 1) {
    uVar12 = QTouchEvent::TouchPoint::scenePos();
    *(undefined8 *)(lVar11 + 0x150) = uVar12;
    *(double *)(lVar11 + 0x158) = param_2;
  }
  iVar3 = QTouchEvent::TouchPoint::state();
  if (iVar3 == 1) {
    uVar12 = QTouchEvent::TouchPoint::scenePos();
    *(undefined8 *)(lVar11 + 0x160) = uVar12;
    *(double *)(lVar11 + 0x168) = param_2;
  }
  local_d0 = (**(code **)(*(long *)param_5 + 0x68))(param_5);
  dStack_c8 = param_2;
  local_c0 = param_3;
  uStack_b8 = param_4;
  iVar3 = FUN_00229c8c(lVar8);
  if ((iVar3 == 2) &&
     ((uVar9 = QTouchEvent::TouchPoint::state(), (uVar9 & 1) != 0 ||
      (uVar9 = QTouchEvent::TouchPoint::state(), (uVar9 & 1) != 0)))) {
    local_e0 = (double)QTouchEvent::TouchPoint::pos();
    dStack_d8 = param_2;
    cVar2 = QRectF::contains((QPointF *)&local_d0);
    if (cVar2 != '\0') {
      local_b0 = (double)QTouchEvent::TouchPoint::pos();
      dStack_a8 = param_2;
      cVar2 = QRectF::contains((QPointF *)&local_d0);
      if (cVar2 != '\0') {
        uVar4 = QTouchEvent::TouchPoint::id();
        *(undefined4 *)(lVar11 + 0x210) = uVar4;
        *(byte *)(lVar11 + 0x140) = *(byte *)(lVar11 + 0x140) | 0x30;
        iVar3 = *(int *)(*(long *)(this + 8) + 0x180);
        iVar5 = QTouchEvent::TouchPoint::id();
        if (((iVar5 == iVar3) || (iVar5 = QTouchEvent::TouchPoint::id(), iVar5 == iVar3)) &&
           (pQVar7 = (QQuickItem *)QQuickWindow::mouseGrabberItem(this), param_5 != pQVar7)) {
          QQuickItem::grabMouse(param_5);
        }
      }
    }
  }
  if (((*(byte *)(lVar11 + 0x140) >> 4 & 1) != 0) && ((*(byte *)(lVar11 + 0x140) >> 3 & 1) == 0)) {
    QGuiApplication::styleHints();
    iVar3 = QStyleHints::startDragDistance();
    dVar13 = (double)QTouchEvent::TouchPoint::scenePos();
    dVar19 = param_2;
    dVar14 = (double)QTouchEvent::TouchPoint::scenePos();
    dVar15 = sqrt((param_2 - dVar19) * (param_2 - dVar19) + (dVar13 - dVar14) * (dVar13 - dVar14));
    dVar18 = (dVar13 + dVar14) * 0.5;
    dStack_d8 = (param_2 + dVar19) * 0.5;
    local_e0 = dVar18;
    local_b0 = dVar13;
    dStack_a8 = param_2;
    local_a0 = dVar14;
    dStack_98 = dVar19;
    dVar16 = (double)QLineF::angle();
    iVar5 = FUN_00229c8c(lVar8);
    if (iVar5 == 1) {
      iVar5 = *(int *)(lVar11 + 0x210);
      iVar6 = QTouchEvent::TouchPoint::id();
      if (iVar5 == iVar6) {
        local_e0 = (double)QTouchEvent::TouchPoint::scenePos();
        dStack_d8 = (*(double *)(lVar11 + 0x1f0) + dVar18) - *(double *)(lVar11 + 0x178);
        local_e0 = *(double *)(lVar11 + 0x1e8) + local_e0;
        dVar16 = *(double *)(lVar11 + 0x170);
      }
      else {
        local_e0 = (double)QTouchEvent::TouchPoint::scenePos();
        dStack_d8 = (*(double *)(lVar11 + 0x1f0) + dVar18) - *(double *)(lVar11 + 0x188);
        local_e0 = *(double *)(lVar11 + 0x1e8) + local_e0;
        dVar16 = *(double *)(lVar11 + 0x180);
      }
      local_e0 = local_e0 - dVar16;
      dVar16 = *(double *)(lVar11 + 0x1b8);
    }
    uVar4 = QTouchEvent::TouchPoint::id();
    *(undefined4 *)(lVar11 + 0x210) = uVar4;
    uVar12 = 0x4066800000000000;
    if (180.0 < dVar16) {
      dVar16 = dVar16 - 360.0;
    }
    bVar1 = *(byte *)(lVar11 + 0x140);
    if (((bVar1 >> 2 & 1) == 0) || ((bVar1 >> 5 & 1) != 0)) {
      iVar5 = FUN_00229c8c(lVar8);
      if (iVar5 < 2) goto LAB_00322a54;
      if ((bVar1 >> 5 & 1) != 0) {
        if ((bVar1 >> 2 & 1) == 0) {
          *(double *)(lVar11 + 400) = dVar15;
        }
        *(byte *)(lVar11 + 0x140) = *(byte *)(lVar11 + 0x140) & 0xdf;
      }
      *(double *)(lVar11 + 0x1c8) = local_e0;
      *(double *)(lVar11 + 0x1d0) = dStack_d8;
      *(double *)(lVar11 + 0x1e8) = local_e0;
      *(double *)(lVar11 + 0x1f0) = dStack_d8;
      uVar17 = QQuickItem::mapFromScene((QPointF *)param_5);
      *(undefined8 *)(lVar11 + 0x1d8) = uVar17;
      *(undefined8 *)(lVar11 + 0x1e0) = uVar12;
      *(undefined8 *)(lVar11 + 0x1c0) = 0;
      *(undefined8 *)(lVar11 + 0x1a0) = 0x3ff0000000000000;
      *(double *)(lVar11 + 0x170) = dVar13;
      *(double *)(lVar11 + 0x178) = param_2;
      dVar18 = dVar15 - *(double *)(lVar11 + 400);
      *(double *)(lVar11 + 0x180) = dVar14;
      *(double *)(lVar11 + 0x188) = dVar19;
      *(double *)(lVar11 + 0x1b0) = dVar16;
      *(double *)(lVar11 + 0x1b8) = dVar16;
      if (dVar18 < 0.0) {
        dVar18 = -dVar18;
      }
      dVar20 = (double)iVar3;
      if (dVar18 < dVar20) {
        lVar10 = FUN_00321c4c(param_5);
        if (*(int *)(lVar10 + 0x38) == 0) goto LAB_00322a54;
        dVar13 = dVar13 - *(double *)(lVar11 + 0x150);
        if (dVar13 < 0.0) {
          dVar13 = -dVar13;
        }
        if (dVar13 < dVar20) {
          param_2 = param_2 - *(double *)(lVar11 + 0x158);
          if (param_2 < 0.0) {
            param_2 = -param_2;
          }
          if (param_2 < dVar20) {
            dVar14 = dVar14 - *(double *)(lVar11 + 0x160);
            if (dVar14 < 0.0) {
              dVar14 = -dVar14;
            }
            if (dVar14 < dVar20) {
              dVar19 = dVar19 - *(double *)(lVar11 + 0x168);
              if (dVar19 < 0.0) {
                dVar19 = -dVar19;
              }
              if (dVar19 < dVar20) goto LAB_00322a54;
            }
          }
        }
      }
      FUN_00323324(*(undefined8 *)(lVar11 + 0x1d8),*(undefined8 *)(lVar11 + 0x1e0),
                   0x3ff0000000000000,dVar16,0,&local_b0);
      *(double *)(lVar11 + 400) = dVar15;
      uVar12 = *(undefined8 *)(lVar11 + 0x1d8);
      uStack_88 = *(undefined8 *)(lVar11 + 0x1e0);
      local_58 = *(undefined8 *)(lVar11 + 0x1b8);
      local_68 = *(undefined8 *)(lVar11 + 0x1a0);
      local_90 = uVar12;
      local_80 = uVar12;
      dStack_78 = (double)uStack_88;
      local_28 = QQuickItem::mapFromScene((QPointF *)param_5);
      uStack_20 = uVar12;
      local_18 = QQuickItem::mapFromScene((QPointF *)param_5);
      uStack_10 = uVar12;
      local_48 = QQuickItem::mapFromScene((QPointF *)param_5);
      uStack_40 = uVar12;
      local_38 = QQuickItem::mapFromScene((QPointF *)param_5);
      uStack_30 = uVar12;
      local_8 = FUN_00229c8c(lVar8);
      FUN_00321478(param_5,&local_b0);
      if (local_4 == '\0') {
        *(byte *)(lVar11 + 0x140) = *(byte *)(lVar11 + 0x140) | 8;
      }
      else {
        *(byte *)(lVar11 + 0x140) = *(byte *)(lVar11 + 0x140) | 6;
        if ((this != (QQuickWindow *)0x0) &&
           (pQVar7 = (QQuickItem *)QQuickWindow::mouseGrabberItem(this), param_5 != pQVar7)) {
          QQuickItem::grabMouse(param_5);
        }
        QQuickItem::setKeepMouseGrab(param_5,true);
        local_e8 = (QArrayData *)&QArrayData::shared_null;
        QTouchEvent::TouchPoint::id();
        FUN_00323470((QVector *)&local_e8);
        QTouchEvent::TouchPoint::id();
        FUN_00323470((QVector *)&local_e8);
        QQuickItem::grabTouchPoints(param_5,(QVector *)&local_e8);
        cVar2 = FUN_00217750(local_e8);
        if (cVar2 == '\0') {
          QArrayData::deallocate(local_e8,4,8);
        }
        *(byte *)(lVar11 + 0x140) = *(byte *)(lVar11 + 0x140) | 6;
        if ((*(long *)(lVar11 + 0x148) != 0) && (*(long *)(*(long *)(lVar11 + 0x148) + 0x10) != 0))
        {
          lVar8 = FUN_00321c4c(param_5);
          uVar17 = QQuickItem::position(*(QQuickItem **)(lVar8 + 0x10));
          pQVar7 = *(QQuickItem **)(*(long *)(lVar11 + 0x148) + 0x10);
          *(undefined8 *)(lVar11 + 0x1f8) = uVar17;
          *(undefined8 *)(lVar11 + 0x200) = uVar12;
          uVar12 = QQuickItem::scale(pQVar7);
          pQVar7 = *(QQuickItem **)(*(long *)(lVar11 + 0x148) + 0x10);
          *(undefined8 *)(lVar11 + 0x198) = uVar12;
          uVar12 = QQuickItem::rotation(pQVar7);
          *(undefined8 *)(lVar11 + 0x1a8) = uVar12;
          FUN_00323308(*(undefined8 *)(lVar11 + 0x148),1);
        }
      }
    }
    else {
      if (*(double *)(lVar11 + 400) <= 0.0) goto LAB_00322a54;
      if (dVar15 == 0.0) {
        dVar15 = *(double *)(lVar11 + 0x1a0);
      }
      else {
        dVar15 = dVar15 / *(double *)(lVar11 + 400);
      }
      dVar19 = *(double *)(lVar11 + 0x1b8) - dVar16;
      if (dVar19 <= 180.0) {
        if (dVar19 < -180.0) {
          dVar19 = dVar19 + 360.0;
        }
      }
      else {
        dVar19 = dVar19 - 360.0;
      }
      *(double *)(lVar11 + 0x1c0) = *(double *)(lVar11 + 0x1c0) + dVar19;
      QQuickItem::mapFromScene((QPointF *)param_5);
      FUN_00323324(&local_b0);
      uVar17 = *(undefined8 *)(lVar11 + 0x1d8);
      uStack_88 = *(undefined8 *)(lVar11 + 0x1e0);
      local_90 = uVar17;
      local_80 = QQuickItem::mapFromScene((QPointF *)param_5);
      local_58 = *(undefined8 *)(lVar11 + 0x1b8);
      local_68 = *(undefined8 *)(lVar11 + 0x1a0);
      dStack_78 = (double)uVar17;
      local_28 = QQuickItem::mapFromScene((QPointF *)param_5);
      uStack_20 = uVar17;
      local_18 = QQuickItem::mapFromScene((QPointF *)param_5);
      uStack_10 = uVar17;
      local_48 = QTouchEvent::TouchPoint::pos();
      uStack_40 = uVar17;
      local_38 = QTouchEvent::TouchPoint::pos();
      uStack_30 = uVar17;
      local_8 = FUN_00229c8c(lVar8);
      *(double *)(lVar11 + 0x1a0) = dVar15;
      *(double *)(lVar11 + 0x1e8) = local_e0;
      *(double *)(lVar11 + 0x1f0) = dStack_d8;
      *(double *)(lVar11 + 0x1b8) = dVar16;
      uVar12 = QTouchEvent::TouchPoint::scenePos();
      *(undefined8 *)(lVar11 + 0x170) = uVar12;
      *(undefined8 *)(lVar11 + 0x178) = uVar17;
      uVar12 = QTouchEvent::TouchPoint::scenePos();
      *(undefined8 *)(lVar11 + 0x180) = uVar12;
      *(undefined8 *)(lVar11 + 0x188) = uVar17;
      FUN_003214ac(param_5,&local_b0);
      FUN_00321c88(param_5);
    }
    FUN_003232d4(&local_b0);
  }
LAB_00322a54:
  QTouchEvent::TouchPoint::~TouchPoint(aTStack_f0);
  QTouchEvent::TouchPoint::~TouchPoint(aTStack_f8);
  return;
}

