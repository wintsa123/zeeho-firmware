// 功能：功能未能确认；可见对 QTextEngine::itemize、QPainterPath::QPainterPath 的调用。
// rea decompile_all
// name: QTextLayout::draw
// address: 0x293f1c
// body: available
// range: 0x293f1c-0x294a17 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QTextLayout::draw(QPainter*, QPointF const&, QVector<QTextLayout::FormatRange> const&, QRectF
   const&) const */

void __thiscall
QTextLayout::draw(QTextLayout *this,QPainter *param_1,QPointF *param_2,QVector *param_3,
                 QRectF *param_4)

{
  char cVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  long *plVar6;
  long lVar7;
  QScriptLine *pQVar8;
  QPen *pQVar9;
  QBrush *pQVar10;
  int iVar11;
  int iVar12;
  ulong uVar13;
  QTextEngine *this_00;
  int iVar14;
  int iVar15;
  int iVar16;
  undefined8 uVar17;
  int iVar18;
  double dVar19;
  double dVar20;
  double dVar21;
  double in_d3;
  double dVar22;
  double dVar23;
  undefined1 auVar24 [16];
  QRectF *local_5a8;
  long local_598;
  int local_574;
  uint local_568 [2];
  int local_560 [2];
  QPainterPath aQStack_558 [8];
  QPainterPath aQStack_550 [8];
  QBrush aQStack_548 [8];
  QPainterPath aQStack_540 [8];
  double local_538;
  double local_530;
  int local_528 [2];
  undefined8 local_520;
  undefined1 local_518 [16];
  int local_508;
  int local_504;
  QTextFormat aQStack_500 [16];
  double local_4f0;
  double local_4e8;
  double local_4e0;
  double local_4d8;
  undefined8 local_4d0;
  double dStack_4c8;
  double local_4c0;
  double dStack_4b8;
  double local_4b0;
  double local_4a8;
  double local_4a0;
  double local_498;
  double local_490;
  double local_488;
  double local_480;
  double local_478;
  double local_470;
  double local_468;
  double local_460;
  double dStack_458;
  int local_440;
  int local_43c;
  undefined1 auStack_418 [1048];
  
  this_00 = *(QTextEngine **)this;
  if (*(int *)(*(long *)this_00 + 4) == 0) {
    return;
  }
  if (*(long *)(this_00 + 0x98) == 0) {
    QTextEngine::itemize(this_00);
  }
  plVar6 = *(long **)this;
  dVar20 = (double)plVar6[0x10];
  dVar21 = *(double *)(param_2 + 8) + (double)plVar6[0x11];
  local_538 = *(double *)param_2 + dVar20;
  if ((*(double *)(param_4 + 0x10) <= 0.0) || (dVar20 = *(double *)(param_4 + 0x18), dVar20 <= 0.0))
  {
    iVar15 = 0x1fffffc0;
    iVar14 = -0x20000000;
  }
  else {
    iVar14 = (int)((*(double *)(param_4 + 8) - dVar21) * 64.0);
    iVar15 = (int)(dVar20 * 64.0) + iVar14;
  }
  local_574 = 0;
  iVar16 = *(int *)(*plVar6 + 4);
  local_530 = dVar21;
  for (iVar18 = 0; iVar18 < *(int *)(**(long **)this + 4); iVar18 = iVar18 + 1) {
    lVar7 = FUN_0029813c(*(long **)this,iVar18);
    if (iVar15 < *(int *)(lVar7 + 0x10)) goto LAB_00294030;
    iVar2 = FUN_0029800c();
    if (iVar2 + *(int *)(lVar7 + 0x10) < iVar14) {
      local_574 = iVar18;
    }
  }
  iVar18 = iVar16;
LAB_00294030:
  QPainterPath::QPainterPath(aQStack_558);
  QPainterPath::QPainterPath(aQStack_550);
  local_598 = 0;
  do {
    lVar7 = *(long *)param_3;
    if (*(int *)(lVar7 + 4) <= (int)local_598) {
      QPainterPath::operator-(aQStack_558,aQStack_550);
      cVar1 = QPainterPath::isEmpty((QPainterPath *)&local_4f0);
      if (cVar1 == '\0') {
        QPainter::save(param_1);
        QPainter::setClipPath(param_1,(QPainterPath *)&local_4f0,2);
        QTextCharFormat::QTextCharFormat((QTextCharFormat *)&local_468);
        local_470 = NAN;
        ::QVariant::QVariant((QVariant *)&local_490,true);
        QTextFormat::setProperty((QTextFormat *)&local_468,0x513,(QVariant *)&local_490);
        ::QVariant::~QVariant((QVariant *)&local_490);
        for (iVar15 = local_574; iVar15 < iVar18; iVar15 = iVar15 + 1) {
          local_488 = *(double *)this;
          local_490 = (double)CONCAT44(local_490._4_4_,iVar15);
          QTextLine::draw((QTextLine *)&local_490,param_1,(QPointF *)&local_538,
                          (FormatRange *)&local_470);
        }
        QPainter::restore(param_1);
        QTextFormat::~QTextFormat((QTextFormat *)&local_468);
      }
      cVar1 = QPainterPath::isEmpty(aQStack_558);
      if (cVar1 == '\0') {
        QPainter::save(param_1);
        QPainterPath::QPainterPath((QPainterPath *)&local_4d0);
        local_470 = (double)boundingRect(this);
        local_4b0 = local_470 + local_538;
        local_4a8 = dVar20 + local_530;
        dVar19 = 8388607.0;
        local_4a0 = 8388607.0 - local_4b0;
        local_468 = dVar20;
        local_460 = dVar21;
        dStack_458 = in_d3;
        if ((*(double *)(param_4 + 0x10) != 0.0) || (*(double *)(param_4 + 0x18) != 0.0)) {
          dVar20 = local_530;
          local_498 = in_d3;
          local_4b0 = (double)QRectF::operator&((QRectF *)&local_4b0,param_4);
          local_4a8 = dVar19;
          local_4a0 = dVar20;
          local_490 = local_4b0;
          local_488 = dVar19;
          local_480 = dVar20;
          local_478 = in_d3;
          local_470 = local_4b0;
          local_468 = dVar19;
          local_460 = dVar20;
          dStack_458 = in_d3;
        }
        local_498 = dStack_458;
        QPainterPath::addRect((QPainterPath *)&local_4d0,(QRectF *)&local_4b0);
        QPainterPath::operator-=((QPainterPath *)&local_4d0,aQStack_558);
        QPainter::setClipPath(param_1,(QPainterPath *)&local_4d0,2);
        QPainterPath::~QPainterPath((QPainterPath *)&local_4d0);
      }
      for (; local_574 < iVar18; local_574 = local_574 + 1) {
        local_4a8 = *(double *)this;
        local_4b0 = (double)CONCAT44(local_4b0._4_4_,local_574);
        QTextLine::draw((QTextLine *)&local_4b0,param_1,(QPointF *)&local_538,(FormatRange *)0x0);
      }
      cVar1 = QPainterPath::isEmpty(aQStack_558);
      if (cVar1 == '\0') {
        QPainter::restore(param_1);
      }
      if (((byte)(*(QTextEngine **)this)[0x90] >> 1 & 1) == 0) {
        QTextEngine::freeMemory(*(QTextEngine **)this);
      }
      QPainterPath::~QPainterPath((QPainterPath *)&local_4f0);
      QPainterPath::~QPainterPath(aQStack_550);
      QPainterPath::~QPainterPath(aQStack_558);
      return;
    }
    FUN_00298110((FormatRange *)&local_508,lVar7 + *(long *)(lVar7 + 0x10) + local_598 * 0x18);
    QTextFormat::brushProperty(aQStack_500,0x820);
    QPainterPath::QPainterPath(aQStack_540);
    QPainterPath::setFillRule(aQStack_540,1);
    for (iVar15 = local_574; iVar15 < iVar18; iVar15 = iVar15 + 1) {
      uVar17 = *(undefined8 *)this;
      pQVar8 = (QScriptLine *)FUN_0029813c(uVar17,iVar15);
      local_528[0] = iVar15;
      local_520 = uVar17;
      local_4f0 = (double)QTextLine::naturalTextRect((QTextLine *)local_528);
      local_4f0 = local_4f0 + local_538;
      local_4e8 = dVar20 + local_530;
      local_4e0 = dVar21;
      local_4d8 = in_d3;
      iVar3 = QTextEngine::leadingSpaceWidth(*(QTextEngine **)this,pQVar8);
      iVar2 = local_508;
      dVar20 = 0.0;
      iVar16 = *(int *)(pQVar8 + 0x20);
      local_4f0 = local_4f0 + 0.0;
      iVar14 = local_508 + local_504;
      local_4e8 = local_4e8 + 0.0;
      dVar19 = local_4e0 + (double)iVar3 * 0.015625;
      local_4d8 = local_4d8 + 0.0;
      dVar21 = local_4e0;
      if (iVar16 <= iVar14) {
        plVar6 = *(long **)this;
        uVar4 = (uint)(*(int *)(*plVar6 + 4) + -1 == iVar15);
        iVar3 = (int)((long)((ulong)*(uint *)(pQVar8 + 0x28) << 0x24) >> 0x24) + uVar4 + iVar16;
        if (local_508 < iVar3) {
          local_4e0 = dVar19;
          if (((*(uint *)(pQVar8 + 0x28) & 0xfffffff) == 0) ||
             (local_508 < iVar16 && iVar3 <= iVar14)) {
            local_470 = (double)FUN_00291f24(&local_4f0,param_4);
            local_468 = dVar20;
            local_460 = dVar21;
            dStack_458 = in_d3;
            QPainterPath::addRect(aQStack_540,(QRectF *)&local_470);
          }
          else {
            local_4d0 = FUN_00291f24(&local_4f0,param_4);
            dStack_4c8 = dVar20;
            local_4c0 = dVar21;
            dStack_4b8 = in_d3;
            lVar7 = FUN_00298310(plVar6,iVar15);
            FUN_0028f744((QRectF *)&local_470,plVar6,iVar15,&local_538,(FormatRange *)&local_508);
            dVar19 = local_530 + (double)*(int *)(lVar7 + 0x10) * 0.015625;
            iVar5 = FUN_0029800c(lVar7);
            uVar13 = (ulong)local_468 & 0xffffffff;
            iVar11 = 0;
            while( true ) {
              local_5a8 = (QRectF *)&local_490;
              iVar12 = (int)uVar13;
              if (local_440 + -1 <= local_43c) break;
              FUN_0028af40((QRectF *)&local_470);
              local_568[0] = 0;
              local_560[0] = 0;
              cVar1 = FUN_00287b04((QRectF *)&local_470,local_568,local_560);
              if (cVar1 != '\0') {
                if (iVar12 + iVar11 == local_568[0]) {
                  iVar11 = iVar11 + local_560[0];
                }
                else {
                  if (0 < iVar11) {
                    local_490 = (double)iVar12 * 0.015625;
                    local_480 = (double)iVar11 * 0.015625;
                    local_488 = dVar19;
                    local_478 = (double)iVar5 * 0.015625;
                    local_4b0 = (double)QRectF::operator&((QRectF *)&local_4d0,local_5a8);
                    local_4a8 = dVar20;
                    local_4a0 = dVar21;
                    local_498 = in_d3;
                    auVar24 = QRectF::toAlignedRect();
                    local_518 = auVar24;
                    FUN_0024c478(local_5a8,local_518);
                    QPainterPath::addRect(aQStack_540,local_5a8);
                  }
                  uVar13 = (ulong)local_568[0];
                  iVar11 = local_560[0];
                }
              }
            }
            if (0 < iVar11) {
              local_490 = (double)iVar12 * 0.015625;
              local_480 = (double)iVar11 * 0.015625;
              local_488 = dVar19;
              local_478 = (double)iVar5 * 0.015625;
              local_4b0 = (double)QRectF::operator&((QRectF *)&local_4d0,(QRectF *)&local_490);
              local_4a8 = dVar20;
              local_4a0 = dVar21;
              local_498 = in_d3;
              auVar24 = QRectF::toAlignedRect();
              local_518 = auVar24;
              FUN_0024c478((QRectF *)&local_490,local_518);
              QPainterPath::addRect(aQStack_540,(QRectF *)&local_490);
            }
            FUN_00298154(auStack_418);
          }
          cVar1 = QTextFormat::boolProperty((int)(FormatRange *)&local_508 + 8);
          if (cVar1 == '\0') {
            dVar19 = local_4e0;
            if ((uVar4 != 0 && iVar3 <= iVar14) && ((*(uint *)(*(long *)this + 0x60) >> 1 & 1) == 0)
               ) {
              local_490 = local_4f0 + local_4e0;
              local_488 = local_4e8;
              local_480 = local_4d8 * 0.25;
              dVar20 = local_4d8;
              goto LAB_00294480;
            }
          }
          else {
            local_4b0 = (double)QTextLine::rect((QTextLine *)local_528);
            dVar22 = local_538 + local_4b0;
            dVar23 = local_530 + dVar20;
            local_4a8 = dVar20;
            local_4a0 = dVar21;
            local_498 = in_d3;
            if (iVar3 <= iVar14) {
              dVar20 = local_4f0 + local_4e0;
              in_d3 = (dVar23 + in_d3) - local_4e8;
              local_488 = local_4e8;
              local_480 = ((8388607.0 - dVar22) + dVar22) - dVar20;
              dVar21 = local_4e8;
              local_490 = dVar20;
              local_478 = in_d3;
              local_470 = (double)FUN_00291f24(&local_490,param_4);
              local_468 = dVar20;
              local_460 = dVar21;
              dStack_458 = in_d3;
              QPainterPath::addRect(aQStack_540,(QRectF *)&local_470);
            }
            dVar19 = local_4e0;
            if (iVar2 < iVar16) {
              local_480 = local_4f0 - dVar22;
              dVar20 = (local_4e8 + local_4d8) - dVar23;
              local_490 = dVar22;
              local_488 = dVar23;
LAB_00294480:
              local_478 = dVar20;
              local_470 = (double)FUN_00291f24(&local_490,param_4);
              local_468 = dVar20;
              local_460 = dVar21;
              dStack_458 = in_d3;
              QPainterPath::addRect(aQStack_540,(QRectF *)&local_470);
              dVar19 = local_4e0;
            }
          }
        }
      }
      local_4e0 = dVar19;
    }
    pQVar9 = (QPen *)QPainter::pen(param_1);
    QPen::QPen((QPen *)&local_4b0,pQVar9);
    pQVar10 = (QBrush *)QPainter::brush(param_1);
    QBrush::QBrush((QBrush *)&local_490,pQVar10);
    QTextFormat::penProperty(aQStack_500,0x810);
    QPainter::setPen(param_1,(QPen *)&local_470);
    QPen::~QPen((QPen *)&local_470);
    QTextFormat::brushProperty(aQStack_500,0x820);
    QPainter::setBrush(param_1,(QBrush *)&local_470);
    QBrush::~QBrush((QBrush *)&local_470);
    QPainter::drawPath(param_1,aQStack_540);
    QPainter::setPen(param_1,(QPen *)&local_4b0);
    QPainter::setBrush(param_1,(QBrush *)&local_490);
    QBrush::~QBrush((QBrush *)&local_490);
    QPen::~QPen((QPen *)&local_4b0);
    QTextFormat::brushProperty(aQStack_500,0x821);
    iVar15 = *(int *)((long)local_470 + 4);
    QBrush::~QBrush((QBrush *)&local_470);
    QTextFormat::brushProperty(aQStack_500,0x820);
    iVar14 = *(int *)((long)local_470 + 4);
    QBrush::~QBrush((QBrush *)&local_470);
    if (iVar14 != 0) {
      QTextFormat::property(aQStack_500,0x820);
      QTextFormat::setProperty(aQStack_500,0x822,(QVariant *)&local_470);
      ::QVariant::~QVariant((QVariant *)&local_470);
      QBrush::QBrush((QBrush *)&local_490);
      QBrush::operator_cast_to_QVariant((QBrush *)&local_490);
      QTextFormat::setProperty(aQStack_500,0x820,(QVariant *)&local_470);
      ::QVariant::~QVariant((QVariant *)&local_470);
      QBrush::~QBrush((QBrush *)&local_490);
      QTextFormat::clearProperty(aQStack_500,0x810);
    }
    ::QVariant::QVariant((QVariant *)&local_470,iVar15 == 0);
    QTextFormat::setProperty(aQStack_500,0x5012,(QVariant *)&local_470);
    ::QVariant::~QVariant((QVariant *)&local_470);
    if (iVar14 == 0 && iVar15 != 0) {
      QPainterPath::operator&(aQStack_550,aQStack_540);
      cVar1 = QPainterPath::isEmpty((QPainterPath *)&local_470);
      QPainterPath::~QPainterPath((QPainterPath *)&local_470);
      if (cVar1 != '\0') goto LAB_0029471c;
      QPainterPath::~QPainterPath(aQStack_540);
      QBrush::~QBrush(aQStack_548);
    }
    else {
LAB_0029471c:
      QPainter::save(param_1);
      QPainter::setClipPath(param_1,aQStack_540,2);
      for (iVar16 = local_574; iVar16 < iVar18; iVar16 = iVar16 + 1) {
        local_468 = *(double *)this;
        local_470 = (double)CONCAT44(local_470._4_4_,iVar16);
        QTextLine::draw((QTextLine *)&local_470,param_1,(QPointF *)&local_538,
                        (FormatRange *)&local_508);
      }
      QPainter::restore(param_1);
      if (iVar15 == 0) {
        if (iVar14 != 0) {
          QPainterPath::operator-=(aQStack_550,aQStack_540);
        }
      }
      else {
        QPainterPath::operator+=(aQStack_550,aQStack_540);
      }
      QPainterPath::operator+=(aQStack_558,aQStack_540);
      QPainterPath::~QPainterPath(aQStack_540);
      QBrush::~QBrush(aQStack_548);
    }
    QTextFormat::~QTextFormat(aQStack_500);
    local_598 = local_598 + 1;
  } while( true );
}

