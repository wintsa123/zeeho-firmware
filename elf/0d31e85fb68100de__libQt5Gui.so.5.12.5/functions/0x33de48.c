// 功能：功能未能确认；可见对 QPainter::pen、QPen::QPen 的调用。
// rea decompile_all
// name: FUN_0033de48
// address: 0x33de48
// body: available
// range: 0x33de48-0x33e5c3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0033de48(double param_1,QPainter *param_2,double *param_3,long *param_4,
                 QTextEngine *param_5,int param_6,uint param_7,QTextFormat *param_8)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  QPen *pQVar5;
  QBrush *pQVar6;
  ulong uVar7;
  double *pdVar8;
  QPainterPath *pQVar9;
  undefined8 *puVar10;
  double dVar11;
  double dVar12;
  double dVar13;
  double dVar14;
  double dVar15;
  double dVar16;
  undefined8 *puVar17;
  QPen aQStack_d0 [8];
  QBrush aQStack_c8 [8];
  QPen aQStack_c0 [8];
  double local_b8 [3];
  QString aQStack_a0 [8];
  undefined8 local_98;
  double local_90;
  undefined1 auStack_88 [8];
  int local_80 [8];
  undefined4 local_60 [2];
  char *local_58;
  QPainterPath *local_50;
  undefined1 *puStack_48;
  QPointF *local_40;
  double *pdStack_38;
  double local_28;
  QPixmap *local_20;
  undefined8 local_18;
  double local_10;
  double local_8;
  
  if ((param_6 == 0) && ((param_7 & 0x50) == 0)) {
    return;
  }
  pQVar5 = (QPen *)QPainter::pen(param_2);
  QPen::QPen(aQStack_d0,pQVar5);
  pQVar6 = (QBrush *)QPainter::brush(param_2);
  QBrush::QBrush(aQStack_c8,pQVar6);
  QPainter::setBrush(param_2,0);
  QPen::QPen(aQStack_c0,aQStack_d0);
  QPen::setStyle(aQStack_c0,1);
  iVar2 = (**(code **)(*param_4 + 0x118))(param_4);
  QPen::setWidthF(aQStack_c0,(double)iVar2 * 0.015625);
  QPen::setCapStyle(aQStack_c0,0);
  dVar16 = param_3[1];
  dVar14 = (double)(int)*param_3;
  dVar12 = (double)(int)(param_1 + *param_3);
  uVar7 = QPainter::renderHints(param_2);
  if ((uVar7 & 0x20) != 0) {
    QPainter::setRenderHint(param_2,0x20,0);
  }
  iVar2 = (**(code **)(*param_4 + 0x120))(param_4);
  dVar15 = (double)iVar2 * 0.015625;
  local_b8[0] = dVar15;
  if (param_6 == 7) {
    if (QGuiApplicationPrivate::platform_theme != (long *)0x0) {
      (**(code **)(*QGuiApplicationPrivate::platform_theme + 0x58))
                ((QPointF *)&local_20,QGuiApplicationPrivate::platform_theme,0x18);
      param_6 = QVariant::toInt((bool *)&local_20);
      QVariant::~QVariant((QVariant *)&local_20);
      if (param_6 != 7) goto LAB_0033e1e8;
    }
  }
  else {
LAB_0033e1e8:
    if (param_6 != 6) {
      if (param_6 != 0) {
        dVar13 = (double)(long)dVar15 + 0.5;
        iVar2 = (**(code **)(*param_4 + 0xf8))(param_4);
        dVar11 = dVar13;
        if (dVar15 <= (double)iVar2 * 0.015625) {
          iVar2 = (**(code **)(*param_4 + 0xf8))(param_4);
          dVar11 = (double)iVar2 * 0.015625 + -0.5;
          if (dVar13 < dVar11) {
            dVar11 = dVar13;
          }
        }
        dVar11 = dVar11 + param_3[1];
        QTextFormat::colorProperty(param_8,0x2010);
        if ((int)local_40 != 0) {
          QPen::setColor(aQStack_c0,(QColor *)&local_40);
        }
        QPen::setStyle(aQStack_c0,param_6);
        QPainter::setPen(param_2,aQStack_c0);
        local_18 = (undefined8 *)dVar11;
        local_8 = dVar11;
        if (param_5 == (QTextEngine *)0x0) {
          local_20 = (QPixmap *)dVar14;
          local_10 = dVar12;
          QPainter::drawLines(param_2,(QLineF *)&local_20,1);
        }
        else {
          local_20 = (QPixmap *)dVar14;
          local_10 = dVar12;
          QTextEngine::addUnderline(param_5,param_2,(QLineF *)&local_20);
        }
      }
      goto LAB_0033e440;
    }
  }
  QPainter::save(param_2);
  FUN_003407e4(0,param_3[1] + 1.0,param_2);
  iVar2 = (**(code **)(*param_4 + 0xf8))(param_4);
  dVar11 = (double)iVar2 * 0.015625 + -1.0;
  QTextFormat::colorProperty(param_8,0x2010);
  if (local_80[0] != 0) {
    QPen::setColor(aQStack_c0,(QColor *)local_80);
  }
  local_b8[1] = (double)QPen::widthF(aQStack_c0);
  local_b8[2] = dVar11 * 0.5;
  pdVar8 = local_b8 + 1;
  if (local_b8[1] <= dVar15) {
    pdVar8 = local_b8;
  }
  if (local_b8[2] <= *pdVar8) {
    pdVar8 = local_b8 + 2;
  }
  dVar15 = *pdVar8;
  local_60[0] = 0xe;
  local_58 = "WaveUnderline-";
  if (dVar15 <= 1.0) {
    dVar15 = 1.0;
  }
  QPen::color();
  QColor::name();
  pdStack_38 = &local_90;
  local_90 = dVar15;
  local_50 = (QPainterPath *)local_60;
  puStack_48 = auStack_88;
  local_40 = (QPointF *)&local_50;
  local_98 = QPen::widthF(aQStack_c0);
  local_18 = &local_98;
  local_20 = (QPixmap *)&local_40;
  FUN_00340fec(aQStack_a0,(QPointF *)&local_20);
  FUN_001f37ac(auStack_88);
  QPixmap::QPixmap((QPixmap *)&local_40);
  cVar1 = QPixmapCache::find(aQStack_a0,(QPixmap *)&local_40);
  if (cVar1 == '\0') {
    dVar13 = dVar15 * 1.61803399;
    if (dVar13 <= 2.0) {
      dVar13 = 2.0;
    }
    iVar2 = (int)((double)(int)(100.0 / (dVar13 + dVar13)) * (dVar13 + dVar13));
    puVar17 = (undefined8 *)((double)(int)(dVar15 + dVar15) * 0.5);
    QPainterPath::QPainterPath((QPainterPath *)local_60);
    pQVar9 = (QPainterPath *)0x0;
    puVar10 = puVar17;
    while ((double)pQVar9 < (double)iVar2) {
      pQVar9 = (QPainterPath *)((double)pQVar9 + dVar13);
      puVar10 = (undefined8 *)-(double)puVar10;
      local_20 = (QPixmap *)((double)pQVar9 - dVar13 * 0.5);
      puStack_48 = (undefined1 *)0x0;
      local_50 = pQVar9;
      local_18 = puVar10;
      QPainterPath::quadTo((QPainterPath *)local_60,(QPointF *)&local_20,(QPointF *)&local_50);
    }
    QPixmap::QPixmap((QPixmap *)&local_20,iVar2,(int)((double)puVar17 + (double)puVar17));
    dVar15 = local_28;
    local_28 = local_8;
    local_8 = dVar15;
    QPixmap::~QPixmap((QPixmap *)&local_20);
    QColor::QColor((QColor *)&local_20,0x13);
    QPixmap::fill((QPixmap *)&local_40,(QColor *)&local_20);
    QPen::QPen((QPen *)&local_50,aQStack_c0);
    QPen::setCapStyle((QPen *)&local_50,0x10);
    dVar15 = (double)QPen::widthF((QPen *)&local_50);
    if ((double)puVar17 * 0.8 < dVar15) {
      QPen::setWidthF((QPen *)&local_50,(double)puVar17 * 0.8);
    }
    QPainter::QPainter((QPainter *)&local_20,(QPaintDevice *)&local_40);
    QPainter::setPen((QPainter *)&local_20,(QPen *)&local_50);
    QPainter::setRenderHint((QPointF *)&local_20,1,1);
    FUN_003407e4(0,puVar17,(QPointF *)&local_20);
    QPainter::drawPath((QPainter *)&local_20,(QPainterPath *)local_60);
    QPainter::~QPainter((QPainter *)&local_20);
    QPen::~QPen((QPen *)&local_50);
    QPixmapCache::insert(aQStack_a0,(QPixmap *)&local_40);
    QPainterPath::~QPainterPath((QPainterPath *)local_60);
  }
  FUN_001f37ac(aQStack_a0);
  uVar3 = QPainter::brushOrigin(param_2);
  local_50 = (QPainterPath *)(ulong)uVar3;
  FUN_0020da68((QPointF *)&local_20,(QPointF *)&local_50);
  QPainter::setBrushOrigin(param_2,(QPointF *)&local_20);
  dVar15 = *param_3;
  iVar4 = QPixmap::height((QPixmap *)&local_40);
  iVar2 = (int)(double)(long)dVar11;
  if (iVar4 < iVar2) {
    iVar2 = iVar4;
  }
  QBrush::QBrush((QBrush *)&local_50,(QPixmap *)&local_40);
  local_20 = (QPixmap *)(ulong)(uint)(int)dVar15;
  local_18 = (undefined8 *)CONCAT44(iVar2 + -1,(int)(double)(long)param_1 + (int)dVar15 + -1);
  QPainter::fillRect(param_2,(QRect *)&local_20,(QBrush *)&local_50);
  QBrush::~QBrush((QBrush *)&local_50);
  QPainter::restore(param_2);
  QPixmap::~QPixmap((QPixmap *)&local_40);
