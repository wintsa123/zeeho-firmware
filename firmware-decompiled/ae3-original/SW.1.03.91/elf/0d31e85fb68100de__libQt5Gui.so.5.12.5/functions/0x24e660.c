// 功能：功能未能确认；可见对 QColor::invalidate、QFont::QFont 的调用。
// rea decompile_all
// name: QPicture::exec
// address: 0x24e660
// body: available
// range: 0x24e660-0x24fb1f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QPicture::exec(QPainter*, QDataStream&, int) */

undefined8 __thiscall
QPicture::exec(QPicture *this,QPainter *param_1,QDataStream *param_2,int param_3)

{
  short sVar2;
  short sVar1;
  double dVar3;
  char *pcVar4;
  bool bVar5;
  char cVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  undefined4 uVar11;
  void *__src;
  long *plVar12;
  QPainterPath *this_00;
  QPen *pQVar13;
  QBrush *pQVar14;
  QDataStream *pQVar15;
  long lVar16;
  QRectF *pQVar17;
  QPointF *pQVar18;
  QRect *pQVar19;
  uint uVar20;
  undefined8 uVar21;
  long lVar22;
  QString *pQVar23;
  QPixmap *this_01;
  code *pcVar24;
  double dVar25;
  undefined1 auVar26 [16];
  int local_284;
  undefined1 local_272;
  byte local_271;
  char local_270;
  bool local_26f;
  short local_26e;
  short local_26c;
  short local_26a;
  uint local_268;
  uint local_264;
  double local_260;
  undefined8 *local_258;
  undefined8 *puStack_250;
  int local_248 [2];
  undefined8 local_240;
  undefined8 local_238;
  QArrayData *local_230;
  QArrayData *local_228;
  undefined8 local_220;
  undefined8 local_218;
  QRegion aQStack_210 [8];
  undefined8 local_208;
  double local_200;
  undefined8 local_1f8;
  undefined8 uStack_1f0;
  double local_1e8;
  char *pcStack_1e0;
  int local_1d8 [4];
  QColor aQStack_1c8 [16];
  QFont aQStack_1b8 [16];
  double local_1a8;
  int local_1a0;
  int local_19c;
  undefined1 local_198 [16];
  double local_188;
  char *pcStack_180;
  double local_178;
  double local_170;
  char *local_160;
  double local_158;
  double local_150;
  undefined8 local_148;
  char *local_140;
  QMatrix aQStack_138 [48];
  QTransform aQStack_108 [88];
  QTransform aQStack_b0 [88];
  undefined1 local_58 [8];
  undefined8 local_50;
  double local_48;
  undefined8 local_40;
  
  lVar22 = *(long *)(this + 0x18);
  local_258 = &QArrayData::shared_null;
  puStack_250 = &QArrayData::shared_null;
  local_248[0] = 0;
  local_248[1] = 0;
  local_240 = 0;
  local_238 = 0;
  local_208 = 0;
  local_200 = 0.0;
  local_1f8 = 0;
  uStack_1f0 = 0;
  local_1e8 = 0.0;
  pcStack_1e0 = (char *)0x0;
  local_1d8[0] = 0;
  local_1d8[1] = 0;
  local_1d8[2] = -1;
  local_1d8[3] = -1;
  local_230 = (QArrayData *)&QArrayData::shared_null;
  local_228 = (QArrayData *)&QArrayData::shared_null;
  local_198._0_8_ = 0;
  local_198._8_8_ = 0;
  local_188 = 0.0;
  pcStack_180 = (char *)0x0;
  QColor::invalidate(aQStack_1c8);
  QFont::QFont(aQStack_1b8);
  QPen::QPen((QPen *)&local_220);
  QBrush::QBrush((QBrush *)&local_218);
  QRegion::QRegion(aQStack_210);
  QMatrix::QMatrix(aQStack_138);
  QTransform::QTransform(aQStack_108);
  __src = (void *)QPainter::transform();
  memcpy(aQStack_b0,__src,0x58);
  plVar12 = (long *)QPainter::device(param_1);
  iVar7 = (**(code **)(*plVar12 + 0x20))(plVar12,7);
  iVar8 = qt_defaultDpiX();
  plVar12 = (long *)QPainter::device(param_1);
  iVar9 = (**(code **)(*plVar12 + 0x20))(plVar12,8);
  iVar10 = qt_defaultDpiY();
  QTransform::scale(aQStack_b0,(double)iVar7 / (double)iVar8,(double)iVar9 / (double)iVar10);
  QPainter::setTransform(param_1,aQStack_b0,false);
  while (local_284 = param_3 + -1, local_284 != -1) {
    cVar6 = QDataStream::atEnd();
    if (cVar6 != '\0') break;
    QDataStream::operator>>(param_2,&local_272);
    QDataStream::operator>>(param_2,&local_271);
    if (local_271 == 0xff) {
      QDataStream::operator>>(param_2,(int *)&local_268);
    }
    else {
      local_268 = (uint)local_271;
    }
    switch(local_272) {
    case 0:
    case 0x16:
      break;
    case 1:
      if (*(int *)(lVar22 + 0x20) < 6) {
        ::operator>>(param_2,(QPoint *)local_248);
        QPainter::drawPoints(param_1,(QPoint *)local_248,1);
      }
      else {
        ::operator>>(param_2,(QPointF *)&local_208);
        QPainter::drawPoints(param_1,(QPointF *)&local_208,1);
      }
      break;
    default:
      local_58 = (undefined1  [8])0x2;
      local_50 = 0.0;
      local_48 = 0.0;
      local_40 = "default";
      QMessageLogger::warning(local_58,"QPicture::play: Invalid command %d");
      if (0 < (int)local_268) {
        plVar12 = *(long **)(param_2 + 8);
        pcVar24 = *(code **)(*plVar12 + 0x88);
        lVar16 = (**(code **)(*plVar12 + 0x78))(plVar12);
        (*pcVar24)(plVar12,(int)local_268 + lVar16);
      }
      break;
    case 4:
      if (*(int *)(lVar22 + 0x20) < 6) {
        pQVar15 = (QDataStream *)::operator>>(param_2,(QPoint *)&local_240);
        ::operator>>(pQVar15,(QPoint *)&local_238);
        local_58 = (undefined1  [8])local_240;
        local_50 = (double)local_238;
        QPainter::drawLines(param_1,(QLine *)local_58,1);
      }
      else {
        pQVar15 = (QDataStream *)::operator>>(param_2,(QPointF *)&local_1f8);
        ::operator>>(pQVar15,(QPointF *)&local_1e8);
        local_58 = (undefined1  [8])local_1f8;
        local_50 = (double)uStack_1f0;
        local_48 = local_1e8;
        local_40 = pcStack_1e0;
        QPainter::drawLines(param_1,(QLineF *)local_58,1);
      }
      break;
    case 5:
      if (*(int *)(lVar22 + 0x20) < 6) {
        ::operator>>(param_2,(QRect *)local_1d8);
        QPainter::drawRects(param_1,(QRect *)local_1d8,1);
      }
      else {
        ::operator>>(param_2,(QRectF *)local_198);
        QPainter::drawRects(param_1,(QRectF *)local_198,1);
      }
      break;
    case 6:
      if (*(int *)(lVar22 + 0x20) < 6) {
        pQVar15 = (QDataStream *)::operator>>(param_2,(QRect *)local_1d8);
        pQVar15 = (QDataStream *)QDataStream::operator>>(pQVar15,&local_26c);
        QDataStream::operator>>(pQVar15,&local_26a);
        sVar2 = local_26a;
        sVar1 = local_26c;
        pQVar17 = (QRectF *)local_58;
        FUN_0024c478(pQVar17,(QRect *)local_1d8);
      }
      else {
        pQVar17 = (QRectF *)local_198;
        pQVar15 = (QDataStream *)::operator>>(param_2,pQVar17);
        pQVar15 = (QDataStream *)QDataStream::operator>>(pQVar15,&local_26c);
        QDataStream::operator>>(pQVar15,&local_26a);
        sVar1 = local_26c;
        sVar2 = local_26a;
      }
      QPainter::drawRoundedRect((QPainter *)(double)(int)sVar1,(double)(int)sVar2,param_1,pQVar17,1)
      ;
      break;
    case 7:
      if (*(int *)(lVar22 + 0x20) < 6) {
        ::operator>>(param_2,(QRect *)local_1d8);
        QPainter::drawEllipse((QRect *)param_1);
      }
      else {
        ::operator>>(param_2,(QRectF *)local_198);
        QPainter::drawEllipse((QRectF *)param_1);
      }
      break;
    case 8:
      if (*(int *)(lVar22 + 0x20) < 6) {
        ::operator>>(param_2,(QRect *)local_1d8);
        FUN_0024c478(local_58,(QRect *)local_1d8);
        local_188 = local_48;
        pcStack_180 = local_40;
        local_198 = _local_58;
      }
      else {
        ::operator>>(param_2,(QRectF *)local_198);
      }
      pQVar15 = (QDataStream *)QDataStream::operator>>(param_2,&local_26c);
      QDataStream::operator>>(pQVar15,&local_26a);
      QPainter::drawArc((QRectF *)param_1,(int)(QRectF *)local_198,(int)local_26c);
      break;
    case 9:
      if (*(int *)(lVar22 + 0x20) < 6) {
        ::operator>>(param_2,(QRect *)local_1d8);
        FUN_0024c478(local_58,(QRect *)local_1d8);
        local_188 = local_48;
        pcStack_180 = local_40;
        local_198 = _local_58;
      }
      else {
        ::operator>>(param_2,(QRectF *)local_198);
      }
      pQVar15 = (QDataStream *)QDataStream::operator>>(param_2,&local_26c);
      QDataStream::operator>>(pQVar15,&local_26a);
      QPainter::drawPie((QRectF *)param_1,(int)(QRectF *)local_198,(int)local_26c);
      break;
    case 10:
      if (*(int *)(lVar22 + 0x20) < 6) {
        ::operator>>(param_2,(QRect *)local_1d8);
        FUN_0024c478(local_58,(QRect *)local_1d8);
        local_188 = local_48;
        pcStack_180 = local_40;
        local_198 = _local_58;
      }
      else {
        ::operator>>(param_2,(QRectF *)local_198);
      }
      pQVar15 = (QDataStream *)QDataStream::operator>>(param_2,&local_26c);
      QDataStream::operator>>(pQVar15,&local_26a);
      QPainter::drawChord((QRectF *)param_1,(int)(QRectF *)local_198,(int)local_26c);
      break;
    case 0xb:
      ::operator>>(param_2,(QPolygon *)&local_228);
      QPainter::drawLines((QPoint *)param_1,(int)local_228 + (int)*(undefined8 *)(local_228 + 0x10))
      ;
      goto LAB_0024ec74;
    case 0xc:
      if (*(int *)(lVar22 + 0x20) < 6) {
        ::operator>>(param_2,(QPolygon *)&local_228);
        QPainter::drawPolyline
                  (param_1,(QPoint *)(local_228 + *(long *)(local_228 + 0x10)),
                   *(int *)(local_228 + 4));
        goto LAB_0024ec74;
      }
      ::operator>>(param_2,(QPolygonF *)&local_230);
      QPainter::drawPolyline
                (param_1,(QPointF *)(local_230 + *(long *)(local_230 + 0x10)),
                 *(int *)(local_230 + 4));
LAB_0024ece0:
      FUN_00250e48(&local_230);
      break;
    case 0xd:
      if (5 < *(int *)(lVar22 + 0x20)) {
        pQVar15 = (QDataStream *)::operator>>(param_2,(QPolygonF *)&local_230);
        QDataStream::operator>>(pQVar15,&local_270);
        QPainter::drawPolygon
                  (param_1,local_230 + *(long *)(local_230 + 0x10),*(undefined4 *)(local_230 + 4),
                   local_270 != '\0');
        goto LAB_0024ece0;
      }
      pQVar15 = (QDataStream *)::operator>>(param_2,(QPolygon *)&local_228);
      QDataStream::operator>>(pQVar15,&local_270);
      QPainter::drawPolygon
                (param_1,local_228 + *(long *)(local_228 + 0x10),*(undefined4 *)(local_228 + 4),
                 local_270 != '\0');
LAB_0024ec74:
      FUN_00250e30(&local_228);
      break;
    case 0xe:
      this_00 = (QPainterPath *)&local_1a8;
      ::operator>>(param_2,(QPolygon *)&local_228);
      QPainterPath::QPainterPath(this_00);
      uVar21 = FUN_00250ac0((QPolygon *)&local_228,0);
      local_58 = (undefined1  [8])(double)(int)uVar21;
      local_50 = (double)(int)((ulong)uVar21 >> 0x20);
      QPainterPath::moveTo(this_00,(QPointF *)local_58);
      uVar21 = FUN_00250ac0((QPolygon *)&local_228,1);
      local_178 = (double)(int)uVar21;
      local_170 = (double)(int)((ulong)uVar21 >> 0x20);
      uVar21 = FUN_00250ac0((QPolygon *)&local_228,2);
      local_158 = (double)(int)uVar21;
      local_150 = (double)(int)((ulong)uVar21 >> 0x20);
      uVar21 = FUN_00250ac0((QPolygon *)&local_228,3);
      local_58 = (undefined1  [8])(double)(int)uVar21;
      local_50 = (double)(int)((ulong)uVar21 >> 0x20);
      QPainterPath::cubicTo(this_00,(QPointF *)&local_178,(QPointF *)&local_158,(QPointF *)local_58)
      ;
      pQVar13 = (QPen *)QPainter::pen(param_1);
      QPainter::strokePath(param_1,this_00,pQVar13);
      FUN_00250e30((QPolygon *)&local_228);
      goto LAB_0024ee64;
    case 0xf:
      pQVar15 = (QDataStream *)::operator>>(param_2,(QPoint *)local_248);
      pQVar23 = (QString *)&local_158;
      ::operator>>(pQVar15,(QByteArray *)&local_258);
      FUN_00247a28(pQVar23,(QByteArray *)&local_258);
      local_58 = (undefined1  [8])(double)local_248[0];
      local_50 = (double)local_248[1];
      QPainter::drawText(param_1,(QPointF *)local_58,pQVar23);
      goto LAB_0024eebc;
    case 0x10:
      pQVar15 = (QDataStream *)::operator>>(param_2,(QRect *)local_1d8);
      pQVar15 = (QDataStream *)QDataStream::operator>>(pQVar15,&local_26e);
      pQVar23 = (QString *)local_58;
      ::operator>>(pQVar15,(QByteArray *)&local_258);
      iVar7 = (int)local_26e;
      FUN_00247a28(pQVar23,(QByteArray *)&local_258);
      QPainter::drawText(param_1,(QRect *)local_1d8,iVar7,pQVar23,(QRect *)0x0);
LAB_0024eebc:
      FUN_001f37ac(pQVar23);
      break;
    case 0x11:
      this_01 = (QPixmap *)&local_178;
      QPixmap::QPixmap(this_01);
      if (*(int *)(lVar22 + 0x20) < 4) {
        pQVar15 = (QDataStream *)::operator>>(param_2,(QPoint *)local_248);
        ::operator>>(pQVar15,this_01);
        local_58 = (undefined1  [8])(double)local_248[0];
        local_50 = (double)local_248[1];
        QPainter::drawPixmap((QPointF *)param_1,(QPixmap *)local_58);
      }
      else {
        if (*(int *)(lVar22 + 0x20) < 6) {
          pQVar17 = (QRectF *)local_58;
          pQVar15 = (QDataStream *)::operator>>(param_2,(QRect *)local_1d8);
          ::operator>>(pQVar15,this_01);
          FUN_0024c478(pQVar17,(QRect *)local_1d8);
          local_158 = 0.0;
          local_150 = 0.0;
          local_148 = 0;
          local_140 = (char *)0x0;
        }
        else {
          pQVar17 = (QRectF *)local_198;
          local_158 = 0.0;
          local_150 = 0.0;
          local_148 = 0;
          local_140 = (char *)0x0;
          if (*(char *)(lVar22 + 0x50) == '\0') {
            pQVar15 = (QDataStream *)::operator>>(param_2,pQVar17);
            pQVar15 = (QDataStream *)::operator>>(pQVar15,this_01);
            ::operator>>(pQVar15,(QRectF *)&local_158);
          }
          else {
            pQVar15 = (QDataStream *)::operator>>(param_2,pQVar17);
            pQVar15 = (QDataStream *)QDataStream::operator>>(pQVar15,(int *)&local_1a8);
            ::operator>>(pQVar15,(QRectF *)&local_158);
            FUN_00250ae8((QPixmap *)local_58,lVar22 + 0x60,(ulong)local_1a8 & 0xffffffff);
            pcVar4 = local_160;
            local_160 = local_40;
            local_40 = pcVar4;
            QPixmap::~QPixmap((QPixmap *)local_58);
          }
        }
        QPainter::drawPixmap(param_1,pQVar17,this_01,(QRectF *)&local_158);
      }
      goto LAB_0024f214;
    case 0x12:
      QImage::QImage((QImage *)&local_178);
      if (*(int *)(lVar22 + 0x20) < 4) {
        pQVar15 = (QDataStream *)::operator>>(param_2,(QPointF *)&local_208);
        ::operator>>(pQVar15,(QImage *)&local_178);
        QPainter::drawImage((QPointF *)param_1,(QImage *)&local_208);
      }
      else {
        if (*(int *)(lVar22 + 0x20) < 6) {
          pQVar17 = (QRectF *)local_58;
          pQVar15 = (QDataStream *)::operator>>(param_2,(QRect *)local_1d8);
          ::operator>>(pQVar15,(QImage *)&local_178);
          local_1a0 = local_1d8[2] - local_1d8[0];
          local_1a8 = 0.0;
          local_19c = local_1d8[3] - local_1d8[1];
          FUN_0024c478(pQVar17,(QRect *)local_1d8);
          FUN_0024c478((QRectF *)&local_158,&local_1a8);
          uVar20 = 0;
        }
        else {
          pQVar17 = (QRectF *)local_198;
          local_158 = 0.0;
          local_150 = 0.0;
          local_148 = 0;
          local_140 = (char *)0x0;
          if (*(char *)(lVar22 + 0x50) == '\0') {
            pQVar15 = (QDataStream *)::operator>>(param_2,pQVar17);
            pQVar15 = (QDataStream *)::operator>>(pQVar15,(QImage *)&local_178);
            pQVar15 = (QDataStream *)::operator>>(pQVar15,(QRectF *)&local_158);
            QDataStream::operator>>(pQVar15,(int *)&local_264);
          }
          else {
            pQVar15 = (QDataStream *)::operator>>(param_2,pQVar17);
            pQVar15 = (QDataStream *)QDataStream::operator>>(pQVar15,(int *)&local_1a8);
            pQVar15 = (QDataStream *)::operator>>(pQVar15,(QRectF *)&local_158);
            QDataStream::operator>>(pQVar15,(int *)&local_264);
            lVar16 = *(long *)(lVar22 + 0x58);
            if (local_1a8._0_4_ < *(uint *)(lVar16 + 4)) {
              QImage::QImage((QImage *)local_58,
                             (QImage *)
                             (lVar16 + *(long *)(lVar16 + 0x10) + (long)(int)local_1a8._0_4_ * 0x20)
                            );
            }
            else {
              QImage::QImage((QImage *)local_58);
            }
            pcVar4 = local_160;
            local_160 = local_40;
            local_40 = pcVar4;
            QImage::~QImage((QImage *)local_58);
          }
          uVar20 = local_264;
        }
        QPainter::drawImage(param_1,pQVar17,(QImage *)&local_178,(QRectF *)&local_158,uVar20);
      }
      QImage::~QImage((QImage *)&local_178);
      break;
    case 0x13:
      if (*(int *)(lVar22 + 0x20) < 6) {
        pQVar15 = (QDataStream *)::operator>>(param_2,(QPoint *)local_248);
        ::operator>>(pQVar15,(QString *)&puStack_250);
        pQVar18 = (QPointF *)local_58;
        local_50 = (double)local_248[1];
        local_58 = (undefined1  [8])(double)local_248[0];
      }
      else {
        pQVar18 = (QPointF *)&local_208;
        pQVar15 = (QDataStream *)::operator>>(param_2,pQVar18);
        ::operator>>(pQVar15,(QString *)&puStack_250);
      }
      QPainter::drawText(param_1,pQVar18,(QString *)&puStack_250);
      break;
    case 0x14:
      ::operator>>(param_2,(QRect *)local_1d8);
      QDataStream::operator>>(param_2,&local_26e);
      ::operator>>(param_2,(QString *)&puStack_250);
      QPainter::drawText(param_1,(QRect *)local_1d8,(int)local_26e,(QString *)&puStack_250,
                         (QRect *)0x0);
      break;
    case 0x15:
      pQVar15 = (QDataStream *)::operator>>(param_2,(QPointF *)&local_208);
      pQVar15 = (QDataStream *)::operator>>(pQVar15,(QString *)&puStack_250);
      pQVar15 = (QDataStream *)::operator>>(pQVar15,aQStack_1b8);
      QDataStream::operator>>(pQVar15,(int *)&local_264);
      if (*(int *)(lVar22 + 0x20) < 9) {
        local_58 = (undefined1  [8])local_208;
        local_48 = 1.0;
        local_50 = local_200;
        local_40 = (char *)0x3ff0000000000000;
        FUN_00339f70(aQStack_1b8,(QPaintDevice *)local_58,0x300,0,(QString *)&puStack_250,0,0,0,0,
                     param_1);
      }
      else {
        QDataStream::operator>>(param_2,&local_260);
        QFont::QFont((QFont *)&local_178,aQStack_1b8);
        if (local_260 != 1.0) {
          QPaintDevice::QPaintDevice((QPaintDevice *)local_58);
          local_58 = (undefined1  [8])&PTR_FUN_00487ec0;
          uVar11 = qt_defaultDpiX();
          local_40 = (char *)CONCAT44(local_40._4_4_,uVar11);
          uVar11 = qt_defaultDpiY();
          local_40._4_4_ = uVar11;
          iVar7 = qt_defaultDpiX();
          uVar11 = FUN_001fa1e0((double)iVar7 * local_260);
          local_40 = (char *)CONCAT44(local_40._4_4_,uVar11);
          iVar7 = qt_defaultDpiY();
          uVar11 = FUN_001fa1e0((double)iVar7 * local_260);
          local_40 = (char *)CONCAT44(uVar11,(undefined4)local_40);
          QFont::QFont((QFont *)&local_158,aQStack_1b8,(QPaintDevice *)local_58);
          dVar25 = local_178;
          local_178 = local_158;
          local_158 = dVar25;
          uVar11 = local_170._0_4_;
          local_170 = (double)CONCAT44(local_170._4_4_,local_150._0_4_);
          local_150 = (double)CONCAT44(local_150._4_4_,uVar11);
          QFont::~QFont((QFont *)&local_158);
          FUN_00250a00((QPaintDevice *)local_58);
        }
        QDataStream::operator>>(param_2,&local_1a8);
        if (local_1a8 <= 0.0) {
          uVar11 = 0x20300;
          dVar25 = 1.0;
        }
        else {
          uVar11 = 0x30308;
          dVar25 = local_1a8;
        }
        QFontMetrics::QFontMetrics((QFontMetrics *)&local_158,(QFont *)&local_178);
        dVar3 = local_200;
        uVar21 = local_208;
        iVar7 = QFontMetrics::ascent((QFontMetrics *)&local_158);
        local_50 = dVar3 - (double)iVar7;
        local_40 = (char *)0x3ff0000000000000;
        local_58 = (undefined1  [8])uVar21;
        local_48 = dVar25;
        FUN_00339f70((QFont *)&local_178,(QPaintDevice *)local_58,uVar11,0,(QString *)&puStack_250,0
                     ,0,0,0,param_1);
        QFontMetrics::~QFontMetrics((QFontMetrics *)&local_158);
        QFont::~QFont((QFont *)&local_178);
      }
      break;
    case 0x18:
      this_01 = (QPixmap *)&local_158;
      QPixmap::QPixmap(this_01);
      if (*(char *)(lVar22 + 0x50) == '\0') {
        pQVar15 = (QDataStream *)::operator>>(param_2,(QRectF *)local_198);
        pQVar15 = (QDataStream *)::operator>>(pQVar15,this_01);
        ::operator>>(pQVar15,(QPointF *)&local_208);
      }
      else {
        pQVar15 = (QDataStream *)::operator>>(param_2,(QRectF *)local_198);
        pQVar15 = (QDataStream *)QDataStream::operator>>(pQVar15,(int *)&local_178);
        ::operator>>(pQVar15,(QPointF *)&local_208);
        FUN_00250ae8((QPixmap *)local_58,lVar22 + 0x60,(ulong)local_178 & 0xffffffff);
        pcVar4 = local_140;
        local_140 = local_40;
        local_40 = pcVar4;
        QPixmap::~QPixmap((QPixmap *)local_58);
      }
      QPainter::drawTiledPixmap(param_1,(QRectF *)local_198,this_01,(QPointF *)&local_208);
LAB_0024f214:
      QPixmap::~QPixmap(this_01);
      break;
    case 0x19:
      QPainterPath::QPainterPath((QPainterPath *)local_58);
      ::operator>>(param_2,(QPainterPath *)local_58);
      QPainter::drawPath(param_1,(QPainterPath *)local_58);
      goto LAB_0024e8e4;
    case 0x1e:
      QDataStream::operator>>(param_2,(int *)&local_264);
      cVar6 = exec(this,param_1,param_2,local_264);
      if (cVar6 == '\0') goto LAB_0024f574;
      break;
    case 0x1f:
      if (local_284 == 0) {
        uVar21 = 1;
        goto LAB_0024f578;
      }
      break;
    case 0x20:
      QPainter::save(param_1);
      break;
    case 0x21:
      QPainter::restore(param_1);
      break;
    case 0x28:
      ::operator>>(param_2,aQStack_1c8);
      QBrush::QBrush((QBrush *)local_58,aQStack_1c8,1);
      QPainter::setBackground(param_1,(QBrush *)local_58);
      QBrush::~QBrush((QBrush *)local_58);
      break;
    case 0x29:
      QDataStream::operator>>(param_2,&local_270);
      QPainter::setBackgroundMode(param_1,(long)local_270);
      break;
    case 0x2a:
      QDataStream::operator>>(param_2,&local_270);
      break;
    case 0x2b:
      if (*(int *)(lVar22 + 0x20) < 6) {
        ::operator>>(param_2,(QPoint *)local_248);
        pQVar18 = (QPointF *)local_58;
        local_50 = (double)local_248[1];
        local_58 = (undefined1  [8])(double)local_248[0];
      }
      else {
        pQVar18 = (QPointF *)&local_208;
        ::operator>>(param_2,pQVar18);
      }
      QPainter::setBrushOrigin(param_1,pQVar18);
      break;
    case 0x2d:
      ::operator>>(param_2,aQStack_1b8);
      QPainter::setFont(param_1,aQStack_1b8);
      break;
    case 0x2e:
      if (*(char *)(lVar22 + 0x50) == '\0') {
        ::operator>>(param_2,(QPen *)&local_220);
      }
      else {
        QDataStream::operator>>(param_2,(int *)&local_158);
        dVar25 = local_158;
        iVar7 = local_158._0_4_;
        if (local_158._0_4_ < 0) {
LAB_0024f748:
          QPen::QPen((QPen *)local_58);
        }
        else {
          iVar8 = FUN_001fa21c(lVar22 + 0x70);
          if (iVar8 <= iVar7) goto LAB_0024f748;
          pQVar13 = (QPen *)FUN_0020da18(lVar22 + 0x70,(ulong)dVar25 & 0xffffffff);
          QPen::QPen((QPen *)local_58,pQVar13);
        }
        uVar21 = local_220;
        local_220 = local_58;
        local_58 = (undefined1  [8])uVar21;
        QPen::~QPen((QPen *)local_58);
      }
      QPainter::setPen(param_1,(QPen *)&local_220);
      break;
    case 0x2f:
      if (*(char *)(lVar22 + 0x50) == '\0') {
        ::operator>>(param_2,(QBrush *)&local_218);
      }
      else {
        QDataStream::operator>>(param_2,(int *)&local_158);
        dVar25 = local_158;
        iVar7 = local_158._0_4_;
        if (local_158._0_4_ < 0) {
LAB_0024f7d8:
          QBrush::QBrush((QBrush *)local_58);
        }
        else {
          iVar8 = FUN_001fa21c(lVar22 + 0x68);
          if (iVar8 <= iVar7) goto LAB_0024f7d8;
          pQVar14 = (QBrush *)FUN_0020da18(lVar22 + 0x68,(ulong)dVar25 & 0xffffffff);
          QBrush::QBrush((QBrush *)local_58,pQVar14);
        }
        uVar21 = local_218;
        local_218 = local_58;
        local_58 = (undefined1  [8])uVar21;
        QBrush::~QBrush((QBrush *)local_58);
      }
      QPainter::setBrush(param_1,(QBrush *)&local_218);
      break;
    case 0x33:
      QDataStream::operator>>(param_2,&local_270);
      QPainter::setViewTransformEnabled(param_1,local_270 != '\0');
      break;
    case 0x34:
      if (*(int *)(lVar22 + 0x20) < 6) {
        pQVar19 = (QRect *)local_1d8;
        ::operator>>(param_2,pQVar19);
        auVar26 = _local_58;
      }
      else {
        ::operator>>(param_2,(QRectF *)local_198);
        auVar26 = FUN_00250a34((QRectF *)local_198);
        pQVar19 = (QRect *)local_58;
      }
      _local_58 = auVar26;
      QPainter::setWindow(param_1,pQVar19);
      break;
    case 0x35:
      if (*(int *)(lVar22 + 0x20) < 6) {
        pQVar19 = (QRect *)local_1d8;
        ::operator>>(param_2,pQVar19);
        auVar26 = _local_58;
      }
      else {
        ::operator>>(param_2,(QRectF *)local_198);
        auVar26 = FUN_00250a34((QRectF *)local_198);
        pQVar19 = (QRect *)local_58;
      }
      _local_58 = auVar26;
      QPainter::setViewport(param_1,pQVar19);
      break;
    case 0x36:
      QDataStream::operator>>(param_2,&local_270);
      QPainter::setMatrixEnabled(param_1,local_270 != '\0');
      break;
    case 0x37:
      if (*(int *)(lVar22 + 0x20) < 8) {
        pQVar15 = (QDataStream *)::operator>>(param_2,aQStack_138);
        QDataStream::operator>>(pQVar15,&local_270);
        QTransform::QTransform((QTransform *)local_58,aQStack_138);
        memcpy(aQStack_108,(QTransform *)local_58,0x58);
      }
      else {
        pQVar15 = (QDataStream *)::operator>>(param_2,aQStack_108);
        QDataStream::operator>>(pQVar15,&local_270);
      }
      QTransform::operator*(aQStack_108,aQStack_b0);
      QPainter::setTransform(param_1,(QTransform *)local_58,local_270 != '\0');
      break;
    case 0x3c:
      QDataStream::operator>>(param_2,&local_270);
      bVar5 = local_270 != '\0';
      goto LAB_0024f9c0;
    case 0x3d:
      pQVar15 = (QDataStream *)::operator>>(param_2,aQStack_210);
      QDataStream::operator>>(pQVar15,&local_270);
      if (*(int *)(lVar22 + 0x20) < 9) {
        lVar16 = 1;
      }
      else {
        lVar16 = (long)local_270;
      }
      QPainter::setClipRegion(param_1,aQStack_210,lVar16);
      break;
    case 0x3e:
      QPainterPath::QPainterPath((QPainterPath *)local_58);
      pQVar15 = (QDataStream *)::operator>>(param_2,(QPainterPath *)local_58);
      QDataStream::operator>>(pQVar15,&local_270);
      QPainter::setClipPath(param_1,(QPainterPath *)local_58,(long)local_270);
LAB_0024e8e4:
      this_00 = (QPainterPath *)local_58;
LAB_0024ee64:
      QPainterPath::~QPainterPath(this_00);
      break;
    case 0x3f:
      QDataStream::operator>>(param_2,(int *)&local_264);
      QPainter::setRenderHint(param_1,1,local_264 & 1);
      QPainter::setRenderHint(param_1,4,local_264 >> 2 & 1);
      break;
    case 0x40:
      QDataStream::operator>>(param_2,(int *)&local_264);
      QPainter::setCompositionMode(param_1,local_264);
      break;
    case 0x41:
      QDataStream::operator>>(param_2,&local_26f);
      bVar5 = local_26f;
LAB_0024f9c0:
      QPainter::setClipping(param_1,bVar5);
      break;
    case 0x42:
      QDataStream::operator>>(param_2,&local_260);
      QPainter::setOpacity(param_1,local_260);
    }
    param_3 = local_284;
  }
LAB_0024f574:
  uVar21 = 0;
LAB_0024f578:
  QRegion::~QRegion(aQStack_210);
  QBrush::~QBrush((QBrush *)&local_218);
  QPen::~QPen((QPen *)&local_220);
  QFont::~QFont(aQStack_1b8);
  cVar6 = FUN_001f3758(local_228);
  if (cVar6 == '\0') {
    QArrayData::deallocate(local_228,8,8);
  }
  cVar6 = FUN_001f3758(local_230);
  if (cVar6 == '\0') {
    QArrayData::deallocate(local_230,0x10,8);
  }
  FUN_001f37ac(&puStack_250);
  FUN_002016dc(&local_258);
  return uVar21;
}

