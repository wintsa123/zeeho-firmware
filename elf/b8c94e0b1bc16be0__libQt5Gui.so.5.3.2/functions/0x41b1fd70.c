// 功能：实现 draw：处理相关业务逻辑；调用 QTextLayout::draw、QTextEngine::itemize、NAN、VectorFloatToSignedFixed、FUN_41b22946，操作全局量 LAB_41b1fdf8、LAB_41b1fe4a，根据条件分支处理，包含循环遍历。
// 名称：draw
// 地址：0x41b1fd70
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* QTextLayout::draw(QPainter*, QPointF const&, QVector<QTextLayout::FormatRange> const&, QRectF
   const&) const */

void __thiscall
QTextLayout::draw(QTextLayout *this,QPainter *param_1,QPointF *param_2,QVector *param_3,
                 QRectF *param_4)

{
  uint uVar1;
  byte bVar2;
  QTextEngine *this_00;
  int iVar3;
  int iVar4;
  QScriptLine *pQVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  QPen *pQVar9;
  QBrush *pQVar10;
  int *piVar11;
  uint in_fpscr;
  uint uVar12;
  float extraout_s0;
  undefined4 extraout_s0_00;
  float __x;
  float __x_00;
  float extraout_s0_01;
  float extraout_s0_02;
  float extraout_s0_03;
  float extraout_s0_04;
  float extraout_s0_05;
  float extraout_s0_06;
  float extraout_s1;
  undefined4 extraout_s1_00;
  float __x_01;
  float __x_02;
  float extraout_s1_01;
  float extraout_s1_02;
  float extraout_s1_03;
  float extraout_s1_04;
  float extraout_s1_05;
  float extraout_s1_06;
  float extraout_s2;
  undefined4 extraout_s2_00;
  float extraout_s2_01;
  float extraout_s2_02;
  float extraout_s2_03;
  float extraout_s2_04;
  float extraout_s2_05;
  float extraout_s2_06;
  float extraout_s2_07;
  float extraout_s2_08;
  float extraout_s3;
  undefined4 extraout_s3_00;
  float extraout_s3_01;
  float extraout_s3_02;
  float extraout_s3_03;
  float extraout_s3_04;
  float extraout_s3_05;
  float extraout_s3_06;
  float extraout_s3_07;
  float extraout_s3_08;
  int iVar13;
  float fVar14;
  float fVar15;
  int iVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float local_65c;
  float local_658;
  int local_648;
  QPainterPath aQStack_638 [4];
  QPainterPath aQStack_634 [4];
  QTextFormat aQStack_630 [4];
  QPainterPath aQStack_62c [4];
  float local_628;
  int local_624;
  float local_620;
  float local_61c;
  float local_618;
  undefined4 uStack_614;
  int local_610;
  int local_60c;
  QTextFormat aQStack_608 [8];
  float local_600;
  float local_5fc;
  float local_5f8;
  float local_5f4;
  undefined4 local_5f0;
  undefined4 local_5ec;
  undefined4 local_5e8;
  undefined4 local_5e4;
  undefined4 local_5e0;
  undefined4 uStack_5dc;
  undefined4 uStack_5d8;
  undefined4 uStack_5d4;
  float local_5d0;
  float local_5cc;
  float local_5c8;
  float local_5c4;
  float local_5c0;
  float local_5bc;
  float local_5b8;
  float local_5b4;
  float local_5b0;
  float local_5ac;
  float local_5a8;
  float local_5a4;
  int local_58c;
  int local_588;
  undefined1 auStack_568 [1040];
  undefined1 auStack_158 [284];

  this_00 = *(QTextEngine **)this;
  if (*(int *)(*(int *)this_00 + 4) == 0) {
    return;
  }
  if (*(int *)(this_00 + 0x5c) == 0) {
    QTextEngine::itemize(this_00);
  }
  piVar11 = *(int **)this;
  local_61c = *(float *)(param_2 + 4) + (float)piVar11[0x14];
  local_620 = *(float *)param_2 + (float)piVar11[0x13];
  fVar15 = *(float *)(param_4 + 8);
  uVar1 = in_fpscr & 0xfffffff | (uint)(fVar15 < 0.0) << 0x1f | (uint)(fVar15 == 0.0) << 0x1e;
  uVar12 = uVar1 | (uint)NAN(fVar15) << 0x1c;
  bVar2 = (byte)(uVar1 >> 0x18);
  if (!(bool)(bVar2 >> 6 & 1) && bVar2 >> 7 == ((byte)(uVar12 >> 0x1c) & 1)) {
    fVar15 = *(float *)(param_4 + 0xc);
    uVar1 = in_fpscr & 0xfffffff | (uint)(fVar15 < 0.0) << 0x1f | (uint)(fVar15 == 0.0) << 0x1e;
    uVar12 = uVar1 | (uint)NAN(fVar15) << 0x1c;
    bVar2 = (byte)(uVar1 >> 0x18);
    if (!(bool)(bVar2 >> 6 & 1) && bVar2 >> 7 == ((byte)(uVar12 >> 0x1c) & 1)) {
      iVar16 = VectorFloatToSignedFixed(fVar15,0x20,6);
      iVar13 = VectorFloatToSignedFixed(*(float *)(param_4 + 4) - local_61c,0x20,6);
      iVar16 = iVar16 + iVar13;
      goto LAB_41b1fdf8;
    }
  }
  iVar16 = 0x1fffffc0;
  iVar13 = -0x20000000;
LAB_41b1fdf8:
  fVar15 = *(float *)(*piVar11 + 4);
  local_658 = 0.0;
  for (local_65c = 0.0; (int)local_65c < *(int *)(**(int **)this + 4);
      local_65c = (float)((int)local_65c + 1)) {
    iVar3 = FUN_41b22946(*(int **)this,local_65c);
    if (iVar16 < *(int *)(iVar3 + 0x10)) goto LAB_41b1fe4a;
    iVar4 = FUN_41b2279e();
    if (iVar4 + *(int *)(iVar3 + 0x10) < iVar13) {
      local_658 = local_65c;
    }
  }
  local_65c = fVar15;
LAB_41b1fe4a:
  QPainterPath::QPainterPath(aQStack_638);
  QPainterPath::QPainterPath(aQStack_634);
  local_648 = 0;
  do {
    iVar13 = *(int *)param_3;
    if (*(int *)(iVar13 + 4) <= local_648) {
      QPainterPath::operator-((QPainterPath *)&local_600,aQStack_638);
      fVar15 = (float)QPainterPath::isEmpty((QPainterPath *)&local_600);
      if (fVar15 == 0.0) {
        QPainter::save(param_1);
        QPainter::setClipPath(param_1,(QPainterPath *)&local_600,2);
        QTextCharFormat::QTextCharFormat((QTextCharFormat *)&local_5a8);
        local_5ac = NAN;
        local_5b0 = fVar15;
        ::QVariant::QVariant((QVariant *)&local_5c0,true);
        QTextFormat::setProperty((int)&local_5a8,(QVariant *)0x513);
        ::QVariant::~QVariant((QVariant *)&local_5c0);
        for (fVar15 = local_658; (int)fVar15 < (int)local_65c; fVar15 = (float)((int)fVar15 + 1)) {
          local_5bc = *(float *)this;
          local_5c0 = fVar15;
          QTextLine::draw((QTextLine *)&local_5c0,param_1,(QPointF *)&local_620,
                          (FormatRange *)&local_5b0);
        }
        QPainter::restore(param_1);
        QTextFormat::~QTextFormat((QTextFormat *)&local_5a8);
      }
      iVar13 = QPainterPath::isEmpty(aQStack_638);
      if (iVar13 == 0) {
        QPainter::save(param_1);
        QPainterPath::QPainterPath((QPainterPath *)&local_5e0);
        boundingRect(this);
        local_5d0 = extraout_s0_05 + local_620;
        local_5cc = extraout_s1_05 + local_61c;
        local_5c8 = 8388607.0 - local_5d0;
        local_5b0 = extraout_s0_05;
        local_5ac = extraout_s1_05;
        local_5a8 = extraout_s2_07;
        local_5a4 = extraout_s3_07;
        if ((*(float *)(param_4 + 8) != 0.0) || (*(float *)(param_4 + 0xc) != 0.0)) {
          local_5c4 = extraout_s3_07;
          QRectF::operator&((QRectF *)&local_5d0,param_4);
          local_5d0 = extraout_s0_06;
          local_5cc = extraout_s1_06;
          local_5c8 = extraout_s2_08;
          local_5c0 = extraout_s0_06;
          local_5bc = extraout_s1_06;
          local_5b8 = extraout_s2_08;
          local_5b4 = extraout_s3_08;
          local_5b0 = extraout_s0_06;
          local_5ac = extraout_s1_06;
          local_5a8 = extraout_s2_08;
          local_5a4 = extraout_s3_08;
        }
        local_5c4 = local_5a4;
        QPainterPath::addRect((QPainterPath *)&local_5e0,(QRectF *)&local_5d0);
        QPainterPath::operator-=((QPainterPath *)&local_5e0,aQStack_638);
        QPainter::setClipPath(param_1,(QPainterPath *)&local_5e0,2);
        QPainterPath::~QPainterPath((QPainterPath *)&local_5e0);
      }
      for (; (int)local_658 < (int)local_65c; local_658 = (float)((int)local_658 + 1)) {
        local_5bc = *(float *)this;
        local_5c0 = local_658;
        QTextLine::draw((QTextLine *)&local_5c0,param_1,(QPointF *)&local_620,(FormatRange *)0x0);
      }
      iVar13 = QPainterPath::isEmpty(aQStack_638);
      if (iVar13 == 0) {
        QPainter::restore(param_1);
      }
      if (-1 < (int)((uint)*(byte *)(*(int *)this + 0x54) << 0x1e)) {
        QTextEngine::freeMemory();
      }
      QPainterPath::~QPainterPath((QPainterPath *)&local_600);
      QPainterPath::~QPainterPath(aQStack_634);
      QPainterPath::~QPainterPath(aQStack_638);
      return;
    }
    iVar3 = *(int *)(iVar13 + 0xc) + local_648 * 0x10;
    iVar16 = iVar13 + iVar3;
    local_610 = *(int *)(iVar13 + iVar3);
    local_60c = *(int *)(iVar16 + 4);
    QTextFormat::QTextFormat(aQStack_608,(QTextFormat *)(iVar16 + 8));
    QTextFormat::brushProperty(aQStack_630,(int)aQStack_608);
    QPainterPath::QPainterPath(aQStack_62c);
    QPainterPath::setFillRule(aQStack_62c,1);
    for (fVar15 = local_658; (int)fVar15 < (int)local_65c; fVar15 = (float)((int)fVar15 + 1)) {
      pQVar5 = (QScriptLine *)FUN_41b22946(*(undefined4 *)this,fVar15);
      uStack_614 = *(undefined4 *)this;
      local_618 = fVar15;
      QTextLine::naturalTextRect((QTextLine *)&local_618);
      local_600 = local_620 + extraout_s0;
      local_5fc = local_61c + extraout_s1;
      local_5f8 = extraout_s2;
      local_5f4 = extraout_s3;
      uVar6 = QTextEngine::leadingSpaceWidth(*(QTextEngine **)this,pQVar5);
      iVar13 = local_610;
      iVar16 = *(int *)(pQVar5 + 0x20);
      local_600 = local_600 + 0.0;
      iVar3 = local_610 + local_60c;
      local_5fc = local_5fc + 0.0;
      fVar14 = (float)VectorSignedToFloat(uVar6,(byte)(uVar12 >> 0x16) & 3);
      local_5f8 = local_5f8 + fVar14 * 0.015625;
      local_5f4 = local_5f4 + 0.0;
      if (iVar16 <= iVar3) {
        piVar11 = *(int **)this;
        fVar14 = (float)(*(int *)(*piVar11 + 4) + -1);
        iVar4 = (int)(*(uint *)(pQVar5 + 0x28) << 4) >> 4;
        if (fVar14 == fVar15) {
          iVar4 = iVar4 + 1;
        }
        iVar4 = iVar4 + iVar16;
        if (local_610 < iVar4) {
          if (((*(uint *)(pQVar5 + 0x28) & 0xfffffff) == 0) ||
             ((local_610 < iVar16 && (iVar4 <= iVar3)))) {
            FUN_41b1e73a(&local_600,param_4);
            local_5b0 = extraout_s0_04;
            local_5ac = extraout_s1_04;
            local_5a8 = extraout_s2_06;
            local_5a4 = extraout_s3_06;
            QPainterPath::addRect(aQStack_62c,(QRectF *)&local_5b0);
          }
          else {
            FUN_41b1e73a(&local_600,param_4);
            local_5f0 = extraout_s0_00;
            local_5ec = extraout_s1_00;
            local_5e8 = extraout_s2_00;
            local_5e4 = extraout_s3_00;
            local_5e0 = extraout_s0_00;
            uStack_5dc = extraout_s1_00;
            uStack_5d8 = extraout_s2_00;
            uStack_5d4 = extraout_s3_00;
            iVar7 = FUN_41b22946(piVar11,fVar15);
            FUN_41b1d0a0(&local_5b0,piVar11,fVar15,&local_620,&local_610);
            fVar17 = (float)VectorSignedToFloat(*(undefined4 *)(iVar7 + 0x10),
                                                (byte)(uVar12 >> 0x16) & 3);
            fVar19 = local_61c + fVar17 * 0.015625;
            uVar6 = FUN_41b2279e(iVar7);
            fVar18 = (float)VectorSignedToFloat(uVar6,(byte)(uVar12 >> 0x16) & 3);
            iVar7 = 0;
            fVar17 = local_5ac;
            while (local_588 < local_58c + -1) {
              FUN_41b1a49a(&local_5b0);
              local_628 = 0.0;
              local_624 = 0;
              iVar8 = FUN_41b19e02(&local_5b0,&local_628);
              if (iVar8 != 0) {
                if ((float)((int)fVar17 + iVar7) == local_628) {
                  iVar7 = iVar7 + local_624;
                }
                else {
                  if (0 < iVar7) {
                    local_5c0 = (float)VectorSignedToFloat(fVar17,(byte)(uVar12 >> 0x16) & 3);
                    local_5b8 = (float)VectorSignedToFloat(iVar7,(byte)(uVar12 >> 0x16) & 3);
                    local_5c0 = local_5c0 * 0.015625;
                    local_5b8 = local_5b8 * 0.015625;
                    local_5bc = fVar19;
                    local_5b4 = fVar18 * 0.015625;
                    QRectF::operator&((QRectF *)&local_5e0,(QRectF *)&local_5c0);
                    local_5c8 = extraout_s2_01;
                    local_5c4 = extraout_s3_01;
                    fVar17 = floorf(__x);
                    local_5d0 = (float)VectorSignedToFloat((int)fVar17,(byte)(uVar12 >> 0x16) & 3);
                    fVar17 = floorf(__x_01);
                    local_5cc = (float)VectorSignedToFloat((int)fVar17,(byte)(uVar12 >> 0x16) & 3);
                    QPainterPath::addRect(aQStack_62c,(QRectF *)&local_5d0);
                  }
                  iVar7 = local_624;
                  fVar17 = local_628;
                }
              }
            }
            if (0 < iVar7) {
              local_5c0 = (float)VectorSignedToFloat(fVar17,(byte)(uVar12 >> 0x16) & 3);
              local_5b8 = (float)VectorSignedToFloat(iVar7,(byte)(uVar12 >> 0x16) & 3);
              local_5c0 = local_5c0 * 0.015625;
              local_5b8 = local_5b8 * 0.015625;
              local_5bc = fVar19;
              local_5b4 = fVar18 * 0.015625;
              QRectF::operator&((QRectF *)&local_5e0,(QRectF *)&local_5c0);
              local_5c8 = extraout_s2_02;
              local_5c4 = extraout_s3_02;
              fVar17 = floorf(__x_00);
              local_5d0 = (float)VectorSignedToFloat((int)fVar17,(byte)(uVar12 >> 0x16) & 3);
              fVar17 = floorf(__x_02);
              local_5cc = (float)VectorSignedToFloat((int)fVar17,(byte)(uVar12 >> 0x16) & 3);
              QPainterPath::addRect(aQStack_62c,(QRectF *)&local_5d0);
            }
            FUN_41b2287c(auStack_158);
            FUN_41b22866(auStack_568);
          }
          iVar7 = QTextFormat::boolProperty(aQStack_608,0x6000);
          if (iVar7 == 0) {
            if (((iVar4 <= iVar3) && (fVar14 == fVar15)) &&
               (-1 < *(int *)(*(int *)this + 0x38) << 0x1e)) {
              local_5bc = local_5fc;
              local_5c0 = local_600 + local_5f8;
              local_5b4 = local_5f4;
              local_5b8 = local_5f4 * 0.25;
              goto LAB_41b201fe;
            }
          }
          else {
            QTextLine::rect((QTextLine *)&local_618);
            fVar14 = local_620 + extraout_s0_01;
            fVar17 = local_61c + extraout_s1_01;
            local_5d0 = extraout_s0_01;
            local_5cc = extraout_s1_01;
            local_5c8 = extraout_s2_03;
            local_5c4 = extraout_s3_03;
            if (iVar4 <= iVar3) {
              local_5bc = local_5fc;
              local_5c0 = local_600 + local_5f8;
              local_5b4 = (fVar17 + extraout_s3_03) - local_5fc;
              local_5b8 = ((8388607.0 - fVar14) + fVar14) - local_5c0;
              FUN_41b1e73a(&local_5c0,param_4);
              local_5b0 = extraout_s0_02;
              local_5ac = extraout_s1_02;
              local_5a8 = extraout_s2_04;
              local_5a4 = extraout_s3_04;
              QPainterPath::addRect(aQStack_62c,(QRectF *)&local_5b0);
            }
            if (iVar13 < iVar16) {
              local_5b8 = local_600 - fVar14;
              local_5b4 = (local_5fc + local_5f4) - fVar17;
              local_5c0 = fVar14;
              local_5bc = fVar17;
LAB_41b201fe:
              FUN_41b1e73a(&local_5c0,param_4);
              local_5b0 = extraout_s0_03;
              local_5ac = extraout_s1_03;
              local_5a8 = extraout_s2_05;
              local_5a4 = extraout_s3_05;
              QPainterPath::addRect(aQStack_62c,(QRectF *)&local_5b0);
            }
          }
        }
      }
    }
    pQVar9 = (QPen *)QPainter::pen(param_1);
    QPen::QPen((QPen *)&local_5d0,pQVar9);
    pQVar10 = (QBrush *)QPainter::brush(param_1);
    QBrush::QBrush((QBrush *)&local_5c0,pQVar10);
    QTextFormat::penProperty((QTextFormat *)&local_5b0,(int)aQStack_608);
    QPainter::setPen(param_1,(QPen *)&local_5b0);
    QPen::~QPen((QPen *)&local_5b0);
    QTextFormat::brushProperty((QTextFormat *)&local_5b0,(int)aQStack_608);
    QPainter::setBrush(param_1,(QBrush *)&local_5b0);
    QBrush::~QBrush((QBrush *)&local_5b0);
    QPainter::drawPath(param_1,aQStack_62c);
    QPainter::setPen(param_1,(QPen *)&local_5d0);
    QPainter::setBrush(param_1,(QBrush *)&local_5c0);
    QBrush::~QBrush((QBrush *)&local_5c0);
    QPen::~QPen((QPen *)&local_5d0);
    QTextFormat::brushProperty((QTextFormat *)&local_5b0,(int)aQStack_608);
    iVar16 = *(int *)((int)local_5b0 + 4);
    QBrush::~QBrush((QBrush *)&local_5b0);
    QTextFormat::brushProperty((QTextFormat *)&local_5b0,(int)aQStack_608);
    iVar13 = *(int *)((int)local_5b0 + 4);
    QBrush::~QBrush((QBrush *)&local_5b0);
    if (iVar13 != 0) {
      QTextFormat::property((QTextFormat *)&local_5b0,(int)aQStack_608);
      QTextFormat::setProperty((int)aQStack_608,(QVariant *)0x822);
      ::QVariant::~QVariant((QVariant *)&local_5b0);
      QBrush::QBrush((QBrush *)&local_5c0);
      QBrush::operator_cast_to_QVariant((QBrush *)&local_5b0);
      QTextFormat::setProperty((int)aQStack_608,(QVariant *)0x820);
      ::QVariant::~QVariant((QVariant *)&local_5b0);
      QBrush::~QBrush((QBrush *)&local_5c0);
      QTextFormat::clearProperty((int)aQStack_608);
    }
    ::QVariant::QVariant((QVariant *)&local_5b0,iVar16 == 0);
    QTextFormat::setProperty((int)aQStack_608,(QVariant *)0x5012);
    ::QVariant::~QVariant((QVariant *)&local_5b0);
    if ((iVar16 == 0) || (iVar13 != 0)) {
LAB_41b203f6:
      QPainter::save(param_1);
      QPainter::setClipPath(param_1,aQStack_62c,2);
      for (fVar15 = local_658; (int)fVar15 < (int)local_65c; fVar15 = (float)((int)fVar15 + 1)) {
        local_5ac = *(float *)this;
        local_5b0 = fVar15;
        QTextLine::draw((QTextLine *)&local_5b0,param_1,(QPointF *)&local_620,
                        (FormatRange *)&local_610);
      }
      QPainter::restore(param_1);
      if (iVar16 == 0) {
        if (iVar13 != 0) {
          QPainterPath::operator-=(aQStack_634,aQStack_62c);
        }
      }
      else {
        QPainterPath::operator+=(aQStack_634,aQStack_62c);
      }
      QPainterPath::operator+=(aQStack_638,aQStack_62c);
      QPainterPath::~QPainterPath(aQStack_62c);
      QBrush::~QBrush((QBrush *)aQStack_630);
    }
    else {
      QPainterPath::operator&((QPainterPath *)&local_5b0,aQStack_634);
      iVar3 = QPainterPath::isEmpty((QPainterPath *)&local_5b0);
      QPainterPath::~QPainterPath((QPainterPath *)&local_5b0);
      if (iVar3 != 0) goto LAB_41b203f6;
      QPainterPath::~QPainterPath(aQStack_62c);
      QBrush::~QBrush((QBrush *)aQStack_630);
    }
    QTextFormat::~QTextFormat(aQStack_608);
    local_648 = local_648 + 1;
  } while( true );
}
