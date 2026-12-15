// 功能：QQuickText：更新 PaintNode。
// rea decompile_all
// name: QQuickText::updatePaintNode
// address: 0x2fbbe8
// body: available
// range: 0x2fbbe8-0x2fbfb3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQuickText::updatePaintNode(QSGNode*, QQuickItem::UpdatePaintNodeData*) */

UpdatePaintNodeData * QQuickText::updatePaintNode(QSGNode *param_1,UpdatePaintNodeData *param_2)

{
  ulong uVar1;
  undefined4 uVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  long *plVar7;
  QQuickTextPrivate *this;
  QQuickPixmap *this_00;
  long lVar8;
  long lVar9;
  undefined8 uVar10;
  double dVar11;
  double dVar12;
  double dVar13;
  undefined8 uVar14;
  double dVar15;
  undefined1 auStack_a8 [16];
  undefined1 auStack_98 [16];
  undefined1 auStack_88 [16];
  double local_78;
  double dStack_70;
  double local_68;
  double dStack_60;
  double local_58;
  double local_50;
  undefined8 local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  undefined8 uStack_30;
  undefined8 local_28;
  undefined8 uStack_20;
  undefined8 local_18;
  undefined8 uStack_10;
  undefined4 local_8;
  
  this = *(QQuickTextPrivate **)(param_1 + 8);
  if (*(int *)(*(long *)(this + 0x178) + 4) == 0) {
    if (param_2 != (UpdatePaintNodeData *)0x0) {
      (**(code **)(*(long *)param_2 + 8))(param_2);
      param_2 = (UpdatePaintNodeData *)0x0;
    }
  }
  else {
    iVar4 = *(int *)(this + 0x1f8);
    *(undefined4 *)(this + 0x1f8) = 0;
    if ((iVar4 == 2) || (param_2 == (UpdatePaintNodeData *)0x0)) {
      dVar13 = *(double *)(this + 0x158);
      iVar4 = QQuickTextPrivate::lineHeightOffset(this);
      uVar10 = QQuickTextPrivate::availableHeight(this);
      dVar13 = (double)FUN_00319f18((double)iVar4 + dVar13,uVar10,*(undefined4 *)(this + 0x1e4));
      dVar11 = (double)topPadding((QQuickText *)param_1);
      dVar13 = dVar13 + dVar11;
      if (param_2 == (UpdatePaintNodeData *)0x0) {
        param_2 = operator_new(0xf8);
        QQuickTextNode::QQuickTextNode((QQuickTextNode *)param_2,(QQuickItem *)param_1);
      }
      *(bool *)(param_2 + 0xf0) = *(int *)(this + 500) == 1;
      QQuickTextNode::deleteContent((QQuickTextNode *)param_2);
      local_8 = 0;
      local_48 = 0x3f800000;
      uStack_40 = 0;
      local_38 = 0x3f80000000000000;
      uStack_30 = 0;
      local_28 = 0;
      uStack_20 = 0x3f800000;
      local_18 = 0;
      uStack_10 = 0x3f80000000000000;
      QSGTransformNode::setMatrix((QSGTransformNode *)param_2,(QMatrix4x4 *)&local_48);
      QColor::fromRgba(*(uint *)(this + 0x1c8));
      QColor::fromRgba(*(uint *)(this + 0x1d0));
      QColor::fromRgba(*(uint *)(this + 0x1cc));
      dVar11 = *(double *)(this + 0x150);
      if (((byte)this[0x208] >> 2 & 1) == 0) {
        if (0.0 < dVar11) {
          uVar14 = *(undefined8 *)(this + 0x1c0);
          uVar10 = QQuickTextPrivate::availableWidth(this);
          effectiveHAlign((QQuickText *)param_1);
          dVar11 = (double)FUN_00319ee8(uVar14,uVar10);
          dVar12 = (double)leftPadding((QQuickText *)param_1);
          dVar11 = dVar11 + dVar12;
          iVar4 = *(int *)(this + 0x1d4) - (uint)(*(long *)(this + 0x1b0) != 0);
          if (0 < iVar4) {
            uVar2 = *(undefined4 *)(this + 0x1f0);
            local_78 = dVar11;
            dStack_70 = dVar13;
            QColor::invalidate();
            QColor::invalidate();
            QQuickTextNode::addTextLayout
                      ((QQuickTextNode *)param_2,&local_78,this + 0x1a8,auStack_a8,uVar2,auStack_98,
                       auStack_88,&local_68,(QMatrix4x4 *)&local_48,0xffffffff,0xffffffff,0,iVar4);
          }
          lVar9 = *(long *)(this + 0x1b0);
          if (lVar9 != 0) {
            uVar2 = *(undefined4 *)(this + 0x1f0);
            local_78 = dVar11;
            dStack_70 = dVar13;
            QColor::invalidate();
            QColor::invalidate();
            QQuickTextNode::addTextLayout
                      ((QQuickTextNode *)param_2,&local_78,lVar9,auStack_a8,uVar2,auStack_98,
                       auStack_88,&local_68,(QMatrix4x4 *)&local_48,0xffffffff,0xffffffff,0,
                       0xffffffff);
          }
          uVar1 = *(ulong *)(this + 0x170) & 0xfffffffffffffffc;
          if (uVar1 != 0) {
            plVar7 = (long *)FUN_00229d14(uVar1 + 0x78);
            lVar9 = *(long *)(uVar1 + 0x78);
            iVar4 = *(int *)(lVar9 + 0xc);
            for (; plVar7 != (long *)(lVar9 + 0x10 + (long)iVar4 * 8); plVar7 = plVar7 + 1) {
              lVar8 = *plVar7;
              this_00 = *(QQuickPixmap **)(lVar8 + 0x38);
              if ((this_00 != (QQuickPixmap *)0x0) &&
                 (cVar3 = QQuickPixmap::isReady(this_00), cVar3 != '\0')) {
                dVar15 = *(double *)(lVar8 + 8);
                dVar12 = *(double *)(lVar8 + 0x10);
                iVar5 = QQuickPixmap::width(this_00);
                iVar6 = QQuickPixmap::height(this_00);
                local_58 = (double)iVar5;
                local_50 = (double)iVar6;
                local_68 = dVar11 + dVar15;
                dStack_60 = dVar13 + dVar12;
                QQuickPixmap::image();
                QQuickTextNode::addImage
                          ((QQuickTextNode *)param_2,(QRectF *)&local_68,(QImage *)&local_48);
                QImage::~QImage((QImage *)&local_48);
              }
            }
          }
        }
      }
      else {
        uVar10 = QQuickTextPrivate::availableWidth(this);
        effectiveHAlign((QQuickText *)param_1);
        dVar11 = (double)FUN_00319ee8(dVar11,uVar10);
        dVar12 = (double)leftPadding((QQuickText *)param_1);
        QQuickTextPrivate::ensureDoc(this);
        uVar2 = *(undefined4 *)(this + 0x1f0);
        uVar10 = *(undefined8 *)((*(ulong *)(this + 0x170) & 0xfffffffffffffffc) + 0x38);
        local_78 = dVar11 + dVar12;
        dStack_70 = dVar13;
        QColor::invalidate();
        QColor::invalidate();
        QQuickTextNode::addTextDocument
                  (param_2,&local_78,uVar10,auStack_a8,uVar2,auStack_98,auStack_88,&local_68,
                   (QMatrix4x4 *)&local_48,0xffffffff,0xffffffff);
      }
      invalidateFontCaches((QQuickText *)param_1);
    }
  }
  return param_2;
}

