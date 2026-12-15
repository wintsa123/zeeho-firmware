// 功能：QQuickTextEdit：更新 PaintNode。
// rea decompile_all
// name: QQuickTextEdit::updatePaintNode
// address: 0x3179e8
// body: available
// range: 0x3179e8-0x3185a7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQuickTextEdit::updatePaintNode(QSGNode*, QQuickItem::UpdatePaintNodeData*) */

QSGNode * QQuickTextEdit::updatePaintNode(QSGNode *param_1,UpdatePaintNodeData *param_2)

{
  QQuickTextEditPrivate *pQVar1;
  QQuickTextEditPrivate *pQVar2;
  QQuickTextEditPrivate *pQVar3;
  char cVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  uint uVar8;
  long *plVar9;
  long lVar10;
  long *plVar11;
  QSGNode *pQVar12;
  undefined8 uVar13;
  undefined8 *puVar14;
  long lVar15;
  uint *puVar16;
  ulong *puVar17;
  int *piVar18;
  int *piVar19;
  QQuickTextEditPrivate *this;
  QSGContext *this_00;
  code *pcVar20;
  undefined8 uVar21;
  double dVar22;
  double dVar23;
  double in_d1;
  undefined8 in_d2;
  double in_d3;
  double dVar24;
  undefined1 auVar25 [16];
  ulong local_17c8;
  long local_17a0;
  int local_1798;
  int local_1794;
  QQuickTextNode *local_1780;
  int local_1768;
  int local_1764;
  long *local_1758;
  undefined8 *local_1750;
  Data *local_1748;
  long *local_1740;
  double dStack_1738;
  QTextFormat aQStack_1730 [16];
  double local_1720;
  double dStack_1718;
  long *local_1710;
  undefined8 uStack_1708;
  long local_1700;
  int local_16f8;
  undefined8 local_16f0;
  undefined8 uStack_16e8;
  undefined8 local_16e0;
  undefined8 uStack_16d8;
  undefined8 local_16d0;
  undefined8 uStack_16c8;
  undefined8 local_16c0;
  undefined8 uStack_16b8;
  undefined4 local_16b0;
  long *local_16a8;
  double dStack_16a0;
  undefined8 local_1698;
  double dStack_1690;
  undefined8 *local_1660 [12];
  undefined1 local_1600 [16];
  byte local_b38;
  long *local_b30 [358];
  
  this = *(QQuickTextEditPrivate **)(param_1 + 8);
  iVar5 = *(int *)(this + 0x228);
  *(undefined4 *)(this + 0x228) = 0;
  if ((iVar5 != 2) && (param_2 != (UpdatePaintNodeData *)0x0)) {
    return (QSGNode *)param_2;
  }
  if (param_2 == (UpdatePaintNodeData *)0x0) {
    local_1660[0] = &QListData::shared_null;
    local_b30[0] = *(long **)(this + 0x1f8);
    *(undefined8 **)(this + 0x1f8) = &QListData::shared_null;
    FUN_003187c8(local_b30);
    FUN_003187c8(local_1660);
  }
  pQVar1 = this + 0x1f8;
  FUN_0031912c((iterator *)&local_1758,pQVar1);
  while ((FUN_00319160(local_b30,pQVar1), local_b30[0] != local_1758 &&
         (*(char *)(*local_1758 + 0x10) == '\0'))) {
    local_1758 = local_1758 + 1;
  }
  FUN_002fcf74((QQuickTextNodeEngine *)local_1660);
  FUN_002fcf74(local_b30);
  if (param_2 == (UpdatePaintNodeData *)0x0) {
    param_2 = operator_new(0xe8);
    QSGTransformNode::QSGTransformNode((QSGTransformNode *)param_2);
    *(undefined ***)param_2 = &PTR_FUN_004372a8;
    *(undefined8 *)(param_2 + 0xd8) = 0;
    *(undefined8 *)(param_2 + 0xe0) = 0;
LAB_00317b14:
    FUN_00319160((QTextFormat *)&local_16a8,pQVar1);
    plVar11 = local_1758;
    if (local_16a8 == local_1758) {
      local_1768 = 0;
    }
    else {
      local_1768 = *(int *)*local_1758;
      plVar9 = (long *)FUN_00229d28(pQVar1);
      do {
        if (plVar9 == plVar11) {
          iVar5 = local_1768;
          goto LAB_00317b5c;
        }
        plVar9 = plVar9 + -1;
      } while ((char)((int *)*plVar9)[4] == '\0');
      iVar5 = *(int *)*plVar9;
LAB_00317b5c:
      do {
        QSGNode::removeChildNode((QSGNode *)param_2,*(QSGNode **)(*local_1758 + 8));
        if (*(long **)(*local_1758 + 8) != (long *)0x0) {
          (**(code **)(**(long **)(*local_1758 + 8) + 8))();
        }
        plVar11 = local_1758;
        cVar4 = FUN_00229bf8(*(void **)pQVar1);
        if (cVar4 != '\0') {
          lVar10 = FUN_00229d14(pQVar1);
          FUN_0031912c((QTextFormat *)&local_16a8,pQVar1);
          plVar11 = local_16a8 + (((long)plVar11 - lVar10) * 0x20000000 >> 0x20);
        }
        operator_delete((void *)*plVar11);
        plVar11 = (long *)QListData::erase((void **)pQVar1);
        local_1758 = plVar11;
        plVar9 = (long *)FUN_00229d28(pQVar1);
      } while ((plVar11 != plVar9) && (*(int *)*plVar11 <= iVar5));
    }
    pQVar12 = (QSGNode *)QQuickTextEditPrivate::createTextNode(this);
    if (*(QSGNode **)(param_2 + 0xe0) != (QSGNode *)0x0) {
      QSGNode::removeChildNode((QSGNode *)param_2,*(QSGNode **)(param_2 + 0xe0));
      if (*(long **)(param_2 + 0xe0) != (long *)0x0) {
        (**(code **)(**(long **)(param_2 + 0xe0) + 8))();
      }
    }
    *(QSGNode **)(param_2 + 0xe0) = pQVar12;
    QSGNode::setFlag(pQVar12,1,1);
    pQVar2 = this + 0x148;
    pQVar3 = this + 0x158;
    FUN_00318d84(local_b30,this + 0x148,this + 0x168,pQVar3);
    local_16b0 = 0;
    local_16f0 = 0x3f800000;
    uStack_16e8 = 0;
    local_16e0 = 0x3f80000000000000;
    uStack_16d8 = 0;
    in_d1 = (double)(ulong)(uint)(float)*(double *)(this + 0x198);
    local_16d0 = 0;
    uStack_16c8 = 0x3f800000;
    local_16c0 = 0;
    uStack_16b8 = 0x3f80000000000000;
    QMatrix4x4::translate((float)*(double *)(this + 400),(float)*(double *)(this + 0x198));
    QSGTransformNode::setMatrix((QSGTransformNode *)param_2,(QMatrix4x4 *)&local_16f0);
    local_1740 = (long *)0x0;
    dStack_1738 = 0.0;
    FUN_00319160((QTextFormat *)&local_16a8,pQVar1);
    if (local_16a8 == local_1758) {
      local_17a0 = 0;
      local_1798 = 0x7fffffff;
    }
    else {
      local_1798 = *(int *)*local_1758;
      local_17a0 = *(long *)((int *)*local_1758 + 2);
    }
    local_1750 = &QListData::shared_null;
    uVar13 = QTextDocument::rootFrame();
    cVar4 = FUN_00229bf8(local_1750);
    if (cVar4 == '\0') {
      puVar14 = (undefined8 *)QListData::append();
    }
    else {
      puVar14 = (undefined8 *)FUN_002fd228(&local_1750,0x7fffffff,1);
    }
    *puVar14 = uVar13;
    local_1794 = 0;
    local_1764 = local_1768;
    while (*(int *)((long)local_1750 + 0xc) != *(int *)(local_1750 + 1)) {
      uVar13 = FUN_00319194(&local_1750);
      QTextFrame::childFrames();
      FUN_002fd40c(&local_1750,(QTextFormat *)&local_16a8);
      FUN_002fd110((QTextFormat *)&local_16a8);
      FUN_002fe964(local_b30,*(undefined8 *)(this + 0x1e0),uVar13);
      iVar5 = QTextFrame::lastPosition();
      if (local_1768 <= iVar5) {
        iVar5 = QTextFrame::firstPosition();
        if (iVar5 < local_1798) {
          local_1780 = (QQuickTextNode *)QQuickTextEditPrivate::createTextNode(this);
          FUN_00318d84((QQuickTextNodeEngine *)local_1660,pQVar2,this + 0x168,pQVar3);
          iVar5 = QTextFrame::firstPosition();
          iVar6 = QTextFrame::lastPosition();
          if (iVar6 < iVar5) {
            FUN_002fcf34((QTextFormat *)&local_16a8,uVar13);
            iVar6 = (int)(QTextFormat *)&local_16a8;
            iVar5 = QTextFormat::intProperty(iVar6);
            QTextFormat::~QTextFormat((QTextFormat *)&local_16a8);
            if (iVar5 == 0) goto LAB_00317f7c;
            plVar11 = (long *)QTextDocument::documentLayout();
            local_1710 = (long *)(**(code **)(*plVar11 + 0x80))(plVar11,uVar13);
            uStack_1708 = in_d1;
            local_16a8 = local_1710;
            dStack_16a0 = in_d1;
            local_1698 = in_d2;
            dStack_1690 = in_d3;
            FUN_00312354(local_1780,&local_1710);
            local_1764 = QTextFrame::firstPosition();
            local_1764 = local_1764 + -1;
            iVar5 = QTextDocument::documentLayout();
            QAbstractTextDocumentLayout::format(iVar5);
            QTextFrame::firstCursorPosition();
            QTextCursor::block();
            QTextCursor::~QTextCursor((QTextCursor *)&local_16a8);
            iVar5 = QTextBlock::layout();
            QTextBlock::position();
            auVar25 = QTextLayout::lineForTextPosition(iVar5);
            if (local_1600._8_8_ != 0) {
              FUN_002ff304((QQuickTextNodeEngine *)local_1660);
            }
            local_1710 = (long *)0x0;
            uStack_1708 = 0.0;
            uVar21 = *(undefined8 *)(this + 0x1e0);
            local_1600 = auVar25;
            FUN_002fcf34((QTextFormat *)&local_16a8,uVar13);
            uVar7 = QTextFormat::intProperty(iVar6);
            FUN_002fe3a0((QQuickTextNodeEngine *)local_1660,&local_1720,&local_1710,aQStack_1730,0,
                         uVar21,local_1764,uVar7);
            QTextFormat::~QTextFormat((QTextFormat *)&local_16a8);
            QTextFormat::~QTextFormat(aQStack_1730);
          }
          else {
LAB_00317f7c:
            local_1748 = (Data *)&QListData::shared_null;
            iVar5 = *(int *)((long)local_1750 + 0xc) - *(int *)(local_1750 + 1);
            if (QListData::shared_null._4_4_ < iVar5) {
              cVar4 = FUN_00229bf8();
              if (cVar4 == '\0') {
                QListData::realloc((int)&local_1748);
              }
              else {
                FUN_00318b38(&local_1748,iVar5);
              }
            }
            lVar10 = FUN_00229d14(&local_1750);
            lVar15 = FUN_00229d28(&local_1750);
            for (; lVar10 != lVar15; lVar10 = lVar10 + 8) {
              uVar8 = QTextFrame::firstPosition();
              cVar4 = FUN_00229bf8(local_1748);
              if (cVar4 == '\0') {
                local_17c8 = local_17c8 & 0xffffffff00000000 | (ulong)uVar8;
                puVar17 = (ulong *)QListData::append();
                *puVar17 = local_17c8;
              }
              else {
                puVar16 = (uint *)FUN_00318bc0(&local_1748,0x7fffffff,1);
                *puVar16 = uVar8;
              }
            }
            FUN_00318c80(&local_1748);
            local_1710 = (long *)FUN_00229d14(&local_1748);
            FUN_00318c80(&local_1748);
            local_16a8 = (long *)FUN_00229d28(&local_1748);
            FUN_00319780((iterator *)&local_1710,(QTextFormat *)&local_16a8);
            QTextFrame::begin();
LAB_0031808c:
            do {
              if ((local_1700 == 0) && (local_16f8 == uStack_1708._4_4_)) goto LAB_003182ac;
              QTextFrame::iterator::currentBlock();
              QTextFrame::iterator::operator++((iterator *)&local_1710);
              iVar5 = QTextBlock::position();
            } while (iVar5 < local_1768);
            if ((local_b38 >> 1 & 1) == 0) {
              plVar11 = (long *)QTextDocument::documentLayout();
              local_1740 = (long *)(**(code **)(*plVar11 + 0x88))(plVar11,aQStack_1730);
              dStack_1738 = in_d1;
              local_16a8 = local_1740;
              dStack_16a0 = in_d1;
              local_1698 = in_d2;
              dStack_1690 = in_d3;
              FUN_00312354(local_1780,&local_1740);
              local_1764 = QTextBlock::position();
            }
            uVar13 = *(undefined8 *)(this + 0x1e0);
            dStack_1718 = -dStack_1738;
            in_d1 = -(double)local_1740;
            local_1720 = in_d1;
            QColor::invalidate();
            uVar7 = selectionStart((QQuickTextEdit *)param_1);
            iVar5 = selectionEnd((QQuickTextEdit *)param_1);
            FUN_003001b8((QQuickTextNodeEngine *)local_1660,uVar13,aQStack_1730,&local_1720,pQVar2,
                         (QTextFormat *)&local_16a8,uVar7,iVar5 + -1);
            iVar5 = QTextBlock::length();
            local_1794 = local_1794 + iVar5;
            if ((local_1700 != 0) || (local_16f8 != uStack_1708._4_4_)) {
              QTextBlock::next();
              iVar5 = QTextBlock::position();
              if (local_1798 <= iVar5) goto LAB_003182ac;
              piVar18 = (int *)FUN_00229d14(&local_1748);
              lVar10 = FUN_00229d28(&local_1748);
              QTextBlock::next();
              iVar5 = QTextBlock::position();
              lVar10 = (lVar10 - (long)piVar18) * 0x20000000 >> 0x20;
              while (0 < lVar10) {
                lVar15 = lVar10 >> 1;
                if (piVar18[lVar15 * 2] < iVar5) {
                  piVar18 = piVar18 + lVar15 * 2 + 2;
                  lVar10 = (lVar10 - lVar15) + -1;
                }
                else {
                  lVar10 = lVar15;
                }
              }
              if (local_1794 < 0x12d) {
                piVar19 = (int *)FUN_00229d28(&local_1748);
                if ((piVar18 != piVar19) && (*piVar18 <= local_1764)) goto LAB_0031808c;
              }
              QQuickTextEditPrivate::addCurrentTextNodeToRoot
                        (this,(QQuickTextNodeEngine *)local_1660,(QSGTransformNode *)param_2,
                         local_1780,(iterator *)&local_1758,local_1764);
              local_1780 = (QQuickTextNode *)QQuickTextEditPrivate::createTextNode(this);
              FUN_00318d84((QQuickTextNodeEngine *)local_1660,pQVar2,this + 0x168,pQVar3);
              QTextBlock::next();
              local_1764 = QTextBlock::position();
              local_1794 = 0;
              goto LAB_0031808c;
            }
LAB_003182ac:
            cVar4 = FUN_00217750(local_1748);
            if (cVar4 == '\0') {
              QListData::dispose(local_1748);
            }
          }
          QQuickTextEditPrivate::addCurrentTextNodeToRoot
                    (this,(QQuickTextNodeEngine *)local_1660,(QSGTransformNode *)param_2,local_1780,
                     (iterator *)&local_1758,local_1764);
        }
      }
    }
    uVar13 = *(undefined8 *)(param_2 + 0xe0);
    QColor::invalidate();
    FUN_002ff974(local_b30,uVar13,0,(QTextFormat *)&local_16a8);
    QSGNode::prependChildNode((QSGNode *)param_2,*(QSGNode **)(param_2 + 0xe0));
    if (local_17a0 != 0) {
      iVar5 = *(int *)(local_17a0 + 0x90);
      in_d2 = 0;
      if (iVar5 == 0) {
        dVar24 = 0.0;
        dVar22 = 0.0;
      }
      else {
        in_d1 = (double)*(float *)(local_17a0 + 100) * 0.0;
        dVar22 = (double)*(float *)(local_17a0 + 0x50) * 0.0;
        if (iVar5 < 4) {
          dVar22 = dVar22 + (double)*(float *)(local_17a0 + 0x80);
          dVar24 = in_d1 + (double)*(float *)(local_17a0 + 0x84);
        }
        else {
          in_d3 = (double)*(float *)(local_17a0 + 0x60);
          dVar22 = dVar22 + in_d3 * 0.0 + (double)*(float *)(local_17a0 + 0x80);
          in_d1 = in_d1 + (double)*(float *)(local_17a0 + 0x54) * 0.0;
          dVar24 = in_d1 + (double)*(float *)(local_17a0 + 0x84);
          if (0xf < iVar5) {
            dVar23 = (double)*(float *)(local_17a0 + 0x6c) * 0.0 +
                     (double)*(float *)(local_17a0 + 0x5c) * 0.0 +
                     (double)*(float *)(local_17a0 + 0x8c);
            in_d1 = 1.0;
            if (dVar23 != 1.0) {
              dVar22 = dVar22 / dVar23;
              dVar24 = dVar24 / dVar23;
            }
          }
        }
      }
      plVar11 = (long *)QTextDocument::documentLayout();
      pcVar20 = *(code **)(*plVar11 + 0x88);
      QTextDocument::findBlock((int)*(undefined8 *)(this + 0x1e0));
      local_16a8 = (long *)(*pcVar20)(plVar11,&local_1710);
      dVar22 = (double)local_16a8 - dVar22;
      dVar24 = in_d1 - dVar24;
      dStack_16a0 = in_d1;
      local_1698 = in_d2;
      dStack_1690 = in_d3;
      while( true ) {
        FUN_00319160((QTextFormat *)&local_16a8,pQVar1);
        if (local_1758 == local_16a8) break;
        memcpy((QTextFormat *)&local_16a8,(void *)(*(long *)(*local_1758 + 8) + 0x50),0x44);
        in_d1 = (double)(ulong)(uint)(float)dVar24;
        QMatrix4x4::translate((float)dVar22,(float)dVar24);
        QSGTransformNode::setMatrix
                  (*(QSGTransformNode **)(*local_1758 + 8),(QMatrix4x4 *)&local_16a8);
        local_1758 = local_1758 + 1;
      }
    }
    FUN_0031912c(&local_1710,pQVar1);
    FUN_00319160((QTextFormat *)&local_16a8,pQVar1);
    FUN_00319b94(&local_1710,(QTextFormat *)&local_16a8);
    FUN_002fd110(&local_1750);
  }
  else {
    FUN_00319160((QTextFormat *)&local_16a8,pQVar1);
    if (local_1758 < local_16a8) goto LAB_00317b14;
  }
  if (*(long *)(this + 0x1d0) != 0) goto LAB_003184f4;
  cVar4 = isReadOnly((QQuickTextEdit *)param_1);
  if ((cVar4 == '\0') && (((byte)this[0x230] >> 2 & 1) != 0)) {
    cVar4 = FUN_003101bc(*(undefined8 *)(this + 0x1e8));
    if (cVar4 == '\0') goto LAB_003184a8;
    lVar10 = *(long *)(*(long *)(*(long *)(this + 0xc0) + 8) + 0x200);
    lVar15 = *(long *)(lVar10 + 0x10);
    if ((lVar15 == 0) || (*(int *)(lVar15 + 4) == 0)) {
      this_00 = (QSGContext *)0x0;
    }
    else {
      this_00 = *(QSGContext **)(lVar10 + 0x18);
    }
    local_16a8 = (long *)FUN_0030f32c(*(undefined8 *)(this + 0x1e8));
    dStack_16a0 = in_d1;
    local_1698 = in_d2;
    dStack_1690 = in_d3;
    pQVar12 = (QSGNode *)
              QSGContext::createInternalRectangleNode
                        (this_00,(QRectF *)&local_16a8,(QColor *)(this + 0x148));
  }
  else {
LAB_003184a8:
    pQVar12 = (QSGNode *)0x0;
  }
  if (*(QSGNode **)(param_2 + 0xd8) != (QSGNode *)0x0) {
    QSGNode::removeChildNode((QSGNode *)param_2,*(QSGNode **)(param_2 + 0xd8));
  }
  if (*(long **)(param_2 + 0xd8) != (long *)0x0) {
    (**(code **)(**(long **)(param_2 + 0xd8) + 8))();
  }
  *(QSGNode **)(param_2 + 0xd8) = pQVar12;
  if (pQVar12 != (QSGNode *)0x0) {
    QSGNode::appendChildNode((QSGNode *)param_2,pQVar12);
    QSGNode::setFlag(*(QSGNode **)(param_2 + 0xd8),1,1);
  }
LAB_003184f4:
  invalidateFontCaches((QQuickTextEdit *)param_1);
  FUN_002fd530(local_b30);
  FUN_002fd530((QQuickTextNodeEngine *)local_1660);
  return (QSGNode *)param_2;
}

