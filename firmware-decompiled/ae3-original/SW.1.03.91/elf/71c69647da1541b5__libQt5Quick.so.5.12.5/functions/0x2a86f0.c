// 功能：功能未能确认；可见对 QQuickItemPrivate::windowToItemTransform、QMatrix4x4::QMatrix4x4 的调用。
// rea decompile_all
// name: QQuickPointerTouchEvent::touchEventForItem
// address: 0x2a86f0
// body: available
// range: 0x2a86f0-0x2a8bb3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQuickPointerTouchEvent::touchEventForItem(QQuickItem*, bool) const */

QTouchEvent * __thiscall
QQuickPointerTouchEvent::touchEventForItem
          (QQuickPointerTouchEvent *this,QQuickItem *param_1,bool param_2)

{
  byte bVar1;
  bool bVar2;
  bool bVar3;
  char cVar4;
  bool bVar5;
  char cVar6;
  uint uVar7;
  undefined8 *puVar8;
  QQuickItem *pQVar9;
  long lVar10;
  QQuickItem *pQVar11;
  TouchPoint *pTVar12;
  QTouchEvent *pQVar13;
  QQuickEventPoint *this_00;
  uint uVar14;
  int iVar15;
  code *pcVar16;
  float fVar17;
  undefined4 uVar18;
  float fVar19;
  undefined8 uVar20;
  float in_s2;
  undefined4 in_register_00005044;
  float in_s3;
  undefined4 in_register_00005064;
  undefined8 *local_e0;
  TouchPoint aTStack_d8 [8];
  undefined4 local_d0;
  undefined4 uStack_cc;
  undefined4 local_c8;
  float fStack_c4;
  undefined8 local_c0;
  undefined8 local_b8;
  undefined8 local_b0;
  undefined8 uStack_a8;
  float local_a0;
  float local_9c;
  float local_98;
  float local_90;
  float local_8c;
  float local_88;
  float local_80;
  float local_7c;
  float local_78;
  int local_60;
  undefined8 local_58;
  undefined8 local_50;
  undefined8 local_48;
  undefined8 uStack_40;
  
  local_e0 = &QListData::shared_null;
  iVar15 = 0;
  QQuickItemPrivate::windowToItemTransform(*(QQuickItemPrivate **)(param_1 + 8));
  uVar14 = 0;
  QMatrix4x4::QMatrix4x4((QMatrix4x4 *)&local_a0,(QTransform *)&local_58);
  bVar2 = false;
  cVar4 = '\0';
  do {
    if (*(int *)(this + 0x28) <= iVar15) {
      if (((uVar14 == 4) || (*(int *)((long)local_e0 + 0xc) == *(int *)(local_e0 + 1))) ||
         ((cVar4 == '\0' && !bVar2 && (!param_2)))) {
        pQVar13 = (QTouchEvent *)0x0;
      }
      else {
        lVar10 = asTouchEvent(this);
        if (uVar14 == 1) {
          iVar15 = 0xc2;
        }
        else {
          iVar15 = (uVar14 == 8) + 0xc3;
        }
        local_58 = &QListData::shared_null;
        pQVar13 = operator_new(0x48);
        QTouchEvent::QTouchEvent(pQVar13,iVar15,0,0,0,(QTransform *)&local_58);
        FUN_002a9f10((QTransform *)&local_58);
        *(undefined8 *)(pQVar13 + 0x20) = *(undefined8 *)(lVar10 + 0x20);
        *(QQuickItem **)(pQVar13 + 0x28) = param_1;
        *(undefined8 *)(pQVar13 + 0x30) = *(undefined8 *)(lVar10 + 0x30);
        *(undefined4 *)(pQVar13 + 0x14) = *(undefined4 *)(lVar10 + 0x14);
        if (*(undefined8 **)(pQVar13 + 0x40) != local_e0) {
          FUN_002a9e84((QTransform *)&local_58,&local_e0);
          puVar8 = *(undefined8 **)(pQVar13 + 0x40);
          *(undefined8 **)(pQVar13 + 0x40) = local_58;
          local_58 = puVar8;
          FUN_002a9f10((QTransform *)&local_58);
        }
        *(undefined8 *)(pQVar13 + 0x18) = *(undefined8 *)(lVar10 + 0x18);
        *(uint *)(pQVar13 + 0x38) = uVar14;
        pQVar13[0x12] = (QTouchEvent)((byte)pQVar13[0x12] | 4);
      }
      FUN_002a9f10(&local_e0);
      return pQVar13;
    }
    puVar8 = (undefined8 *)FUN_002a9e70(this + 0x30,iVar15);
    this_00 = (QQuickEventPoint *)*puVar8;
    bVar1 = (byte)this_00[0x8c] & 1;
    if (((byte)this_00[0x8c] & 1) == 0) {
      pQVar9 = (QQuickItem *)QQuickEventPoint::exclusiveGrabber(this_00);
      uVar20 = *(undefined8 *)(this_00 + 0x20);
      local_b8 = *(undefined8 *)(this_00 + 0x28);
      if (pQVar9 == param_1) {
        bVar2 = true;
      }
      pcVar16 = *(code **)(*(long *)param_1 + 0x70);
      local_c0 = uVar20;
      local_58 = (undefined8 *)QQuickItem::mapFromScene((QPointF *)param_1);
      local_50 = uVar20;
      cVar6 = (*pcVar16)(param_1,(QTransform *)&local_58);
      lVar10 = QQuickEventPoint::exclusiveGrabber(this_00);
      if (lVar10 == 0) {
        bVar5 = false;
      }
      else {
        pQVar11 = (QQuickItem *)QQuickEventPoint::exclusiveGrabber(this_00);
        bVar5 = param_1 != pQVar11;
      }
      for (pQVar11 = (QQuickItem *)QQuickEventPoint::grabberItem(this_00); bVar3 = !param_2,
          param_2 && pQVar11 != (QQuickItem *)0x0;
          pQVar11 = (QQuickItem *)QQuickItem::parentItem(pQVar11)) {
        if (pQVar11 == param_1) {
          bVar3 = false;
          bVar1 = 1;
          break;
        }
      }
      if ((pQVar9 == param_1) ||
         (((cVar6 != '\0' && (!bVar5 || !bVar3)) || (bVar1 != 0 && param_2)))) {
        if (((*(int *)(this_00 + 0x88) == 1) || (*(int *)(this_00 + 0x88) == 8)) && (cVar6 != '\0'))
        {
          cVar4 = cVar6;
        }
        pTVar12 = (TouchPoint *)touchPointById(this,*(int *)(this_00 + 0x58));
        if (pTVar12 != (TouchPoint *)0x0) {
          uVar7 = QTouchEvent::TouchPoint::state();
          uVar14 = uVar14 | uVar7;
          QTouchEvent::TouchPoint::TouchPoint(aTStack_d8,pTVar12);
          local_c0 = QTouchEvent::TouchPoint::scenePos();
          local_b8 = uVar20;
          local_58 = (undefined8 *)QQuickItem::mapFromScene((QPointF *)param_1);
          local_50 = uVar20;
          QTouchEvent::TouchPoint::setPos((QPointF *)aTStack_d8);
          local_c0 = QTouchEvent::TouchPoint::lastScenePos();
          local_b8 = uVar20;
          local_58 = (undefined8 *)QQuickItem::mapFromScene((QPointF *)param_1);
          local_50 = uVar20;
          QTouchEvent::TouchPoint::setLastPos((QPointF *)aTStack_d8);
          local_c0 = QTouchEvent::TouchPoint::startScenePos();
          local_b8 = uVar20;
          local_58 = (undefined8 *)QQuickItem::mapFromScene((QPointF *)param_1);
          local_50 = uVar20;
          QTouchEvent::TouchPoint::setStartPos((QPointF *)aTStack_d8);
          local_c0 = QTouchEvent::TouchPoint::sceneRect();
          local_b0 = CONCAT44(in_register_00005044,in_s2);
          uStack_a8 = CONCAT44(in_register_00005064,in_s3);
          local_b8 = uVar20;
          local_58 = (undefined8 *)QQuickItem::mapRectFromScene((QRectF *)param_1);
          local_48 = CONCAT44(in_register_00005044,in_s2);
          uStack_40 = CONCAT44(in_register_00005064,in_s3);
          local_50 = uVar20;
          QTouchEvent::TouchPoint::setRect((QRectF *)aTStack_d8);
          uVar18 = (undefined4)uVar20;
          local_d0 = QTouchEvent::TouchPoint::velocity();
          uStack_cc = uVar18;
          QVector3D::QVector3D((QVector3D *)&local_c0,(QVector2D *)&local_d0);
          in_s3 = local_c0._4_4_;
          if (local_60 < 2) {
            in_s2 = (float)local_b8;
            fVar17 = local_c0._4_4_;
            fVar19 = (float)local_c0;
          }
          else {
            fVar19 = (float)local_c0 * local_a0;
            fVar17 = local_c0._4_4_ * local_8c;
            in_s2 = (float)local_b8 * local_78;
            if (3 < local_60) {
              fVar19 = fVar19 + local_c0._4_4_ * local_90 + (float)local_b8 * local_80;
              fVar17 = fVar17 + (float)local_c0 * local_9c + (float)local_b8 * local_7c;
              in_s3 = local_c0._4_4_ * local_88 + (float)local_c0 * local_98;
              in_s2 = in_s2 + in_s3;
            }
          }
          in_register_00005064 = 0;
          in_register_00005044 = 0;
          local_58 = (undefined8 *)CONCAT44(fVar17,fVar19);
          local_50 = CONCAT44(local_50._4_4_,in_s2);
          local_c8 = QVector3D::toVector2D();
          fStack_c4 = fVar19;
          QTouchEvent::TouchPoint::setVelocity((QVector2D *)aTStack_d8);
          cVar6 = FUN_00229bf8(local_e0);
          if (cVar6 == '\0') {
            QTouchEvent::TouchPoint::TouchPoint((TouchPoint *)&local_58,aTStack_d8);
            puVar8 = (undefined8 *)QListData::append();
            *puVar8 = local_58;
          }
          else {
            pTVar12 = (TouchPoint *)FUN_002aaf90(&local_e0,0x7fffffff,1);
            if (pTVar12 != (TouchPoint *)0x0) {
              QTouchEvent::TouchPoint::TouchPoint(pTVar12,aTStack_d8);
            }
          }
          QTouchEvent::TouchPoint::~TouchPoint(aTStack_d8);
        }
      }
    }
    iVar15 = iVar15 + 1;
  } while( true );
}

