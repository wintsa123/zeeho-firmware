// 功能：功能未能确认；可见对 QPainter::pen、QPen::QPen 的调用。
// rea decompile_all
// name: QTextLine::draw
// address: 0x293334
// body: available
// range: 0x293334-0x293f1b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QTextLine::draw(QPainter*, QPointF const&, QTextLayout::FormatRange const*) const */

void __thiscall
QTextLine::draw(QTextLine *this,QPainter *param_1,QPointF *param_2,FormatRange *param_3)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined2 uVar4;
  undefined2 uVar5;
  char cVar6;
  char cVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  undefined4 uVar11;
  int *piVar12;
  QPen *pQVar13;
  long lVar14;
  QScriptItem *pQVar15;
  long *plVar16;
  long lVar17;
  undefined8 uVar18;
  QFont *pQVar19;
  QTextEngine *this_00;
  code *pcVar20;
  long lVar21;
  long lVar22;
  QScriptItem *pQVar23;
  double dVar24;
  double dVar25;
  double dVar26;
  double dVar27;
  ulong local_5e0;
  QPen aQStack_5a8 [8];
  long local_5a0;
  QString aQStack_598 [8];
  QFontPrivate *local_590 [2];
  QTextCharFormat aQStack_580 [16];
  double local_570;
  double dStack_568;
  QString aQStack_560 [16];
  long local_550 [6];
  undefined8 local_520;
  undefined4 uStack_518;
  undefined2 local_514;
  undefined2 uStack_512;
  double local_510;
  double dStack_508;
  double local_4f0;
  undefined8 local_4e8;
  double local_4e0;
  double adStack_4d8 [2];
  undefined4 local_4c8;
  undefined8 local_4c0;
  long local_4b8;
  undefined1 auStack_4a8 [40];
  int local_480;
  long *local_478;
  double local_470;
  double local_468;
  double local_460;
  double local_458;
  int local_440;
  int local_43c;
  uint local_438;
  int local_430;
  int local_42c;
  int local_428;
  int local_424;
  int local_420;
  undefined1 auStack_418 [1048];
  
  piVar12 = (int *)FUN_00298310(*(undefined8 *)(this + 8),*(undefined4 *)this);
  pQVar13 = (QPen *)QPainter::pen(param_1);
  QPen::QPen(aQStack_5a8,pQVar13);
  if (param_3 == (FormatRange *)0x0) {
    cVar6 = '\0';
  }
  else {
    QTextFormat::property((QTextFormat *)(param_3 + 8),0x5012);
    cVar6 = ::QVariant::toBool();
    ::QVariant::~QVariant((QVariant *)&local_470);
  }
  if ((piVar12[10] & 0xfffffffU) == 0) {
    local_520 = (double)CONCAT44(local_520._4_4_,(undefined4)local_520);
    if (param_3 != (FormatRange *)0x0) {
      local_520 = (double)CONCAT44(local_520._4_4_,(undefined4)local_520);
      if ((*(int *)param_3 <= piVar12[8]) &&
         (local_520 = (double)CONCAT44(local_520._4_4_,(undefined4)local_520),
         piVar12[8] < *(int *)param_3 + *(int *)(param_3 + 4))) {
        iVar8 = FUN_0029800c(piVar12);
        iVar1 = piVar12[3];
        dVar24 = *(double *)param_2;
        iVar2 = piVar12[4];
        dVar25 = *(double *)(param_2 + 8);
        QFont::QFont((QFont *)&local_4f0,(QFont *)(*(long *)(this + 8) + 0x30));
        QFontMetrics::QFontMetrics((QFontMetrics *)&local_520,(QFont *)&local_4f0);
        iVar9 = QFontMetrics::horizontalAdvance((QFontMetrics *)&local_520,0x20);
        local_460 = (double)iVar8 * 0.015625 * 0.5;
        local_458 = (double)iVar9;
        local_470 = dVar24 + (double)iVar1 * 0.015625;
        local_468 = dVar25 + (double)iVar2 * 0.015625;
        QFontMetrics::~QFontMetrics((QFontMetrics *)&local_520);
        QFont::~QFont((QFont *)&local_4f0);
        QPen::QPen((QPen *)&local_4f0);
        FUN_00291f68(param_1,(QFont *)&local_4f0,param_3 + 8,&local_470);
        QPen::~QPen((QPen *)&local_4f0);
        QPainter::setPen(param_1,aQStack_5a8);
      }
    }
  }
  else {
    FUN_0028f744(&local_470,*(undefined8 *)(this + 8),*(undefined4 *)this,param_2,param_3);
    iVar2 = piVar12[1];
    QTextEngine::clearDecorations(*(QTextEngine **)(this + 8));
    lVar14 = *(long *)(this + 8);
    *(byte *)(lVar14 + 0x90) = *(byte *)(lVar14 + 0x90) | 0x20;
    uVar3 = *(uint *)(lVar14 + 0x60);
    iVar1 = (int)(*(double *)(param_2 + 8) * 64.0) + piVar12[4];
    iVar2 = iVar2 + iVar1;
LAB_0029356c:
    if (local_43c < local_440 + -1) {
      pQVar15 = (QScriptItem *)FUN_0028af40(&local_470);
      if ((param_3 != (FormatRange *)0x0) && (-1 < *(int *)param_3)) goto code_r0x0029389c;
      goto LAB_00293590;
    }
    QTextEngine::drawDecorations(*(QTextEngine **)(this + 8),param_1);
    cVar6 = FUN_002906c8(*(undefined8 *)(this + 8));
    if (cVar6 != '\0') {
      QPainter::setPen(param_1,aQStack_5a8);
    }
    FUN_00298154(auStack_418);
  }
  QPen::~QPen(aQStack_5a8);
  return;
