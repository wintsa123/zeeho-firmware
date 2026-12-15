// 功能：QPainter：绘制 StaticText。
// rea decompile_all
// name: QPainter::drawStaticText
// address: 0x33e780
// body: available
// range: 0x33e780-0x33ecdf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QPainter::drawStaticText(QPointF const&, QStaticText const&) */

void QPainter::drawStaticText(QPointF *param_1,QStaticText *param_2)

{
  QColor *this;
  bool bVar1;
  char cVar2;
  int iVar3;
  QPen *this_00;
  long lVar4;
  QFont *pQVar5;
  long *plVar6;
  long lVar7;
  long lVar8;
  uint *puVar9;
  byte bVar10;
  QFixedPoint *pQVar11;
  long lVar12;
  long lVar13;
  long lVar14;
  long lVar15;
  QFontEngine *pQVar16;
  double in_d1;
  double dVar17;
  double dVar18;
  double dVar19;
  double dVar20;
  double dVar21;
  double dVar22;
  double dVar23;
  QPen aQStack_90 [8];
  double local_88;
  double local_80;
  undefined4 local_78;
  undefined8 local_74;
  undefined2 local_6c;
  undefined4 local_68;
  undefined8 local_64;
  undefined2 local_5c;
  long local_58 [11];
  
  lVar15 = *(long *)param_1;
  if (*(long *)(lVar15 + 0xa8) == 0) {
    return;
  }
  QStaticText::text();
  if (*(int *)(local_58[0] + 4) == 0) {
    bVar1 = true;
  }
  else {
    this_00 = (QPen *)pen((QPainter *)param_1);
    iVar3 = QPen::style(this_00);
    bVar1 = iVar3 == 0;
  }
  FUN_001f37ac((QTransform *)local_58);
  if (bVar1) {
    return;
  }
  lVar4 = FUN_002ca13c();
  pQVar5 = (QFont *)font((QPainter *)param_1);
  cVar2 = QFont::operator!=(pQVar5,(QFont *)(lVar4 + 0x10));
  if (cVar2 != '\0') {
    pQVar5 = (QFont *)font((QPainter *)param_1);
    QFont::operator=((QFont *)(lVar4 + 0x10),pQVar5);
    *(byte *)(lVar4 + 0xe0) = *(byte *)(lVar4 + 0xe0) | 1;
  }
  plVar6 = (long *)QFontPrivate::engineForScript(*(QFontPrivate **)(lVar4 + 0x10),2);
  if ((int)plVar6[1] == 1) {
    plVar6 = *(long **)(plVar6[0x16] + *(long *)(plVar6[0x16] + 0x10));
  }
  if (((*(long *)(lVar15 + 0xb8) == 0) || (cVar2 = QTransform::isAffine(), cVar2 == '\0')) ||
     (cVar2 = (**(code **)(*plVar6 + 0x150))(plVar6,*(long *)(lVar15 + 0x10) + 0xd0), cVar2 == '\0')
     ) {
    pen((QPainter *)param_1);
    QPen::color();
    FUN_002ca9e4(lVar4,param_2,param_1,(QTransform *)local_58);
    return;
  }
  cVar2 = (**(code **)(**(long **)(lVar15 + 0xb8) + 400))
                    (*(long **)(lVar15 + 0xb8),plVar6,*(long *)(lVar15 + 0x10) + 0xd0);
  bVar10 = *(byte *)(lVar4 + 0xe0);
  if ((bVar10 >> 4 & 1) == 0) {
    if (cVar2 == '\0') {
      bVar10 = bVar10 | 0x10;
LAB_0033e948:
      *(byte *)(lVar4 + 0xe0) = bVar10 | 1;
    }
  }
  else if (cVar2 != '\0') {
    bVar10 = bVar10 & 0xef;
    goto LAB_0033e948;
  }
  local_88 = *(double *)param_2;
  local_80 = *(double *)(param_2 + 8);
  if ((*(byte *)(lVar4 + 0xe0) >> 4 & 1) == 0) {
    local_88 = (double)QTransform::map((QTransform *)(*(long *)(lVar15 + 0x10) + 0xd0),
                                       (QPointF *)&local_88);
    local_80 = in_d1;
  }
  QTransform::QTransform((QTransform *)local_58);
  iVar3 = FUN_003406e4(*(long *)(lVar15 + 0x10) + 0xd0);
  if ((0 < iVar3) && ((*(byte *)(lVar4 + 0xe0) >> 4 & 1) == 0)) {
    lVar8 = *(long *)(lVar15 + 0x10);
    dVar17 = *(double *)(lVar8 + 0xd0);
    dVar18 = *(double *)(lVar8 + 0xd8);
    dVar20 = *(double *)(lVar8 + 0xe0);
    dVar21 = *(double *)(lVar8 + 0xe8);
    dVar19 = *(double *)(lVar8 + 0x100);
    dVar22 = *(double *)(lVar8 + 0x108);
    dVar23 = *(double *)(lVar8 + 0x110);
    QTransform::operator=((QTransform *)local_58,(QTransform *)(lVar8 + 0xd0));
    QTransform::setMatrix(dVar17,dVar18,dVar19,dVar20,dVar21,dVar22,0.0,0.0,dVar23);
  }
  bVar10 = *(byte *)(lVar4 + 0xe0);
  if ((bVar10 >> 4 & 1) == 0) {
    cVar2 = QTransform::operator!=
                      ((QTransform *)(lVar4 + 0x48),(QTransform *)(*(long *)(lVar15 + 0x10) + 0xd0))
    ;
    if (cVar2 == '\0') goto LAB_0033e9f8;
    QTransform::operator=
              ((QTransform *)(lVar4 + 0x48),(QTransform *)(*(long *)(lVar15 + 0x10) + 0xd0));
  }
  else {
LAB_0033e9f8:
    if ((bVar10 & 1) == 0) goto LAB_0033e9fc;
  }
  FUN_002caec4(lVar4);
LAB_0033e9fc:
  cVar2 = FUN_001fe50c((QPointF *)&local_88,lVar4 + 0x38);
  if (cVar2 != '\0') {
    iVar3 = *(int *)(lVar4 + 0xa8);
    dVar17 = *(double *)(lVar4 + 0x38);
    dVar18 = *(double *)(lVar4 + 0x40);
    for (lVar8 = 0; (int)lVar8 < iVar3; lVar8 = lVar8 + 1) {
      plVar6 = (long *)(*(long *)(lVar4 + 0xa0) + lVar8 * 0x50);
      lVar7 = plVar6[2];
      for (lVar12 = 0; (int)lVar12 < (int)lVar7; lVar12 = lVar12 + 1) {
        lVar13 = lVar12 * 8;
        lVar14 = *plVar6;
        *(int *)(lVar14 + lVar13) =
             *(int *)(lVar14 + lVar13) + ((int)(local_88 * 64.0) - (int)(dVar17 * 64.0));
        *(int *)(lVar14 + lVar13 + 4) =
             *(int *)(lVar14 + lVar13 + 4) + ((int)(local_80 * 64.0) - (int)(dVar18 * 64.0));
      }
      *(byte *)(plVar6 + 7) = *(byte *)(plVar6 + 7) | 2;
    }
    *(double *)(lVar4 + 0x38) = local_88;
    *(double *)(lVar4 + 0x40) = local_80;
  }
  QPen::QPen(aQStack_90,(QPen *)(*(long *)(lVar15 + 0x10) + 0x40));
  QPen::color();
  if (((DAT_004a30a0 & 1) == 0) && (iVar3 = __cxa_guard_acquire(&DAT_004a30a0), iVar3 != 0)) {
    QColor::setRgb((QColor *)&DAT_004a30a8,0,0,0,0);
    __cxa_guard_release(&DAT_004a30a0);
  }
  for (lVar8 = 0; (int)lVar8 < *(int *)(lVar4 + 0xa8); lVar8 = lVar8 + 1) {
    lVar7 = *(long *)(lVar4 + 0xa0);
    lVar12 = lVar7 + lVar8 * 0x50;
    this = (QColor *)(lVar12 + 0x28);
    if (((*(int *)(lVar12 + 0x28) == 0) ||
        (cVar2 = QColor::operator!=((QColor *)&local_78,this), cVar2 == '\0')) ||
       (cVar2 = QColor::operator!=(this,(QColor *)&DAT_004a30a8), cVar2 == '\0')) {
      cVar2 = QColor::operator==(this,(QColor *)&DAT_004a30a8);
      if (cVar2 != '\0') {
        setPen((QPainter *)param_1,aQStack_90);
        QPen::color();
        local_78 = local_68;
        local_74 = local_64;
        local_6c = local_5c;
      }
    }
    else {
      setPen((QPainter *)param_1,this);
      QColor::operator=((QColor *)&local_78,this);
    }
    (**(code **)(**(long **)(lVar15 + 0xb8) + 0x160))(*(long **)(lVar15 + 0xb8),lVar12);
    puVar9 = *(uint **)(lVar12 + 8);
    iVar3 = *(int *)(lVar12 + 0x10);
    pQVar11 = *(QFixedPoint **)(lVar7 + lVar8 * 0x50);
    pQVar16 = *(QFontEngine **)(lVar12 + 0x40);
    QTextCharFormat::QTextCharFormat((QTextCharFormat *)&local_68);
    qt_draw_decoration_for_glyphs
              ((QPainter *)param_1,puVar9,pQVar11,iVar3,pQVar16,(QFont *)(lVar4 + 0x10),
               (QTextCharFormat *)&local_68);
    QTextFormat::~QTextFormat((QTextFormat *)&local_68);
  }
  QPen::color();
  cVar2 = QColor::operator!=((QColor *)&local_78,(QColor *)&local_68);
  if (cVar2 != '\0') {
    setPen((QPainter *)param_1,aQStack_90);
  }
  if (((*(byte *)(lVar4 + 0xe0) >> 4 & 1) == 0) &&
     (iVar3 = FUN_003406e4((QTransform *)local_58), 0 < iVar3)) {
    QTransform::operator=((QTransform *)(*(long *)(lVar15 + 0x10) + 0xd0),(QTransform *)local_58);
  }
  QPen::~QPen(aQStack_90);
  return;
}

