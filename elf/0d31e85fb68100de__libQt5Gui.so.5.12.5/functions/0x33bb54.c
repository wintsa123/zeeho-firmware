// 功能：功能未能确认；可见对 QPainterPath::isEmpty、QTransform::map 的调用。
// rea decompile_all
// name: qt_draw_helper
// address: 0x33bb54
// body: available
// range: 0x33bb54-0x33bb57 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* qt_draw_helper(QPainterPrivate*, QPainterPath const&, QPainterPrivate::DrawOperation) */

void qt_draw_helper(undefined1 param_1_00 [16],double param_2_00,double param_3,double param_4,
                   undefined8 *param_1,QPainterPath *param_2,uint param_7)

{
  QTransform *pQVar1;
  uint uVar2;
  byte bVar3;
  bool bVar4;
  char cVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  long lVar9;
  uint uVar10;
  long *plVar11;
  long lVar12;
  code *pcVar13;
  QPainter *this;
  double dVar14;
  double dVar15;
  undefined1 auVar16 [16];
  QPainterPath aQStack_210 [8];
  QPainterPath aQStack_208 [8];
  undefined1 auStack_200 [16];
  double dStack_1f0;
  double dStack_1e8;
  double dStack_1e0;
  double dStack_1d8;
  undefined8 uStack_1d0;
  double dStack_1c8;
  double dStack_1c0;
  double dStack_1b8;
  double dStack_1b0;
  double dStack_1a8;
  double dStack_1a0;
  double dStack_198;
  undefined8 uStack_190;
  double dStack_188;
  double dStack_180;
  double dStack_178;
  undefined8 uStack_170;
  double dStack_168;
  double dStack_160;
  double dStack_158;
  undefined8 uStack_150;
  double dStack_148;
  double dStack_140;
  double dStack_138;
  undefined8 uStack_130;
  double dStack_128;
  double dStack_120;
  double dStack_118;
  undefined8 uStack_110;
  double dStack_108;
  double dStack_100;
  double dStack_f8;
  double dStack_f0;
  double dStack_e8;
  double dStack_e0;
  double dStack_d8;
  double dStack_d0;
  double dStack_c8;
  double dStack_c0;
  double dStack_b8;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  double dStack_a0;
  double dStack_98;
  undefined8 uStack_58;
  double dStack_50;
  double dStack_48;
  double dStack_40;
  
  cVar5 = QPainterPath::isEmpty(param_2);
  if (cVar5 != '\0') {
    return;
  }
  uVar2 = *(uint *)(param_1[2] + 0x1c0);
  if (param_1[0x17] == 0) {
    if ((uVar2 >> 0x10 & 1) == 0) {
      uVar10 = 0;
    }
    else {
      uVar10 = (*(uint *)(param_1[0x15] + 0x10) ^ 2) >> 1 & 1;
    }
  }
  else {
    uVar10 = 1;
  }
  if (((uVar2 & 0xeffeffff) == 0) && (uVar10 == 0)) {
    FUN_003382c0(param_1,param_2,param_7);
    return;
  }
  if ((uVar2 >> 0x1e & 1) != 0) {
    FUN_0033b860(param_1,param_2,param_7);
    return;
  }
  this = (QPainter *)*param_1;
  QTransform::map((QPainterPath *)(param_1[2] + 0xd0));
  dStack_1f0 = (double)QPainterPath::boundingRect(aQStack_210);
  uStack_1d0 = 0;
  dStack_1c8 = 0.0;
  dStack_1c0 = 0.0;
  dStack_1b8 = 0.0;
  bVar4 = false;
  dStack_1e8 = param_2_00;
  dStack_1e0 = param_3;
  dStack_1d8 = param_4;
  if (((param_7 & 1) == 0) || (iVar6 = QPen::style((QPen *)(param_1[2] + 0x40)), iVar6 == 0)) {
LAB_0033aed8:
    dVar14 = 0.0;
  }
  else {
    dVar14 = (double)QPen::widthF((QPen *)(param_1[2] + 0x40));
    if (dVar14 != 0.0) {
      iVar6 = QTransform::type((QTransform *)(param_1[2] + 0xd0));
      if (iVar6 < 3) {
        dVar15 = dVar14 * *(double *)(param_1[2] + 0xd0) * 0.5;
        if (dVar15 < 0.0) {
          dVar15 = -dVar15;
        }
        dVar14 = dVar14 * *(double *)(param_1[2] + 0xe8) * 0.5;
        if (dVar14 < 0.0) {
          dVar14 = -dVar14;
        }
        bVar4 = true;
        goto LAB_0033aee0;
      }
      bVar4 = true;
      QPainterPathStroker::QPainterPathStroker((QPainterPathStroker *)&dStack_d0);
      QPainterPathStroker::setWidth((QPainterPathStroker *)&dStack_d0,dVar14);
      uVar8 = QPen::joinStyle((QPen *)(param_1[2] + 0x40));
      QPainterPathStroker::setJoinStyle((QPainterPathStroker *)&dStack_d0,uVar8);
      uVar8 = QPen::capStyle((QPen *)(param_1[2] + 0x40));
      QPainterPathStroker::setCapStyle((QPainterPathStroker *)&dStack_d0,uVar8);
      QPainterPathStroker::createStroke((QPainterPath *)&dStack_d0);
      QTransform::map((QPainterPath *)(param_1[2] + 0xd0));
      uStack_1d0 = QPainterPath::boundingRect((QPainterPath *)&uStack_58);
      dStack_1c8 = param_2_00;
      dStack_1c0 = param_3;
      dStack_1b8 = param_4;
      QPainterPath::~QPainterPath((QPainterPath *)&uStack_58);
      QPainterPath::~QPainterPath((QPainterPath *)&uStack_b0);
      QPainterPathStroker::~QPainterPathStroker((QPainterPathStroker *)&dStack_d0);
      goto LAB_0033aed8;
    }
    bVar4 = true;
    dVar14 = 1.0;
  }
  dVar15 = dVar14;
LAB_0033aee0:
  auStack_200._0_8_ = 0;
  auStack_200._8_8_ = 0xffffffffffffffff;
  if ((dStack_1c0 <= 0.0) || (dStack_1b8 <= 0.0)) {
    dStack_c8 = dStack_1e8 - dVar14;
    dStack_b8 = dVar14 + dStack_1d8 + dVar14;
    param_4 = dVar15 + dStack_1e0 + dVar15;
    dVar15 = dStack_1f0 - dVar15;
    dVar14 = dStack_1f0;
    dStack_d0 = dVar15;
    dStack_c0 = param_4;
    iVar6 = FUN_002a89d0(param_1[0x12]);
    iVar7 = FUN_002a89e0(param_1[0x12]);
    uStack_b0 = 0;
    uStack_a8 = 0;
    dStack_a0 = (double)iVar6;
    dStack_98 = (double)iVar7;
    uStack_58 = QRectF::operator&((QRectF *)&dStack_d0,(QRectF *)&uStack_b0);
    uStack_130 = uStack_58;
    dStack_128 = dVar15;
    dStack_120 = dVar14;
    dStack_118 = param_4;
    uStack_110 = uStack_58;
    dStack_108 = dVar15;
    dStack_100 = dVar14;
    dStack_f8 = param_4;
  }
  else {
    dVar14 = dStack_1b8;
    iVar6 = FUN_002a89d0(param_1[0x12]);
    iVar7 = FUN_002a89e0(param_1[0x12]);
    uStack_b0 = 0;
    uStack_a8 = 0;
    dStack_a0 = (double)iVar6;
    dStack_98 = (double)iVar7;
    uStack_58 = QRectF::operator&((QRectF *)&uStack_1d0,(QRectF *)&uStack_b0);
    uStack_170 = uStack_58;
    dStack_168 = dVar15;
    dStack_160 = dVar14;
    dStack_158 = param_4;
    uStack_150 = uStack_58;
    dStack_148 = dVar15;
    dStack_140 = dVar14;
    dStack_138 = param_4;
  }
  dStack_50 = dVar15;
  dStack_48 = dVar14;
  dStack_40 = param_4;
  auStack_200 = QRectF::toAlignedRect();
  cVar5 = QPainter::hasClipping(this);
  if (cVar5 != '\0') {
    lVar12 = *(long *)(param_1[2] + 0x70) + *(long *)(*(long *)(param_1[2] + 0x70) + 0x10);
    lVar9 = FUN_00334894();
    do {
      if (lVar9 == lVar12) {
        bVar3 = *(byte *)(param_1 + 0x10);
        pQVar1 = (QTransform *)(param_1 + 5);
        FUN_00332b08((QRectF *)&uStack_b0,pQVar1);
        *(byte *)(param_1 + 0x10) = *(byte *)(param_1 + 0x10) | 1;
        QTransform::QTransform((QTransform *)&uStack_58);
        FUN_003406cc(pQVar1,(QPainterPath *)&uStack_58);
        QPainter::clipPath();
        uStack_190 = QPainterPath::boundingRect(aQStack_208);
        dStack_188 = dVar15;
        dStack_180 = dVar14;
        dStack_178 = param_4;
        FUN_0024c478((QPainterPath *)&uStack_58,auStack_200);
        dStack_1b0 = (double)QRectF::operator&((QRectF *)&uStack_190,(QRectF *)&uStack_58);
        dStack_1a8 = dVar15;
        dStack_1a0 = dVar14;
        dStack_198 = param_4;
        dStack_f0 = dStack_1b0;
        dStack_e8 = dVar15;
        dStack_e0 = dVar14;
        dStack_d8 = param_4;
        dStack_d0 = dStack_1b0;
        dStack_c8 = dVar15;
        dStack_c0 = dVar14;
        dStack_b8 = param_4;
        auVar16 = QRectF::toAlignedRect();
        *(byte *)(param_1 + 0x10) = *(byte *)(param_1 + 0x10) & 0xfe | bVar3 & 1;
        auStack_200 = auVar16;
        QTransform::operator=(pQVar1,(QTransform *)&uStack_b0);
        QPainterPath::~QPainterPath(aQStack_208);
        break;
      }
      pQVar1 = (QTransform *)(lVar12 + 8);
      lVar12 = lVar12 + 0xa8;
      iVar6 = QTransform::type(pQVar1);
    } while (iVar6 != 0x10);
  }
  if (-1 < (int)(auStack_200._8_4_ - auStack_200._0_4_)) {
    if (-1 < (int)(auStack_200._12_4_ - auStack_200._4_4_)) {
      QImage::QImage((QImage *)&uStack_190,(auStack_200._8_4_ - auStack_200._0_4_) + 1,
                     (auStack_200._12_4_ - auStack_200._4_4_) + 1,6);
      QImage::fill((QImage *)&uStack_190,0);
      QPainter::QPainter((QPainter *)&dStack_1b0,(QPaintDevice *)&uStack_190);
      *(undefined8 *)((long)dStack_1b0 + 0xa0) = param_1[0x14];
      QPainter::setOpacity((QPainter *)&dStack_1b0,*(double *)(param_1[2] + 0x1a0));
      FUN_003407e4((double)(int)-auStack_200._0_4_,(double)(int)-auStack_200._4_4_,
                   (QPainter *)&dStack_1b0);
      QPainter::setTransform((QPainter *)&dStack_1b0,(QTransform *)(param_1[2] + 0xd0),true);
      if (bVar4) {
        QPen::QPen((QPen *)&uStack_58,(QPen *)(param_1[2] + 0x40));
      }
      else {
        QPen::QPen((QPen *)&uStack_58,0);
      }
      QPainter::setPen((QPainter *)&dStack_1b0,(QPen *)&uStack_58);
      QPen::~QPen((QPen *)&uStack_58);
      if ((param_7 >> 1 & 1) == 0) {
        QBrush::QBrush((QBrush *)&uStack_58,0);
      }
      else {
        QBrush::QBrush((QBrush *)&uStack_58,(QBrush *)(param_1[2] + 0x48));
      }
      QPainter::setBrush((QPainter *)&dStack_1b0,(QBrush *)&uStack_58);
      QBrush::~QBrush((QBrush *)&uStack_58);
      QPainter::setBackground((QPainter *)&dStack_1b0,(QBrush *)(param_1[2] + 0x50));
      QPainter::setBackgroundMode((QPainter *)&dStack_1b0,*(undefined4 *)(param_1[2] + 0x1ac));
      QPainter::setBrushOrigin((QPainter *)&dStack_1b0,(QPointF *)(param_1[2] + 0x10));
      QPainter::setRenderHint((QPainter *)&dStack_1b0,1,*(uint *)(param_1[2] + 0x6c) & 1);
      QPainter::setRenderHint((QPainter *)&dStack_1b0,4,*(uint *)(param_1[2] + 0x6c) >> 2 & 1);
      QPainter::drawPath((QPainter *)&dStack_1b0,param_2);
      QPainter::end((QPainter *)&dStack_1b0);
      QPainter::save(this);
      lVar12 = param_1[2];
      QTransform::QTransform((QTransform *)&uStack_58);
      FUN_003406cc(lVar12 + 0xd0,(QPainterPath *)&uStack_58);
      if ((long *)param_1[0x17] == (long *)0x0) {
        *(uint *)(param_1[2] + 8) = *(uint *)(param_1[2] + 8) | 0x40;
        FUN_00338290(param_1);
      }
      else {
        (**(code **)(*(long *)param_1[0x17] + 0x128))();
      }
      plVar11 = (long *)param_1[0x15];
      pcVar13 = *(code **)(*plVar11 + 0x98);
      FUN_0024c478((QPainterPath *)&uStack_58,auStack_200);
      uStack_b0 = 0;
      uStack_a8 = 0;
      dStack_a0 = (double)((auStack_200._8_4_ - auStack_200._0_4_) + 1);
      dStack_98 = (double)((auStack_200._12_4_ - auStack_200._4_4_) + 1);
      (*pcVar13)(plVar11,(QPainterPath *)&uStack_58,(QImage *)&uStack_190,(QRectF *)&uStack_b0,0x14)
      ;
      QPainter::restore(this);
      QPainter::~QPainter((QPainter *)&dStack_1b0);
      QImage::~QImage((QImage *)&uStack_190);
    }
  }
  QPainterPath::~QPainterPath(aQStack_210);
  return;
}