code_r0x0029389c:
  local_520._0_4_ = 0;
  local_4f0 = (double)((ulong)local_4f0 & 0xffffffff00000000);
  cVar7 = FUN_00287b04(&local_470,&local_520,(QTextFormat *)&local_4f0);
  if (cVar7 == '\0') goto LAB_0029356c;
LAB_00293590:
  if ((((byte)pQVar15[5] & 0xf) == 4) &&
     ((*(uint *)(*(QScriptItem **)(this + 8) + 0x60) >> 1 & 1) == 0)) goto LAB_0029356c;
  QTextEngine::font(*(QScriptItem **)(this + 8));
  QTextCharFormat::QTextCharFormat(aQStack_580);
  pQVar23 = *(QScriptItem **)(this + 8);
  cVar7 = FUN_002906c8(pQVar23);
  if ((cVar7 != '\0') || (param_3 != (FormatRange *)0x0)) {
    QTextEngine::format(pQVar23);
    QTextFormat::operator=((QTextFormat *)aQStack_580,(QTextFormat *)&local_4f0);
    QTextFormat::~QTextFormat((QTextFormat *)&local_4f0);
    if ((uVar3 & 8) != 0) {
      QTextFormat::clearProperty((QTextFormat *)aQStack_580,0x821);
      QTextFormat::clearProperty((QTextFormat *)aQStack_580,0x820);
      QTextFormat::clearProperty((QTextFormat *)aQStack_580,0x2010);
    }
    if (param_3 != (FormatRange *)0x0) {
      QTextFormat::merge((QTextFormat *)aQStack_580,(QTextFormat *)(param_3 + 8));
    }
    dVar25 = (double)local_468._0_4_;
    dVar24 = (double)local_420;
    iVar8 = FUN_0029800c(piVar12);
    adStack_4d8[0] = (double)iVar8 * 0.015625;
    local_4e8 = (double)iVar1 * 0.015625;
    local_4f0 = dVar25 * 0.015625;
    local_4e0 = dVar24 * 0.015625;
    FUN_00291f68(param_1,aQStack_5a8,aQStack_580,(QTextFormat *)&local_4f0);
    iVar8 = QTextFormat::intProperty((QTextFormat *)aQStack_580,0x2021);
    if (iVar8 - 1U < 2) {
      plVar16 = (long *)QFontPrivate::engineForScript(local_590[0],(uint)(byte)pQVar15[4]);
      iVar9 = (**(code **)(*plVar16 + 0xe8))();
      iVar10 = (**(code **)(*plVar16 + 0xf8))(plVar16);
      if (iVar8 == 2) {
        iVar8 = (iVar10 + iVar9) / 6 + iVar2;
      }
      else {
        iVar8 = iVar2 - (iVar10 + iVar9) / 2;
      }
      goto LAB_002936fc;
    }
  }
  iVar8 = iVar2;
