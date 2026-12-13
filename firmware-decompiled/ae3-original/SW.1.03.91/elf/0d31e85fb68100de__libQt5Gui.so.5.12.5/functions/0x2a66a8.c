// 功能：功能未能确认；可见对 ABS、QPagedPaintDevice::margins 的调用。
// rea decompile_all
// name: QTextDocument::print
// address: 0x2a66a8
// body: available
// range: 0x2a66a8-0x2a6dcb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QTextDocument::print(QPagedPaintDevice*) const */

void QTextDocument::print(QPagedPaintDevice *param_1)

{
  QArrayData *pQVar1;
  code cVar2;
  bool bVar3;
  char cVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  QAbstractTextDocumentLayout *pQVar9;
  long lVar10;
  long *plVar11;
  QPagedPaintDevice *this;
  QTextLayout *this_00;
  QPaintDevice *pQVar12;
  undefined8 uVar13;
  QTextObject *this_01;
  QPagedPaintDevice *in_x1;
  QArrayData *pQVar14;
  _func_void_Node_ptr_void_ptr *p_Var15;
  long lVar16;
  QTextDocument *pQVar17;
  long lVar18;
  double dVar19;
  double dVar20;
  double dVar21;
  double dVar22;
  double in_d2;
  double in_d3;
  QArrayData *pQVar23;
  double dVar24;
  QPainter aQStack_b0 [8];
  QString aQStack_a8 [8];
  undefined8 local_a0;
  undefined4 local_98;
  QArrayData *local_90;
  double local_88;
  double local_80;
  double local_78;
  double local_70;
  double local_68;
  undefined8 local_60;
  double local_58;
  QArrayData *local_50;
  double dStack_48;
  QArrayData *local_40;
  double local_38 [2];
  undefined8 local_28;
  double dStack_20;
  QArrayData *local_18;
  double dStack_10;
  undefined8 *local_8;
  
  if (in_x1 == (QPagedPaintDevice *)0x0) {
    return;
  }
  lVar16 = *(long *)(param_1 + 8);
  dVar21 = *(double *)(lVar16 + 0x1a8);
  if (((dVar21 < 0.0) || (dVar19 = *(double *)(lVar16 + 0x1b0), dVar19 < 0.0)) ||
     ((ABS(dVar21) == 0.0 && (ABS(dVar19) == 0.0)))) {
    bVar3 = false;
  }
  else {
    dVar21 = 2147483647.0;
    bVar3 = dVar19 != 2147483647.0;
  }
  lVar18 = *(long *)(in_x1 + 0x18);
  local_80 = (double)QPagedPaintDevice::margins(in_x1);
  local_78 = dVar21;
  local_70 = in_d2;
  local_68 = in_d3;
  if ((((!bVar3) && (local_80 == 0.0)) && (dVar21 == 0.0)) && ((in_d2 == 0.0 && (in_d3 == 0.0)))) {
    local_80 = 2.0;
    local_78 = 2.0;
    local_70 = 2.0;
    local_68 = 2.0;
    (**(code **)(*(long *)in_x1 + 0x58))();
  }
  QPainter::QPainter(aQStack_b0,(QPaintDevice *)in_x1);
  cVar4 = QPainter::isActive(aQStack_b0);
  if (cVar4 != '\0') {
    documentLayout((QTextDocument *)param_1);
    if (bVar3) {
      pQVar23 = *(QArrayData **)(lVar16 + 0x1a8);
      dVar19 = *(double *)(lVar16 + 0x1b0);
      iVar5 = qt_defaultDpi();
      pQVar9 = (QAbstractTextDocumentLayout *)documentLayout((QTextDocument *)param_1);
      lVar10 = QAbstractTextDocumentLayout::paintDevice(pQVar9);
      if (lVar10 == 0) {
        dVar24 = (double)iVar5;
        dVar21 = dVar24;
      }
      else {
        iVar5 = FUN_002a89f0();
        dVar24 = (double)iVar5;
        iVar5 = FUN_0027e398(lVar10);
        dVar21 = (double)iVar5;
      }
      iVar5 = FUN_002a89f0();
      iVar6 = FUN_0027e398();
      QPainter::scale(aQStack_b0,(double)iVar5 / dVar24,(double)iVar6 / dVar21);
      dVar20 = *(double *)(lVar16 + 0x1a8);
      dVar22 = *(double *)(lVar16 + 0x1b0);
      iVar7 = FUN_002a89d0();
      iVar8 = FUN_002a89e0();
      QPainter::scale(aQStack_b0,(double)iVar7 / (((double)iVar5 / dVar24) * dVar20),
                      (double)iVar8 / (((double)iVar6 / dVar21) * dVar22));
      dVar21 = 0.0;
      dVar24 = 0.0;
      this = param_1;
      pQVar17 = (QTextDocument *)0x0;
    }
    else {
      this = (QPagedPaintDevice *)clone((QTextDocument *)param_1,(QObject *)param_1);
      if (this != (QPagedPaintDevice *)0x0) {
        FUN_002a9554(0);
      }
      firstBlock((QTextDocument *)param_1);
      firstBlock((QTextDocument *)this);
      while ((cVar4 = QTextBlock::isValid((QTextBlock *)&local_a0), cVar4 != '\0' &&
             (cVar4 = QTextBlock::isValid((QTextBlock *)&local_90), cVar4 != '\0'))) {
        this_00 = (QTextLayout *)QTextBlock::layout((QTextBlock *)&local_90);
        QTextBlock::layout((QTextBlock *)&local_a0);
        QTextLayout::formats();
        QTextLayout::setFormats(this_00,(QVector *)&local_40);
        cVar4 = FUN_001f3758(local_40);
        pQVar23 = local_40;
        if (cVar4 == '\0') {
          pQVar1 = local_40 + *(long *)(local_40 + 0x10) + (long)*(int *)(local_40 + 4) * 0x18;
          for (pQVar14 = local_40 + *(long *)(local_40 + 0x10); pQVar14 != pQVar1;
              pQVar14 = pQVar14 + 0x18) {
            QTextFormat::~QTextFormat((QTextFormat *)(pQVar14 + 8));
          }
          QArrayData::deallocate(pQVar23,0x18,8);
        }
        QTextBlock::next();
        local_a0 = local_60;
        local_98 = local_58._0_4_;
        QTextBlock::next();
        local_90 = local_40;
        local_88 = (double)CONCAT44(local_88._4_4_,local_38[0]._0_4_);
      }
      pQVar9 = (QAbstractTextDocumentLayout *)documentLayout((QTextDocument *)this);
      pQVar12 = (QPaintDevice *)QPainter::device(aQStack_b0);
      QAbstractTextDocumentLayout::setPaintDevice(pQVar9,pQVar12);
      lVar10 = *(long *)(pQVar9 + 8);
      lVar16 = documentLayout((QTextDocument *)param_1);
      p_Var15 = *(_func_void_Node_ptr_void_ptr **)(*(long *)(lVar16 + 8) + 0x70);
      if (*(_func_void_Node_ptr_void_ptr **)(lVar10 + 0x70) != p_Var15) {
        FUN_001f36c8(p_Var15 + 0x10);
        cVar4 = FUN_001f3758(*(long *)(lVar10 + 0x70) + 0x10);
        if (cVar4 == '\0') {
          QHashData::free_helper(*(_func_void_Node_ptr **)(lVar10 + 0x70));
        }
        cVar2 = p_Var15[0x28];
        *(_func_void_Node_ptr_void_ptr **)(lVar10 + 0x70) = p_Var15;
        if (((byte)cVar2 & 1) == 0) {
          uVar13 = QHashData::detach_helper
                             (p_Var15,(_func_void_Node_ptr *)&LAB_002a8b44,0x2a9118,0x28);
          cVar4 = FUN_001f3758(*(long *)(lVar10 + 0x70) + 0x10);
          if (cVar4 == '\0') {
            QHashData::free_helper(*(_func_void_Node_ptr **)(lVar10 + 0x70));
          }
          *(undefined8 *)(lVar10 + 0x70) = uVar13;
        }
      }
      QPainter::device(aQStack_b0);
      iVar5 = FUN_0027e398();
      rootFrame((QTextDocument *)this);
      FUN_002a8a4c((QTextFrameFormat *)&local_60);
      dVar21 = (double)(int)((double)iVar5 * 0.7874015748031495);
      QTextFrameFormat::setMargin((QTextFrameFormat *)&local_60,dVar21);
      this_01 = (QTextObject *)rootFrame((QTextDocument *)this);
      QTextObject::setFormat(this_01,(QTextFormat *)&local_60);
      iVar6 = FUN_002a89d0();
      pQVar23 = (QArrayData *)(double)iVar6;
      iVar6 = FUN_002a89e0();
      dVar19 = (double)iVar6;
      dVar24 = (double)pQVar23 - dVar21;
      defaultFont();
      pQVar12 = (QPaintDevice *)QPainter::device(aQStack_b0);
      QFontMetrics::QFontMetrics((QFontMetrics *)&local_90,(QFont *)&local_40,pQVar12);
      iVar6 = QFontMetrics::ascent((QFontMetrics *)&local_90);
      dVar21 = (double)(iVar5 * 5) / 72.0 + (double)iVar6 + (dVar19 - dVar21);
      QFontMetrics::~QFontMetrics((QFontMetrics *)&local_90);
      QFont::~QFont((QFont *)&local_40);
      local_40 = pQVar23;
      local_38[0] = dVar19;
      setPageSize((QTextDocument *)this,(QSizeF *)&local_40);
      QTextFormat::~QTextFormat((QTextFormat *)&local_60);
      pQVar17 = (QTextDocument *)this;
    }
    iVar5 = *(int *)(lVar18 + 8);
    iVar6 = *(int *)(lVar18 + 0xc);
    if ((iVar5 == 0) && (iVar6 == 0)) {
      iVar6 = pageCount((QTextDocument *)this);
      iVar5 = 1;
    }
    if (iVar5 < 1) {
      iVar5 = 1;
    }
    iVar7 = pageCount((QTextDocument *)this);
    if (iVar7 < iVar6) {
      iVar6 = iVar7;
    }
    if (iVar5 <= iVar6) {
      do {
        QPainter::save(aQStack_b0);
        dVar20 = (double)(iVar5 + -1) * dVar19;
        local_38[0] = 0.0 - dVar20;
        local_40 = (QArrayData *)0x0;
        QPainter::translate(aQStack_b0,(QPointF *)&local_40);
        local_60 = 0;
        local_58 = dVar20;
        local_50 = pQVar23;
        dStack_48 = dVar19;
        plVar11 = (long *)documentLayout((QTextDocument *)this);
        local_40 = (QArrayData *)CONCAT44(local_40._4_4_,0xffffffff);
        QPalette::QPalette((QPalette *)local_38);
        local_28 = 0;
        dStack_20 = 0.0;
        local_18 = (QArrayData *)0x0;
        dStack_10 = 0.0;
        local_8 = &QArrayData::shared_null;
        QPainter::setClipRect(aQStack_b0,&local_60,1);
        local_28 = local_60;
        dStack_20 = local_58;
        local_18 = local_50;
        dStack_10 = dStack_48;
        QColor::QColor((QColor *)&local_90,2);
        QBrush::QBrush((QBrush *)&local_a0,(QFont *)&local_90,1);
        QPalette::setBrush((QPalette *)local_38,5,6,(QBrush *)&local_a0);
        QBrush::~QBrush((QBrush *)&local_a0);
        (**(code **)(*plVar11 + 0x60))(plVar11,aQStack_b0,(QPointF *)&local_40);
        if ((ABS(dVar24) != 0.0) || (ABS(dVar21) != 0.0)) {
          QPainter::setClipping(aQStack_b0,false);
          defaultFont();
          QPainter::setFont(aQStack_b0,(QFont *)&local_90);
          QFont::~QFont((QFont *)&local_90);
          QString::number(iVar5,10);
          QPainter::fontMetrics();
          iVar7 = QFontMetrics::horizontalAdvance((QFontMetrics *)&local_a0,aQStack_a8,-1);
          iVar7 = FUN_001fa1e0(dVar24 - (double)iVar7);
          iVar8 = FUN_001fa1e0(dVar21 + local_58);
          local_90 = (QArrayData *)(double)iVar7;
          local_88 = (double)iVar8;
          QPainter::drawText(aQStack_b0,(QPointF *)&local_90,aQStack_a8);
          QFontMetrics::~QFontMetrics((QFontMetrics *)&local_a0);
          FUN_001f37ac(aQStack_a8);
        }
        QPainter::restore(aQStack_b0);
        FUN_002a8ed0(&local_8);
        QPalette::~QPalette((QPalette *)local_38);
        if (iVar5 == iVar6) break;
        iVar5 = iVar5 + 1;
        cVar4 = (**(code **)(*(long *)in_x1 + 0x40))();
      } while (cVar4 != '\0');
    }
    FUN_002a9554(pQVar17);
  }
  QPainter::~QPainter(aQStack_b0);
  return;
}