LAB_0033e440:
  QPen::setStyle(aQStack_c0,1);
  QPen::color();
  QPen::setColor(aQStack_c0,(QColor *)&local_20);
  if ((param_7 >> 6 & 1) != 0) {
    local_20 = (QPixmap *)dVar14;
    local_18 = (undefined8 *)dVar16;
    local_10 = dVar12;
    local_8 = dVar16;
    iVar2 = (**(code **)(*param_4 + 0xe8))(param_4);
    FUN_00340698(0,-((double)iVar2 * 0.015625) / 3.0,(QPointF *)&local_20);
    QPainter::setPen(param_2,aQStack_c0);
    if (param_5 == (QTextEngine *)0x0) {
      QPainter::drawLines(param_2,(QLineF *)&local_20,1);
    }
    else {
      QTextEngine::addStrikeOut(param_5,param_2,(QLineF *)&local_20);
    }
  }
  if ((param_7 >> 4 & 1) != 0) {
    local_20 = (QPixmap *)dVar14;
    local_18 = (undefined8 *)dVar16;
    local_10 = dVar12;
    local_8 = dVar16;
    iVar2 = (**(code **)(*param_4 + 0xe8))(param_4);
    FUN_00340698(0,-((double)iVar2 * 0.015625),(QPointF *)&local_20);
    QPainter::setPen(param_2,aQStack_c0);
    if (param_5 == (QTextEngine *)0x0) {
      QPainter::drawLines(param_2,(QLineF *)&local_20,1);
    }
    else {
      QTextEngine::addOverline(param_5,param_2,(QLineF *)&local_20);
    }
  }
  QPainter::setPen(param_2,aQStack_d0);
  QPainter::setBrush(param_2,aQStack_c8);
  if ((uVar7 & 0x20) != 0) {
    QPainter::setRenderHint(param_2,0x20,1);
  }
  QPen::~QPen(aQStack_c0);
  QBrush::~QBrush(aQStack_c8);
  QPen::~QPen(aQStack_d0);
  return;
}