LAB_002936fc:
  this_00 = *(QTextEngine **)(this + 8);
  if (((byte)pQVar15[5] & 0xf) < 7) {
    lVar14 = *(long *)(this_00 + 0x98);
    iVar9 = *(int *)pQVar15;
    lVar22 = *(long *)(lVar14 + 0x18);
    FUN_0027689c(local_550,lVar14 + 0x20,*(undefined4 *)(pQVar15 + 0x1c),
                 *(undefined2 *)(pQVar15 + 8));
    FUN_0027689c((QPen *)&local_520,local_550,local_430,local_42c - local_430);
    lVar17 = *(long *)(lVar14 + 0x58);
    iVar10 = local_424 - local_428;
    lVar21 = *(long *)(lVar17 + 0x10);
    lVar14 = (long)local_428;
    uVar18 = QTextEngine::fontEngine(this_00,pQVar15,(QFixed *)0x0,(QFixed *)0x0,(QFixed *)0x0);
    FUN_002875fc((QTextFormat *)&local_4f0,(QPen *)&local_520,(QFont *)local_590,
                 lVar17 + lVar21 + lVar14 * 2,iVar10,uVar18,aQStack_580);
    local_4b8 = lVar22 + (long)iVar9 * 2 + ((long)local_428 - (long)*(int *)pQVar15) * 2;
    local_4e8 = (double)CONCAT44(local_4e8._4_4_,local_420);
    local_4e0 = (double)(CONCAT71(local_4e0._1_7_,*(byte *)((long)piVar12 + 0x2b) >> 4) &
                        0xffffffffffffff01);
    FUN_0028767c((QTextFormat *)&local_4f0,pQVar15);
    dVar24 = (double)iVar8 * 0.015625;
    local_570 = (double)local_468._0_4_ * 0.015625;
    dStack_568 = dVar24;
    QTextFormat::penProperty((QTextFormat *)aQStack_580,0x2022);
    iVar8 = QPen::style((QPen *)&local_520);
    QPen::~QPen((QPen *)&local_520);
    if (iVar8 == 0) {
      if (cVar6 != '\0') {
        local_480 = 0;
      }
      FUN_0033f374(*(undefined8 *)param_1,&local_570,(QTextFormat *)&local_4f0,
                   *(undefined8 *)(this + 8));
    }
    else {
      QPainterPath::QPainterPath((QPainterPath *)aQStack_560);
      QPainterPath::setFillRule((QPainterPath *)aQStack_560,1);
      if (local_480 != 0) {
        (**(code **)(*local_478 + 0x78))
                  (local_570,dStack_568,local_478,auStack_4a8,(QPainterPath *)aQStack_560,
                   local_4e8._4_4_);
      }
      plVar16 = local_478;
      if (local_4e8._4_4_ != 0) {
        iVar8 = (**(code **)(*local_478 + 0x118))(local_478);
        dVar25 = (double)iVar8 * 0.015625;
        if ((local_4e8._4_4_ >> 5 & 1) != 0) {
          iVar8 = (**(code **)(*plVar16 + 0x120))(plVar16);
          dVar26 = dStack_568 + (double)iVar8 * 0.015625;
          local_510 = (double)(int)local_4e8 * 0.015625;
          local_520._0_4_ = SUB84(local_570,0);
          local_520._4_4_ = (undefined4)((ulong)local_570 >> 0x20);
          uStack_518 = SUB84(dVar26,0);
          local_514 = (undefined2)((ulong)dVar26 >> 0x20);
          uStack_512 = (undefined2)((ulong)dVar26 >> 0x30);
          dStack_508 = dVar25;
          QPainterPath::addRect((QPainterPath *)aQStack_560,(QRectF *)&local_520);
        }
        if ((local_4e8._4_4_ >> 4 & 1) != 0) {
          iVar8 = (**(code **)(*plVar16 + 0xe8))(plVar16);
          dVar26 = dStack_568 - ((double)iVar8 * 0.015625 + 1.0);
          local_510 = (double)(int)local_4e8 * 0.015625;
          local_520._0_4_ = SUB84(local_570,0);
          local_520._4_4_ = (undefined4)((ulong)local_570 >> 0x20);
          uStack_518 = SUB84(dVar26,0);
          local_514 = (undefined2)((ulong)dVar26 >> 0x20);
          uStack_512 = (undefined2)((ulong)dVar26 >> 0x30);
          dStack_508 = dVar25;
          QPainterPath::addRect((QPainterPath *)aQStack_560,(QRectF *)&local_520);
        }
        if ((local_4e8._4_4_ >> 6 & 1) != 0) {
          iVar8 = (**(code **)(*plVar16 + 0xe8))(plVar16);
          dVar26 = dStack_568 - ((double)iVar8 * 0.015625) / 3.0;
          local_510 = (double)(int)local_4e8 * 0.015625;
          local_520._0_4_ = SUB84(local_570,0);
          local_520._4_4_ = (undefined4)((ulong)local_570 >> 0x20);
          uStack_518 = SUB84(dVar26,0);
          local_514 = (undefined2)((ulong)dVar26 >> 0x20);
          uStack_512 = (undefined2)((ulong)dVar26 >> 0x30);
          dStack_508 = dVar25;
          QPainterPath::addRect((QPainterPath *)aQStack_560,(QRectF *)&local_520);
        }
      }
      QPainter::save(param_1);
      QPainter::setRenderHint(param_1,1,1);
      pQVar13 = (QPen *)QPainter::pen(param_1);
      iVar8 = QPen::style(pQVar13);
      if (iVar8 == 0) {
        QPainter::setBrush(param_1,0);
      }
      else {
        QPainter::pen(param_1);
        QPen::brush();
        QPainter::setBrush(param_1,(QBrush *)&local_520);
        QBrush::~QBrush((QBrush *)&local_520);
      }
      QTextFormat::penProperty((QTextFormat *)aQStack_580,0x2022);
      QPainter::setPen(param_1,(QPen *)&local_520);
      QPen::~QPen((QPen *)&local_520);
      QPainter::drawPath(param_1,(QPainterPath *)aQStack_560);
      QPainter::restore(param_1);
      QPainterPath::~QPainterPath((QPainterPath *)aQStack_560);
    }
    if (((byte)(((byte)pQVar15[5] & 0xf) - 5) < 2) &&
       ((*(uint *)(*(long *)(this + 8) + 0x60) & 1) != 0)) {
      QTextFormat::brushProperty((QTextFormat *)aQStack_580,0x821);
      if (*(int *)(local_5a0 + 4) != 0) {
        QPainter::setPen(param_1,(QColor *)(local_5a0 + 8));
      }
      uVar11 = 0xb0;
      if (((byte)pQVar15[5] & 0xf) == 5) {
        uVar11 = 0xb7;
      }
      pQVar19 = (QFont *)QPainter::font(param_1);
      QFont::QFont((QFont *)aQStack_560,pQVar19);
      QTextEngine::font(*(QScriptItem **)(this + 8));
      QPainter::setFont(param_1,(QFont *)&local_520);
      QFont::~QFont((QFont *)&local_520);
      local_520 = (double)local_468._0_4_ * 0.015625;
      uStack_518 = SUB84(dVar24,0);
      local_514 = (undefined2)((ulong)dVar24 >> 0x20);
      uStack_512 = (undefined2)((ulong)dVar24 >> 0x30);
      QString::QString(aQStack_598,uVar11);
      QPainter::drawText(param_1,(QPointF *)&local_520,aQStack_598);
      FUN_001f37ac(aQStack_598);
      QPainter::setPen(param_1,aQStack_5a8);
      QPainter::setFont(param_1,(QFont *)aQStack_560);
      QFont::~QFont((QFont *)aQStack_560);
      QBrush::~QBrush((QBrush *)&local_5a0);
    }
    QTextFormat::~QTextFormat((QTextFormat *)adStack_4d8);
  }
  else {
    cVar7 = FUN_002906c8(this_00);
    if (cVar7 != '\0') {
      QPainter::save(param_1);
      if ((((byte)pQVar15[5] & 0xf) == 8) && (*(long *)(*(long *)(this + 8) + 0x48) != 0)) {
        iVar8 = *(int *)(pQVar15 + 0x10);
        iVar9 = QTextFormat::intProperty((QTextFormat *)aQStack_580,0x2021);
        if (iVar9 == 4) {
          iVar8 = iVar1;
        }
        else {
          iVar9 = QTextFormat::intProperty((QTextFormat *)aQStack_580,0x2021);
          if (iVar9 == 5) {
            iVar8 = ((iVar2 + *piVar12) - *(int *)(pQVar15 + 0x10)) - *(int *)(pQVar15 + 0xc);
          }
          else {
            iVar8 = iVar2 - iVar8;
          }
        }
        local_4f0 = (double)local_468._0_4_ * 0.015625;
        local_4e0 = (double)local_420 * 0.015625;
        adStack_4d8[0] = (double)(*(int *)(pQVar15 + 0x10) + *(int *)(pQVar15 + 0xc)) * 0.015625;
        local_4e8 = (double)iVar8 * 0.015625;
        plVar16 = (long *)QTextDocument::documentLayout
                                    (*(QTextDocument **)(*(long *)(*(long *)(this + 8) + 0x48) + 8))
        ;
        lVar14 = *(long *)(this + 8);
        pcVar20 = *(code **)(*plVar16 + 0xa8);
        iVar8 = *(int *)pQVar15;
        local_5e0 = local_5e0 & 0xffffffff00000000 | (ulong)local_438;
        iVar9 = QTextBlock::position((QTextBlock *)(lVar14 + 0x48));
        (*pcVar20)(plVar16,param_1,(QTextFormat *)&local_4f0,local_5e0,lVar14,iVar8 + iVar9,
                   aQStack_580);
        if (param_3 != (FormatRange *)0x0) {
          QTextFormat::brushProperty((QTextFormat *)aQStack_580,0x822);
          if (*(int *)(local_550[0] + 4) != 0) {
            local_520._0_4_ = *(undefined4 *)(local_550[0] + 8);
            local_520._4_4_ = (undefined4)*(undefined8 *)(local_550[0] + 0xc);
            uStack_518 = (undefined4)((ulong)*(undefined8 *)(local_550[0] + 0xc) >> 0x20);
            local_514 = *(undefined2 *)(local_550[0] + 0x14);
            QColor::setAlpha((QColor *)&local_520,0x80);
            QPainter::fillRect(param_1,(QRectF *)&local_4f0,(QColor *)&local_520);
          }
          QBrush::~QBrush((QBrush *)local_550);
        }
      }
      else {
        QTextEngine::font(*(QScriptItem **)(this + 8));
        FUN_00287790((QTextFormat *)&local_4f0,pQVar15,(QFont *)local_550,aQStack_580);
        local_4e8 = (double)CONCAT44(local_4e8._4_4_,local_420);
        local_4c8 = 0;
        local_4c0 = 0;
        local_520 = (double)local_468._0_4_ * 0.015625;
        dVar24 = (double)iVar2 * 0.015625;
        uStack_518 = SUB84(dVar24,0);
        uVar11 = uStack_518;
        local_514 = (undefined2)((ulong)dVar24 >> 0x20);
        uVar4 = local_514;
        uStack_512 = (undefined2)((ulong)dVar24 >> 0x30);
        uVar5 = uStack_512;
        FUN_0033f374(*(undefined8 *)param_1,(QFontMetrics *)&local_520,(QTextFormat *)&local_4f0,
                     *(undefined8 *)(this + 8));
        if ((*(uint *)(*(long *)(this + 8) + 0x60) & 1) != 0) {
          QFontMetrics::QFontMetrics((QFontMetrics *)&local_520,(QFont *)local_550);
          iVar8 = QFontMetrics::horizontalAdvance((QFontMetrics *)&local_520,0x2192);
          QFontMetrics::~QFontMetrics((QFontMetrics *)&local_520);
          dVar25 = (double)local_420;
          dVar24 = dVar25 * 0.015625 - (double)iVar8;
          if (0.0 <= dVar24) {
            dVar24 = dVar24 * 0.5;
          }
          else {
            dVar27 = (double)local_468._0_4_;
            dVar26 = (double)piVar12[4] * 0.015625;
            iVar8 = FUN_0029800c(piVar12);
            uStack_518 = SUB84(dVar26,0);
            local_514 = (undefined2)((ulong)dVar26 >> 0x20);
            uStack_512 = (undefined2)((ulong)dVar26 >> 0x30);
            dStack_508 = (double)iVar8 * 0.015625;
            local_510 = dVar25 * 0.015625;
            local_520 = dVar27 * 0.015625;
            QPainter::setClipRect(param_1,(QFontMetrics *)&local_520,2);
          }
          QPainter::setFont(param_1,(QFont *)local_550);
          local_520 = dVar24 + (double)local_468._0_4_ * 0.015625;
          uStack_518 = uVar11;
          local_514 = uVar4;
          uStack_512 = uVar5;
          QString::QString(aQStack_560,0x2192);
          QPainter::drawText(param_1,(QPointF *)&local_520,aQStack_560);
          FUN_001f37ac(aQStack_560);
        }
        QTextFormat::~QTextFormat((QTextFormat *)adStack_4d8);
        QFont::~QFont((QFont *)local_550);
      }
      QPainter::restore(param_1);
    }
  }
  QTextFormat::~QTextFormat((QTextFormat *)aQStack_580);
  QFont::~QFont((QFont *)local_590);
  goto LAB_0029356c;
}

