// 功能：QQuickWindowPrivate：更新 DirtyNode。
// rea decompile_all
// name: QQuickWindowPrivate::updateDirtyNode
// address: 0x2c5cac
// body: available
// range: 0x2c5cac-0x2c64a3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQuickWindowPrivate::updateDirtyNode(QQuickItem*) */

void QQuickWindowPrivate::updateDirtyNode(QQuickItem *param_1)

{
  ulong uVar1;
  double *pdVar2;
  uint uVar3;
  byte bVar4;
  char cVar5;
  int iVar6;
  int iVar7;
  undefined8 *puVar8;
  QSGTransformNode *this;
  long lVar9;
  QSGNode *pQVar10;
  QSGNode *pQVar11;
  QQuickDefaultClipNode *pQVar12;
  long *plVar13;
  QSGRootNode *this_00;
  QSGNode *pQVar14;
  QSGOpacityNode *pQVar15;
  undefined8 uVar16;
  QQuickItem *in_x1;
  long lVar17;
  long lVar18;
  double dVar19;
  float fVar20;
  double in_d1;
  double dVar21;
  undefined8 in_d2;
  undefined4 in_s3;
  undefined4 in_register_00005064;
  undefined1 local_4d;
  undefined4 local_4c;
  undefined8 local_48;
  double dStack_40;
  undefined8 local_38;
  undefined8 uStack_30;
  undefined8 local_28;
  undefined8 uStack_20;
  undefined8 local_18;
  undefined8 uStack_10;
  undefined4 local_8;
  
  lVar18 = *(long *)(in_x1 + 8);
  uVar3 = *(uint *)(lVar18 + 0xa8);
  *(undefined4 *)(lVar18 + 0xa8) = 0;
  if (((uVar3 & 0x200f) != 0) ||
     (((((uVar3 & 0x10) != 0 && (uVar1 = *(ulong *)(lVar18 + 0x70) & 0xfffffffffffffffc, uVar1 != 0)
        ) && ((*(byte *)(uVar1 + 0xb4) & 0x1f) != 0)) &&
      ((in_d1 = *(double *)(uVar1 + 8), in_d1 != 1.0 || (*(double *)(uVar1 + 0x10) != 0.0)))))) {
    local_18 = 0;
    uStack_10 = 0x3f80000000000000;
    local_8 = 0;
    local_48 = 0x3f800000;
    dStack_40 = 0.0;
    in_d1 = *(double *)(lVar18 + 0xf8);
    local_38 = 0x3f80000000000000;
    uStack_30 = 0;
    local_28 = 0;
    uStack_20 = 0x3f800000;
    if ((*(double *)(lVar18 + 0xf0) != 0.0) || (in_d1 != 0.0)) {
      fVar20 = (float)in_d1;
      in_d1 = (double)(ulong)(uint)fVar20;
      QMatrix4x4::translate((float)*(double *)(lVar18 + 0xf0),fVar20);
    }
    iVar6 = FUN_00229c8c(lVar18 + 0x128);
    while (iVar6 = iVar6 + -1, -1 < iVar6) {
      puVar8 = (undefined8 *)FUN_00229cc4(lVar18 + 0x128,iVar6);
      (**(code **)(*(long *)*puVar8 + 0x60))((long *)*puVar8,(QMatrix4x4 *)&local_48);
    }
    uVar1 = *(ulong *)(lVar18 + 0x70) & 0xfffffffffffffffc;
    if ((uVar1 != 0) &&
       ((in_d1 = *(double *)(uVar1 + 8), in_d1 != 1.0 || (*(double *)(uVar1 + 0x10) != 0.0)))) {
      dVar19 = (double)QQuickItem::transformOriginPoint(in_x1);
      QMatrix4x4::translate((float)dVar19,(float)in_d1);
      uVar1 = *(ulong *)(lVar18 + 0x70) & 0xfffffffffffffffc;
      if ((uVar1 != 0) && (dVar21 = *(double *)(uVar1 + 8), dVar21 != 1.0)) {
        fVar20 = (float)dVar21;
        QMatrix4x4::scale(fVar20,fVar20);
      }
      uVar1 = *(ulong *)(lVar18 + 0x70) & 0xfffffffffffffffc;
      if ((uVar1 != 0) && (dVar21 = *(double *)(uVar1 + 0x10), dVar21 != 0.0)) {
        in_d2 = 0;
        in_s3 = 0x3f800000;
        in_register_00005064 = 0;
        QMatrix4x4::rotate((float)dVar21,0.0,0.0,1.0);
      }
      fVar20 = -(float)in_d1;
      in_d1 = (double)(ulong)(uint)fVar20;
      QMatrix4x4::translate(-(float)dVar19,fVar20);
    }
    this = (QSGTransformNode *)FUN_00252ed8(lVar18);
    QSGTransformNode::setMatrix(this,(QMatrix4x4 *)&local_48);
  }
  if ((uVar3 & 0x3000) == 0) {
    bVar4 = 0;
  }
  else {
    bVar4 = QQuickItem::clip(in_x1);
    lVar9 = FUN_002cedbc(lVar18);
    bVar4 = lVar9 != 0 ^ bVar4;
  }
  uVar1 = *(ulong *)(lVar18 + 0x70) & 0xfffffffffffffffc;
  if (uVar1 == 0) {
    iVar6 = 0;
  }
  else {
    iVar6 = *(int *)(uVar1 + 0x70);
  }
  if (((uVar3 & 0xa000) == 0) || (lVar9 = FUN_002cedd8(lVar18), (iVar6 == 0) == (lVar9 == 0))) {
    if (bVar4 != 0) {
      bVar4 = 0;
      goto LAB_002c5edc;
    }
  }
  else {
    if (bVar4 != 0) {
LAB_002c5edc:
      pQVar10 = (QSGNode *)FUN_002ceda0(lVar18);
      if (pQVar10 == (QSGNode *)0x0) {
        pQVar10 = (QSGNode *)FUN_00252ed8(lVar18);
      }
      pQVar11 = (QSGNode *)FUN_002cedd8(lVar18);
      cVar5 = QQuickItem::clip(in_x1);
      if (cVar5 == '\0') {
        pQVar14 = (QSGNode *)FUN_002cedbc(lVar18);
        QSGNode::removeChildNode(pQVar10,pQVar14);
        if (pQVar11 == (QSGNode *)0x0) {
          QSGNode::reparentChildNodesTo(pQVar14,pQVar10);
        }
        else {
          QSGNode::removeChildNode(pQVar14,pQVar11);
          QSGNode::appendChildNode(pQVar10,pQVar11);
        }
        plVar13 = (long *)FUN_002cedbc(lVar18);
        if (plVar13 != (long *)0x0) {
          (**(code **)(*plVar13 + 8))();
        }
        *(undefined8 *)((*(ulong *)(lVar18 + 0x70) & 0xfffffffffffffffc) + 0x88) = 0;
      }
      else {
        local_48 = (**(code **)(*(long *)in_x1 + 0x68))();
        uStack_30 = CONCAT44(in_register_00005064,in_s3);
        dStack_40 = in_d1;
        local_38 = in_d2;
        pQVar12 = operator_new(0x148);
        QQuickDefaultClipNode::QQuickDefaultClipNode(pQVar12,(QRectF *)&local_48);
        lVar9 = FUN_002be340(lVar18 + 0x70);
        *(QQuickDefaultClipNode **)(lVar9 + 0x88) = pQVar12;
        (**(code **)(*(long *)pQVar12 + 0x20))(pQVar12);
        if (pQVar11 == (QSGNode *)0x0) {
          QSGNode::reparentChildNodesTo(pQVar10,(QSGNode *)pQVar12);
        }
        else {
          QSGNode::removeChildNode(pQVar10,pQVar11);
          QSGNode::appendChildNode((QSGNode *)pQVar12,pQVar11);
        }
        QSGNode::appendChildNode(pQVar10,(QSGNode *)pQVar12);
      }
      if (bVar4 == 0) goto LAB_002c60e0;
    }
    if ((uVar3 & 0xa600) != 0) {
      pQVar10 = (QSGNode *)FUN_002cedf4(lVar18);
      QSGNode::removeAllChildNodes(pQVar10);
    }
    pQVar10 = (QSGNode *)FUN_002cedbc(lVar18);
    if ((pQVar10 == (QSGNode *)0x0) &&
       (pQVar10 = (QSGNode *)FUN_002ceda0(lVar18), pQVar10 == (QSGNode *)0x0)) {
      pQVar10 = (QSGNode *)FUN_00252ed8(lVar18);
    }
    uVar1 = *(ulong *)(lVar18 + 0x70) & 0xfffffffffffffffc;
    if ((uVar1 == 0) || (*(int *)(uVar1 + 0x70) == 0)) {
      pQVar11 = (QSGNode *)FUN_002cedd8(lVar18);
      QSGNode::removeChildNode(pQVar10,pQVar11);
      QSGNode::reparentChildNodesTo(pQVar11,pQVar10);
      plVar13 = (long *)FUN_002cedd8(lVar18);
      if (plVar13 != (long *)0x0) {
        (**(code **)(*plVar13 + 8))();
      }
      *(undefined8 *)((*(ulong *)(lVar18 + 0x70) & 0xfffffffffffffffc) + 0x90) = 0;
    }
    else {
      this_00 = operator_new(0x58);
      QSGRootNode::QSGRootNode(this_00);
      *(QSGRootNode **)((*(ulong *)(lVar18 + 0x70) & 0xfffffffffffffffc) + 0x90) = this_00;
      QSGNode::reparentChildNodesTo(pQVar10,(QSGNode *)this_00);
      QSGNode::appendChildNode(pQVar10,(QSGNode *)this_00);
    }
  }
LAB_002c60e0:
  if ((uVar3 & 0xa600) != 0) {
    local_4d = 0;
    local_4c = 0;
    QQuickItemPrivate::paintOrderChildItems();
    iVar6 = 0;
    iVar7 = FUN_00229c8c(&local_48);
    if (*(long *)(lVar18 + 0x138) != 0) {
      iVar7 = iVar7 + 1;
    }
    pQVar11 = (QSGNode *)FUN_002cedf4(lVar18);
    pQVar10 = *(QSGNode **)(pQVar11 + 0x18);
    while( true ) {
      if (pQVar10 == (QSGNode *)0x0) goto LAB_002c6498;
      pQVar14 = (QSGNode *)FUN_002c59f0(lVar18,&local_4c,&local_4d);
      if (pQVar14 == (QSGNode *)0x0) break;
      if (pQVar10 != pQVar14) {
        if (*(QSGNode **)(pQVar14 + 8) != (QSGNode *)0x0) {
          QSGNode::removeChildNode(*(QSGNode **)(pQVar14 + 8),pQVar14);
        }
        QSGNode::insertChildNodeAfter(pQVar11,pQVar14,pQVar10);
        QSGNode::removeChildNode(pQVar11,pQVar10);
      }
      iVar6 = iVar6 + 1;
      pQVar10 = *(QSGNode **)(pQVar14 + 0x28);
    }
    if (iVar6 < iVar7) goto LAB_002c6458;
    do {
      pQVar14 = *(QSGNode **)(pQVar10 + 0x28);
      QSGNode::removeChildNode(pQVar11,pQVar10);
      pQVar10 = pQVar14;
    } while (pQVar14 != (QSGNode *)0x0);
    goto LAB_002c61bc;
  }
  goto LAB_002c61c4;
LAB_002c6498:
  if (iVar6 < iVar7) {
LAB_002c6458:
    while (pQVar10 = (QSGNode *)FUN_002c59f0(lVar18,&local_4c,&local_4d), pQVar10 != (QSGNode *)0x0)
    {
      if (*(QSGNode **)(pQVar10 + 8) != (QSGNode *)0x0) {
        QSGNode::removeChildNode(*(QSGNode **)(pQVar10 + 8),pQVar10);
      }
      QSGNode::appendChildNode(pQVar11,pQVar10);
    }
  }
LAB_002c61bc:
  FUN_002be904(&local_48);
LAB_002c61c4:
  if (((uVar3 & 0x10) != 0) &&
     (pQVar12 = (QQuickDefaultClipNode *)FUN_002cedbc(lVar18),
     pQVar12 != (QQuickDefaultClipNode *)0x0)) {
    local_48 = (**(code **)(*(long *)in_x1 + 0x68))();
    uStack_30 = CONCAT44(in_register_00005064,in_s3);
    dStack_40 = in_d1;
    local_38 = in_d2;
    QQuickDefaultClipNode::setRect(pQVar12,(QRectF *)&local_48);
    plVar13 = (long *)FUN_002cedbc(lVar18);
    (**(code **)(*plVar13 + 0x20))();
  }
  if ((uVar3 & 0x32100) == 0) goto LAB_002c62d8;
  if ((*(byte *)(lVar18 + 0xa2) >> 2 & 1) == 0) {
LAB_002c639c:
    dVar19 = 0.0;
LAB_002c624c:
    lVar9 = FUN_002ceda0(lVar18);
    if (lVar9 == 0) {
      pQVar15 = operator_new(0x60);
      QSGOpacityNode::QSGOpacityNode(pQVar15);
      lVar9 = FUN_002be340(lVar18 + 0x70);
      *(QSGOpacityNode **)(lVar9 + 0x80) = pQVar15;
      pQVar10 = (QSGNode *)FUN_00252ed8(lVar18);
      pQVar11 = (QSGNode *)FUN_002cedbc(lVar18);
      if ((pQVar11 == (QSGNode *)0x0) &&
         (pQVar11 = (QSGNode *)FUN_002cedd8(lVar18), pQVar11 == (QSGNode *)0x0)) {
        QSGNode::reparentChildNodesTo(pQVar10,(QSGNode *)pQVar15);
      }
      else {
        QSGNode::removeChildNode(pQVar10,pQVar11);
        QSGNode::appendChildNode((QSGNode *)pQVar15,pQVar11);
      }
      QSGNode::appendChildNode(pQVar10,(QSGNode *)pQVar15);
    }
  }
  else {
    uVar1 = *(ulong *)(lVar18 + 0x70) & 0xfffffffffffffffc;
    if (uVar1 != 0) {
      if (*(int *)(uVar1 + 0x74) != 0) goto LAB_002c639c;
      dVar19 = *(double *)(uVar1 + 0x18);
      if (dVar19 == 1.0) goto LAB_002c62c4;
      goto LAB_002c624c;
    }
    dVar19 = 1.0;
  }
LAB_002c62c4:
  pQVar15 = (QSGOpacityNode *)FUN_002ceda0(lVar18);
  if (pQVar15 != (QSGOpacityNode *)0x0) {
    QSGOpacityNode::setOpacity(pQVar15,dVar19);
  }
LAB_002c62d8:
  if ((uVar3 & 0x420d0) != 0) {
    if ((*(byte *)(lVar18 + 0xa0) >> 3 & 1) == 0) {
      if (*(long **)(lVar18 + 0x138) != (long *)0x0) {
        (**(code **)(**(long **)(lVar18 + 0x138) + 8))();
        *(undefined8 *)(lVar18 + 0x138) = 0;
      }
    }
    else {
      uVar16 = FUN_00252ed8(lVar18);
      *(undefined8 *)(param_1 + 0x1c0) = uVar16;
      lVar9 = (**(code **)(*(long *)in_x1 + 0x150))();
      *(long *)(lVar18 + 0x138) = lVar9;
      if ((lVar9 != 0) && (*(long *)(lVar9 + 8) == 0)) {
        QQuickItemPrivate::paintOrderChildItems();
        iVar7 = FUN_00229c8c(&local_48);
        lVar9 = 0;
        for (iVar6 = 0; iVar6 < iVar7; iVar6 = iVar6 + 1) {
          plVar13 = (long *)FUN_00229cc4(&local_48,iVar6);
          lVar17 = *(long *)(*plVar13 + 8);
          pdVar2 = (double *)(*(ulong *)(lVar17 + 0x70) & 0xfffffffffffffffc);
          if (((pdVar2 == (double *)0x0) || (0.0 <= *pdVar2)) ||
             (((*(byte *)(lVar17 + 0xa2) >> 2 & 1) == 0 && (*(int *)(pdVar2 + 0xe) == 0)))) break;
          lVar9 = *plVar13;
        }
        pQVar10 = (QSGNode *)0x0;
        if (lVar9 != 0) {
          pQVar10 = (QSGNode *)FUN_00252ed8(*(undefined8 *)(lVar9 + 8));
        }
        FUN_002be904(&local_48);
        if ((pQVar10 == (QSGNode *)0x0) || (*(long *)(pQVar10 + 8) == 0)) {
          pQVar10 = (QSGNode *)FUN_002cedf4(lVar18);
          QSGNode::prependChildNode(pQVar10,*(QSGNode **)(lVar18 + 0x138));
        }
        else {
          pQVar11 = (QSGNode *)FUN_002cedf4(lVar18);
          QSGNode::insertChildNodeAfter(pQVar11,*(QSGNode **)(lVar18 + 0x138),pQVar10);
        }
      }
    }
  }
  return;
}

