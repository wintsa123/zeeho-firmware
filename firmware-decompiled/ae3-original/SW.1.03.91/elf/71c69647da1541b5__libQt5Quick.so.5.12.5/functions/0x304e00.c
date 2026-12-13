// 功能：QQuickTextInput：更新 PaintNode。
// rea decompile_all
// name: QQuickTextInput::updatePaintNode
// address: 0x304e00
// body: available
// range: 0x304e00-0x3050b3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQuickTextInput::updatePaintNode(QSGNode*, QQuickItem::UpdatePaintNodeData*) */

UpdatePaintNodeData *
QQuickTextInput::updatePaintNode(QSGNode *param_1,UpdatePaintNodeData *param_2)

{
  byte bVar1;
  char cVar2;
  int iVar3;
  undefined4 uVar4;
  QQuickTextNode *pQVar5;
  long lVar6;
  byte bVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  undefined8 uVar11;
  undefined8 in_d1;
  double in_d2;
  undefined8 in_d3;
  double dVar12;
  double local_68;
  double local_60;
  QFontMetricsF aQStack_58 [16];
  undefined1 local_48 [8];
  undefined8 uStack_40;
  double local_38;
  undefined8 uStack_30;
  undefined8 local_28;
  undefined8 uStack_20;
  undefined8 local_18;
  undefined8 uStack_10;
  undefined4 local_8;
  
  lVar6 = *(long *)(param_1 + 8);
  pQVar5 = (QQuickTextNode *)param_2;
  if ((*(int *)(lVar6 + 0x298) == 2) || (param_2 == (UpdatePaintNodeData *)0x0)) {
    *(undefined4 *)(lVar6 + 0x298) = 0;
    if (param_2 == (UpdatePaintNodeData *)0x0) {
      pQVar5 = operator_new(0xf8);
      QQuickTextNode::QQuickTextNode(pQVar5,(QQuickItem *)param_1);
    }
    *(QQuickTextNode **)(lVar6 + 0x200) = pQVar5;
    cVar2 = isReadOnly((QQuickTextInput *)param_1);
    if (cVar2 == '\0') {
      bVar7 = 0;
      if ((*(long *)(lVar6 + 0x1f8) == 0) &&
         (bVar1 = *(byte *)(lVar6 + 0x2ac) >> 1, bVar7 = bVar1 & 1, (bVar1 & 1) != 0)) {
        bVar7 = *(byte *)(lVar6 + 0x2ae) >> 4 & 1;
      }
    }
    else {
      bVar7 = 0;
    }
    if (((*(byte *)(lVar6 + 0x2ad) >> 3 & 1) == 0) && (param_2 != (UpdatePaintNodeData *)0x0)) {
      if (bVar7 == 0) {
        QQuickTextNode::clearCursor(pQVar5);
      }
      else {
        local_48 = (undefined1  [8])cursorRectangle((QQuickTextInput *)param_1);
        uStack_40 = (double)in_d1;
        local_38 = in_d2;
        uStack_30 = in_d3;
        QQuickTextNode::setCursor(pQVar5,(QRectF *)local_48,(QColor *)(lVar6 + 0x228));
      }
    }
    else {
      pQVar5[0xf0] = (QQuickTextNode)(*(int *)(lVar6 + 0x294) == 1);
      QQuickTextNode::deleteContent(pQVar5);
      local_8 = 0;
      local_48 = (undefined1  [8])0x3f800000;
      uStack_40 = 0.0;
      local_28 = 0;
      uStack_20 = 0x3f800000;
      local_38 = 0.0078125;
      uStack_30 = 0;
      local_18 = 0;
      uStack_10 = 0x3f80000000000000;
      QSGTransformNode::setMatrix((QSGTransformNode *)pQVar5,(QMatrix4x4 *)local_48);
      dVar8 = (double)leftPadding((QQuickTextInput *)param_1);
      local_60 = (double)topPadding((QQuickTextInput *)param_1);
      local_68 = dVar8;
      if (((*(byte *)(lVar6 + 0x2ac) >> 3 & 1) == 0) ||
         (iVar3 = QTextLayout::lineCount(), iVar3 < 1)) {
        in_d2 = *(double *)(lVar6 + 0x1b0);
        dVar8 = local_68 - *(double *)(lVar6 + 0x1a8);
        local_60 = local_60 - in_d2;
        local_68 = dVar8;
      }
      else {
        QFontMetricsF::QFontMetricsF(aQStack_58,(QFont *)(lVar6 + 0x1d8));
        dVar8 = *(double *)(lVar6 + 0x1a8);
        dVar12 = *(double *)(lVar6 + 0x1b0);
        _local_48 = QTextLayout::lineAt((int)(lVar6 + 0x1b8));
        dVar9 = (double)QTextLine::ascent();
        dVar10 = (double)QFontMetricsF::ascent();
        dVar8 = local_68 - dVar8;
        local_60 = local_60 - ((dVar12 + dVar9) - dVar10);
        local_68 = dVar8;
        QFontMetricsF::~QFontMetricsF(aQStack_58);
      }
      QTextLayout::text();
      iVar3 = *(int *)((long)local_48 + 4);
      FUN_0021a56c((QMatrix4x4 *)local_48);
      if (iVar3 != 0) {
        QColor::invalidate();
        QColor::invalidate();
        uVar4 = FUN_0030b970(lVar6);
        iVar3 = FUN_0030b9a4(lVar6);
        QQuickTextNode::addTextLayout
                  (pQVar5,&local_68,lVar6 + 0x1b8,lVar6 + 0x228,0,aQStack_58,(QMatrix4x4 *)local_48,
                   lVar6 + 0x238,lVar6 + 0x248,uVar4,iVar3 + -1,0,0xffffffff);
      }
      if (bVar7 != 0) {
        uVar11 = cursorRectangle((QQuickTextInput *)param_1);
        local_48 = (undefined1  [8])uVar11;
        uStack_40 = dVar8;
        local_38 = in_d2;
        uStack_30 = in_d3;
        QQuickTextNode::setCursor(pQVar5,(QRectF *)local_48,(QColor *)(lVar6 + 0x228));
      }
      *(byte *)(lVar6 + 0x2ad) = *(byte *)(lVar6 + 0x2ad) & 0xf7;
    }
    invalidateFontCaches((QQuickTextInput *)param_1);
  }
  else {
    *(undefined4 *)(lVar6 + 0x298) = 0;
  }
  return (UpdatePaintNodeData *)pQVar5;
}

