// 功能：实现 draw：处理相关业务逻辑；调用 QTextLine::draw、FUN_41b22946、QPainter::pen、QPen::QPen、QTextFormat::property，操作全局量 LAB_41b1f41e、LAB_41b1f43c，根据条件分支处理，包含循环遍历。
// 名称：draw
// 地址：0x41b1f286
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextLine::draw(QPainter*, QPointF const&, QTextLayout::FormatRange const*) const */

void __thiscall
QTextLine::draw(QTextLine *this,QPainter *param_1,QPointF *param_2,FormatRange *param_3)

{
  int iVar1;
  QPen *pQVar2;
  undefined4 uVar3;
  int iVar4;
  QScriptItem *pQVar5;
  int iVar6;
  int *piVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  int iVar12;
  uint uVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  uint uVar18;
  QTextEngine *this_00;
  uint uVar19;
  code *pcVar20;
  uint uVar21;
  uint in_fpscr;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  float local_6a4;
  int *local_688;
  int local_678;
  undefined1 local_668 [20];
  int iStack_654;
  QPen aQStack_64c [4];
  int local_648;
  QFontPrivate *local_644 [2];
  QTextCharFormat aQStack_63c [8];
  float local_634;
  float local_630;
  int local_62c [6];
  float local_614;
  float local_610;
  float local_60c;
  float local_608;
  float local_5fc;
  float local_5f8;
  float local_5f4;
  float local_5f0;
  undefined1 local_5ec;
  undefined4 local_5e8;
  QTextFormat aQStack_5e4 [8];
  int local_5dc;
  int local_5d8;
  int local_5d4;
  undefined1 local_5cc [20];
  int local_5b8;
  int *local_5b4;
  float local_5b0;
  float local_5ac;
  float local_5a8;
  undefined4 local_5a4;
  int local_58c;
  int local_588;
  float local_584;
  uint local_57c;
  int local_578;
  int local_574;
  int local_570;
  float local_56c;
  undefined1 auStack_568 [1040];
  undefined1 auStack_158 [284];

  iVar1 = FUN_41b22946(*(undefined4 *)(this + 4),*(undefined4 *)this);
  pQVar2 = (QPen *)QPainter::pen(param_1);
  QPen::QPen(aQStack_64c,pQVar2);
  if (param_3 == (FormatRange *)0x0) {
    local_678 = 0;
  }
  else {
    QTextFormat::property((QTextFormat *)&local_5b0,(int)(param_3 + 8));
    local_678 = ::QVariant::toBool();
    ::QVariant::~QVariant((QVariant *)&local_5b0);
  }
  if ((*(uint *)(iVar1 + 0x28) & 0xfffffff) == 0) {
    if (param_3 != (FormatRange *)0x0) {
      if ((*(int *)param_3 <= *(int *)(iVar1 + 0x20)) &&
         (*(int *)(iVar1 + 0x20) < *(int *)param_3 + *(int *)(param_3 + 4))) {
        uVar3 = FUN_41b2279e(iVar1);
        fVar26 = *(float *)param_2;
        fVar25 = *(float *)(param_2 + 4);
        fVar22 = (float)VectorSignedToFloat(uVar3,(byte)(in_fpscr >> 0x16) & 3);
        fVar23 = (float)VectorSignedToFloat(*(undefined4 *)(iVar1 + 0xc),
                                            (byte)(in_fpscr >> 0x16) & 3);
        fVar24 = (float)VectorSignedToFloat(*(undefined4 *)(iVar1 + 0x10),
                                            (byte)(in_fpscr >> 0x16) & 3);
        QFont::QFont((QFont *)&local_5fc,(QFont *)(*(int *)(this + 4) + 0x1c));
        QFontMetrics::QFontMetrics((QFontMetrics *)&local_614,(QFont *)&local_5fc);
        uVar3 = QFontMetrics::width((QFontMetrics *)&local_614,0x20);
        local_5a8 = fVar22 * 0.015625 * 0.5;
        local_5a4 = VectorSignedToFloat(uVar3,(byte)(in_fpscr >> 0x16) & 3);
        local_5b0 = fVar26 + fVar23 * 0.015625;
        local_5ac = fVar25 + fVar24 * 0.015625;
        QFontMetrics::~QFontMetrics((QFontMetrics *)&local_614);
        QFont::~QFont((QFont *)&local_5fc);
        QPen::QPen((QPen *)&local_5fc);
        FUN_41b1e7ae(param_1,(QFont *)&local_5fc,param_3 + 8,&local_5b0);
        QPen::~QPen((QPen *)&local_5fc);
        QPainter::setPen(param_1,aQStack_64c);
      }
    }
  }
  else {
    FUN_41b1d0a0(&local_5b0,*(undefined4 *)(this + 4),*(undefined4 *)this,param_2,param_3);
    iVar4 = FUN_41b227b8(iVar1);
    QTextEngine::clearDecorations(*(QTextEngine **)(this + 4));
    iVar12 = *(int *)(this + 4);
    *(byte *)(iVar12 + 0x54) = *(byte *)(iVar12 + 0x54) | 0x20;
    uVar13 = *(uint *)(iVar12 + 0x38);
    iVar12 = VectorFloatToSignedFixed(*(undefined4 *)(param_2 + 4),0x20,6);
    iVar12 = iVar12 + *(int *)(iVar1 + 0x10);
    iVar4 = iVar4 + iVar12;
LAB_41b1f41e:
    if (local_588 < local_58c + -1) {
      pQVar5 = (QScriptItem *)FUN_41b1a49a(&local_5b0);
      if ((param_3 != (FormatRange *)0x0) && (-1 < *(int *)param_3)) goto code_r0x41b1f6d2;
      goto LAB_41b1f43c;
    }
    QTextEngine::drawDecorations(*(QPainter **)(this + 4));
    iVar1 = FUN_41b1d980(*(undefined4 *)(this + 4));
    if (iVar1 != 0) {
      QPainter::setPen(param_1,aQStack_64c);
    }
    FUN_41b2287c(auStack_158);
    FUN_41b22866(auStack_568);
  }
  QPen::~QPen(aQStack_64c);
  return;
code_r0x41b1f6d2:
  local_614 = 0.0;
  local_5fc = 0.0;
  iVar6 = FUN_41b19e02(&local_5b0);
  if (iVar6 == 0) goto LAB_41b1f41e;
LAB_41b1f43c:
  if ((((byte)pQVar5[5] & 0xe0) == 0x80) && (-1 < *(int *)(*(int *)(this + 4) + 0x38) << 0x1e))
  goto LAB_41b1f41e;
  QTextEngine::font((QScriptItem *)local_644);
  QTextCharFormat::QTextCharFormat(aQStack_63c);
  iVar6 = FUN_41b1d980(*(undefined4 *)(this + 4));
  if ((iVar6 != 0) || (param_3 != (FormatRange *)0x0)) {
    QTextEngine::format((QScriptItem *)&local_5fc);
    QTextFormat::operator=((QTextFormat *)aQStack_63c,(QTextFormat *)&local_5fc);
    QTextFormat::~QTextFormat((QTextFormat *)&local_5fc);
    if ((uVar13 & 8) != 0) {
      QTextFormat::clearProperty((int)aQStack_63c);
      QTextFormat::clearProperty((int)aQStack_63c);
      QTextFormat::clearProperty((int)aQStack_63c);
    }
    if (param_3 != (FormatRange *)0x0) {
      QTextFormat::merge((QTextFormat *)aQStack_63c,(QTextFormat *)(param_3 + 8));
    }
    fVar22 = local_56c;
    fVar23 = (float)VectorSignedToFloat(local_5ac,(byte)(in_fpscr >> 0x16) & 3);
    uVar3 = FUN_41b2279e(iVar1);
    local_5f4 = (float)VectorSignedToFloat(fVar22,(byte)(in_fpscr >> 0x16) & 3);
    local_5f8 = (float)VectorSignedToFloat(iVar12,(byte)(in_fpscr >> 0x16) & 3);
    local_5fc = fVar23 * 0.015625;
    local_5f8 = local_5f8 * 0.015625;
    local_5f0 = (float)VectorSignedToFloat(uVar3,(byte)(in_fpscr >> 0x16) & 3);
    local_5f0 = local_5f0 * 0.015625;
    local_5f4 = local_5f4 * 0.015625;
    FUN_41b1e7ae(param_1,aQStack_64c,(QTextFormat *)aQStack_63c);
    iVar6 = QTextFormat::intProperty((QTextFormat *)aQStack_63c,0x2021);
    if (iVar6 - 1U < 2) {
      piVar7 = (int *)QFontPrivate::engineForScript(local_644[0],(byte)pQVar5[4] & 0x7f);
      iVar8 = (**(code **)(*piVar7 + 0x78))();
      iVar9 = (**(code **)(*piVar7 + 0x7c))(piVar7);
      if (iVar6 == 2) {
        iVar14 = 0x2aaaaaab;
      }
      else {
        iVar14 = iVar4;
      }
      iVar8 = iVar8 + iVar9;
      if (iVar6 == 2) {
        iVar14 = ((int)((ulonglong)((longlong)iVar8 * (longlong)iVar14) >> 0x20) - (iVar8 >> 0x1f))
                 + iVar4;
      }
      else {
        iVar14 = iVar14 - iVar8 / 2;
      }
      goto LAB_41b1f56a;
    }
  }
  iVar14 = iVar4;
LAB_41b1f56a:
  this_00 = *(QTextEngine **)(this + 4);
  if ((byte)pQVar5[5] < 0xc0) {
    iVar6 = *(int *)(this_00 + 0x5c);
    iVar9 = *(int *)(iVar6 + 0x10);
    iVar15 = *(int *)pQVar5;
    FUN_41b1e894(local_62c,iVar6,pQVar5);
    FUN_41b0f8b8((QTextFormat *)&local_614,local_62c,local_57c,local_578 - local_57c);
    iVar8 = *(int *)(iVar6 + 0x34);
    iVar16 = *(int *)(iVar8 + 0xc);
    iVar6 = local_574 * 2;
    iVar17 = local_570 - local_574;
    uVar3 = QTextEngine::fontEngine(this_00,pQVar5,(QFixed *)0x0,(QFixed *)0x0,(QFixed *)0x0);
    FUN_41b18b40(&local_5fc,(QTextFormat *)&local_614,local_644,iVar8 + iVar16 + iVar6,iVar17,uVar3,
                 aQStack_63c);
    local_5d4 = iVar9 + ((local_574 + iVar15) - *(int *)pQVar5) * 2;
    local_5f4 = local_56c;
    local_5ec = (undefined1)((*(byte *)(iVar1 + 0x2b) & 0x1f) >> 4);
    FUN_41b18b8a(&local_5fc,pQVar5);
    iVar6 = local_574;
    uVar21 = local_57c;
    local_6a4 = local_5ac;
    iVar8 = *(int *)(this + 4);
    piVar7 = *(int **)(iVar8 + 0x58);
    if (piVar7 == (int *)0x0) {
      local_634 = (float)VectorSignedToFloat(local_5ac,(byte)(in_fpscr >> 0x16) & 3);
      local_634 = local_634 * 0.015625;
      local_630 = (float)VectorSignedToFloat(iVar14,(byte)(in_fpscr >> 0x16) & 3);
      local_630 = local_630 * 0.015625;
      QTextFormat::penProperty((QTextFormat *)&local_614,(int)aQStack_63c);
      iVar6 = QPen::style((QPen *)&local_614);
      QPen::~QPen((QPen *)&local_614);
      if (iVar6 == 0) {
        if (local_678 != 0) {
          local_5b8 = 0;
        }
        FUN_41b8e5a0(*(undefined4 *)param_1,&local_634,&local_5fc,*(undefined4 *)(this + 4));
      }
      else {
        QPainterPath::QPainterPath((QPainterPath *)&local_648);
        QPainterPath::setFillRule((QPainterPath *)&local_648,1);
        if (local_5b8 != 0) {
          (**(code **)(*local_5b4 + 0x3c))
                    (local_634,local_630,local_5b4,local_5cc,(QPainterPath *)&local_648,local_5f0);
        }
        piVar7 = local_5b4;
        if (local_5f0 != 0.0) {
          uVar3 = (**(code **)(*local_5b4 + 0x8c))(local_5b4);
          fVar22 = (float)VectorSignedToFloat(uVar3,(byte)(in_fpscr >> 0x16) & 3);
          fVar22 = fVar22 * 0.015625;
          if ((int)local_5f0 << 0x1a < 0) {
            uVar3 = (**(code **)(*piVar7 + 0x90))(piVar7);
            local_614 = local_634;
            fVar23 = (float)VectorSignedToFloat(uVar3,(byte)(in_fpscr >> 0x16) & 3);
            local_610 = local_630 + fVar23 * 0.015625;
            local_60c = (float)VectorSignedToFloat(local_5f4,(byte)(in_fpscr >> 0x16) & 3);
            local_60c = local_60c * 0.015625;
            local_608 = fVar22;
            QPainterPath::addRect((QPainterPath *)&local_648,(QRectF *)&local_614);
          }
          if ((int)local_5f0 << 0x1b < 0) {
            uVar3 = (**(code **)(*piVar7 + 0x78))(piVar7);
            local_614 = local_634;
            fVar23 = (float)VectorSignedToFloat(uVar3,(byte)(in_fpscr >> 0x16) & 3);
            local_610 = local_630 - (fVar23 * 0.015625 + 1.0);
            local_60c = (float)VectorSignedToFloat(local_5f4,(byte)(in_fpscr >> 0x16) & 3);
            local_60c = local_60c * 0.015625;
            local_608 = fVar22;
            QPainterPath::addRect((QPainterPath *)&local_648,(QRectF *)&local_614);
          }
          if ((int)local_5f0 << 0x19 < 0) {
            uVar3 = (**(code **)(*piVar7 + 0x78))(piVar7);
            local_614 = local_634;
            fVar23 = (float)VectorSignedToFloat(uVar3,(byte)(in_fpscr >> 0x16) & 3);
            local_60c = (float)VectorSignedToFloat(local_5f4,(byte)(in_fpscr >> 0x16) & 3);
            local_60c = local_60c * 0.015625;
            local_610 = local_630 - (fVar23 * 0.015625) / 3.0;
            local_608 = fVar22;
            QPainterPath::addRect((QPainterPath *)&local_648,(QRectF *)&local_614);
          }
        }
        QPainter::save(param_1);
        QPainter::setRenderHint(param_1,1);
        pQVar2 = (QPen *)QPainter::pen(param_1);
        iVar6 = QPen::style(pQVar2);
        if (iVar6 == 0) {
          QPainter::setBrush();
        }
        else {
          QPainter::pen(param_1);
          QPen::brush();
          QPainter::setBrush(param_1,(QBrush *)&local_614);
          QBrush::~QBrush((QBrush *)&local_614);
        }
        QTextFormat::penProperty((QTextFormat *)&local_614,(int)aQStack_63c);
        QPainter::setPen(param_1,(QPen *)&local_614);
        QPen::~QPen((QPen *)&local_614);
        QPainter::drawPath(param_1,(QPainterPath *)&local_648);
        QPainter::restore(param_1);
        QPainterPath::~QPainterPath((QPainterPath *)&local_648);
      }
    }
    else {
      uVar18 = local_57c + local_5b8;
      iVar9 = local_574 + local_5dc;
      iVar15 = *(int *)(*(int *)(iVar8 + 0x5c) + 0x10) + *(int *)pQVar5 * 2;
      FUN_41b1e894((QTextFormat *)&local_614,*(int *)(iVar8 + 0x5c),pQVar5);
      fVar22 = local_5f4;
      do {
        local_688 = piVar7;
        if (*local_688 == -1) break;
        piVar7 = local_688 + 1;
      } while (*local_688 < iVar6);
      uVar11 = (*(ushort *)(pQVar5 + 4) & 0xff) >> 7;
      if ((int)((uint)*(ushort *)(pQVar5 + 4) << 0x18) < 0) {
        local_6a4 = (float)((int)local_6a4 + *(int *)(pQVar5 + 0x14));
      }
      do {
        iVar16 = *local_688;
        if ((iVar16 == -1) || (iVar9 <= iVar16)) {
          iVar16 = iVar9;
          uVar19 = uVar18;
        }
        else {
          uVar19 = (uint)*(ushort *)(iVar15 + (iVar16 - *(int *)pQVar5) * 2);
        }
        FUN_41b0f8b8(local_668,&local_614,uVar21,uVar19 - uVar21);
        local_5dc = iVar16 - iVar6;
        local_5b8 = iStack_654;
        local_5d8 = *(int *)(*(int *)(iVar8 + 0x5c) + 0x34);
        local_5d8 = local_5d8 + *(int *)(local_5d8 + 0xc) + iVar6 * 2;
        fVar23 = 0.0;
        for (uVar10 = uVar21; (int)uVar10 < (int)uVar19; uVar10 = uVar10 + 1) {
          iVar6 = FUN_41b1d8d4(&local_614);
          fVar23 = (float)((int)fVar23 + iVar6);
        }
        if ((int)uVar21 < (int)uVar19) {
          uVar21 = uVar19;
        }
        if (uVar11 != 0) {
          local_6a4 = (float)((int)local_6a4 - (int)fVar23);
        }
        local_5f4 = fVar23;
        if (local_5dc != 0) {
          local_634 = (float)VectorSignedToFloat(local_6a4,(byte)(in_fpscr >> 0x16) & 3);
          local_634 = local_634 * 0.015625;
          local_630 = (float)VectorSignedToFloat(iVar14,(byte)(in_fpscr >> 0x16) & 3);
          local_630 = local_630 * 0.015625;
          FUN_41b8e5a0(*(undefined4 *)param_1,&local_634,&local_5fc,iVar8);
        }
        if (uVar11 == 0) {
          local_6a4 = (float)((int)local_6a4 + (int)fVar23);
        }
        iVar17 = *local_688;
        iVar6 = iVar16;
        if ((iVar17 != -1) && (iVar17 < iVar9)) {
          if (iVar17 == iVar9 + -1) {
            uVar19 = uVar18;
          }
          else {
            uVar19 = (uint)*(ushort *)(iVar15 + ((iVar17 + 1) - *(int *)pQVar5) * 2);
          }
          iVar6 = iVar16 + 1;
          FUN_41b0f8b8(local_668,&local_614,uVar21,uVar19 - uVar21);
          local_5b8 = iStack_654;
          local_5dc = 1;
          local_5d8 = *(int *)(*(int *)(iVar8 + 0x5c) + 0x34);
          local_5d8 = local_5d8 + *(int *)(local_5d8 + 0xc) + iVar16 * 2;
          local_5d4 = iVar15 + (iVar16 - *(int *)pQVar5) * 2;
          fVar23 = 0.0;
          for (uVar10 = uVar21; (int)uVar10 < (int)uVar19; uVar10 = uVar10 + 1) {
            iVar16 = FUN_41b1d8d4(&local_614);
            fVar23 = (float)((int)fVar23 + iVar16);
          }
          local_5e8 = 1;
          if ((int)uVar21 < (int)uVar19) {
            uVar21 = uVar19;
          }
          if (uVar11 != 0) {
            local_6a4 = (float)((int)local_6a4 - (int)fVar23);
          }
          local_634 = (float)VectorSignedToFloat(local_6a4,(byte)(in_fpscr >> 0x16) & 3);
          local_634 = local_634 * 0.015625;
          local_630 = (float)VectorSignedToFloat(iVar14,(byte)(in_fpscr >> 0x16) & 3);
          local_630 = local_630 * 0.015625;
          local_5f4 = fVar23;
          FUN_41b8e5a0(*(undefined4 *)param_1,&local_634,&local_5fc,iVar8);
          if (uVar11 == 0) {
            local_6a4 = (float)((int)local_6a4 + (int)fVar23);
          }
          local_5e8 = 0;
          local_5d8 = local_5d8 + 2;
          local_688 = local_688 + 1;
        }
      } while ((int)uVar21 < (int)uVar18);
      local_5f4 = fVar22;
    }
    if ((((byte)pQVar5[5] & 0xe0) == 0xa0) && (*(int *)(*(int *)(this + 4) + 0x38) << 0x1f < 0)) {
      QTextFormat::brushProperty((QTextFormat *)&local_648,(int)aQStack_63c);
      if (*(int *)(local_648 + 4) != 0) {
        QPainter::setPen(param_1,(QColor *)(local_648 + 8));
      }
      local_610 = (float)VectorSignedToFloat(iVar14,(byte)(in_fpscr >> 0x16) & 3);
      local_614 = (float)VectorSignedToFloat(local_5ac,(byte)(in_fpscr >> 0x16) & 3);
      local_610 = local_610 * 0.015625;
      local_614 = local_614 * 0.015625;
      QString::QString((QString *)&local_634,0xb7);
      QPainter::drawText(param_1,(QPointF *)&local_614,(QString *)&local_634);
      FUN_41ad6ade((QString *)&local_634);
      QPainter::setPen(param_1,aQStack_64c);
      QBrush::~QBrush((QBrush *)&local_648);
    }
    QTextFormat::~QTextFormat(aQStack_5e4);
  }
  else {
    iVar6 = FUN_41b1d980(this_00);
    if (iVar6 != 0) {
      QPainter::save(param_1);
      if ((((byte)pQVar5[5] & 0xe0) == 0xe0) && (*(int *)(*(int *)(this + 4) + 0x28) != 0)) {
        iVar6 = *(int *)(pQVar5 + 0xc);
        iVar8 = QTextFormat::intProperty((QTextFormat *)aQStack_63c,0x2021);
        local_614 = (float)VectorSignedToFloat(local_5ac,(byte)(in_fpscr >> 0x16) & 3);
        local_614 = local_614 * 0.015625;
        local_60c = (float)VectorSignedToFloat(local_56c,(byte)(in_fpscr >> 0x16) & 3);
        local_608 = (float)VectorSignedToFloat(*(int *)(pQVar5 + 0xc) + *(int *)(pQVar5 + 8),
                                               (byte)(in_fpscr >> 0x16) & 3);
        if (iVar8 == 4) {
          iVar6 = iVar12;
        }
        else {
          iVar6 = iVar4 - iVar6;
        }
        local_610 = (float)VectorSignedToFloat(iVar6,(byte)(in_fpscr >> 0x16) & 3);
        local_60c = local_60c * 0.015625;
        local_608 = local_608 * 0.015625;
        local_610 = local_610 * 0.015625;
        piVar7 = (int *)QTextDocument::documentLayout
                                  (*(QTextDocument **)(*(int *)(*(int *)(this + 4) + 0x28) + 4));
        iVar8 = *(int *)pQVar5;
        local_5f8 = *(float *)(this + 4);
        pcVar20 = *(code **)(*piVar7 + 0x54);
        local_5fc = local_584;
        iVar6 = QTextBlock::position((QTextBlock *)((int)local_5f8 + 0x28));
        (*pcVar20)(piVar7,param_1,(QRectF *)&local_614,local_5fc,local_5f8,iVar6 + iVar8,aQStack_63c
                  );
        if (param_3 != (FormatRange *)0x0) {
          QTextFormat::brushProperty((QTextFormat *)local_62c,(int)aQStack_63c);
          if (*(int *)(local_62c[0] + 4) != 0) {
            local_5fc = *(float *)(local_62c[0] + 8);
            local_5f8 = *(float *)(local_62c[0] + 0xc);
            local_5f4 = *(float *)(local_62c[0] + 0x10);
            local_5f0 = (float)CONCAT22(local_5f0._2_2_,(short)*(undefined4 *)(local_62c[0] + 0x14))
            ;
            QColor::setAlpha((QColor *)&local_5fc,0x80);
            QPainter::fillRect(param_1,(QRectF *)&local_614,(QColor *)&local_5fc);
          }
          QBrush::~QBrush((QBrush *)local_62c);
        }
      }
      else {
        QTextEngine::font((QScriptItem *)local_62c);
        FUN_41b18c36(&local_5fc,pQVar5,(QScriptItem *)local_62c,aQStack_63c);
        local_5dc = 0;
        local_5d8 = 0;
        local_5f4 = local_56c;
        local_614 = (float)VectorSignedToFloat(local_5ac,(byte)(in_fpscr >> 0x16) & 3);
        fVar22 = (float)VectorSignedToFloat(iVar4,(byte)(in_fpscr >> 0x16) & 3);
        local_614 = local_614 * 0.015625;
        local_610 = fVar22 * 0.015625;
        FUN_41b8e5a0(*(undefined4 *)param_1,(QFontMetrics *)&local_614,&local_5fc,
                     *(undefined4 *)(this + 4));
        if (*(int *)(*(int *)(this + 4) + 0x38) << 0x1f < 0) {
          QFontMetrics::QFontMetrics((QFontMetrics *)&local_614,(QFont *)local_62c);
          uVar3 = QFontMetrics::width((QFontMetrics *)&local_614,0x2192);
          QFontMetrics::~QFontMetrics((QFontMetrics *)&local_614);
          fVar23 = (float)VectorSignedToFloat(uVar3,(byte)(in_fpscr >> 0x16) & 3);
          fVar24 = (float)VectorSignedToFloat(local_56c,(byte)(in_fpscr >> 0x16) & 3);
          fVar23 = fVar24 * 0.015625 - fVar23;
          in_fpscr = in_fpscr & 0xfffffff;
          if (0.0 <= fVar23) {
            fVar23 = fVar23 * 0.5;
          }
          else {
            fVar26 = (float)VectorSignedToFloat(local_5ac,(byte)(in_fpscr >> 0x16) & 3);
            fVar25 = (float)VectorSignedToFloat(*(undefined4 *)(iVar1 + 0x10),
                                                (byte)(in_fpscr >> 0x16) & 3);
            uVar3 = FUN_41b2279e(iVar1);
            local_614 = fVar26 * 0.015625;
            local_610 = fVar25 * 0.015625;
            local_608 = (float)VectorSignedToFloat(uVar3,(byte)(in_fpscr >> 0x16) & 3);
            local_608 = local_608 * 0.015625;
            local_60c = fVar24 * 0.015625;
            QPainter::setClipRect(param_1,(QFontMetrics *)&local_614,2);
          }
          fVar24 = (float)VectorSignedToFloat(local_5ac,(byte)(in_fpscr >> 0x16) & 3);
          local_614 = fVar23 + fVar24 * 0.015625;
          local_610 = fVar22 * 0.015625;
          QString::QString((QString *)&local_634,0x2192);
          QPainter::drawText(param_1,(QPointF *)&local_614,(QString *)&local_634);
          FUN_41ad6ade((QString *)&local_634);
        }
        QTextFormat::~QTextFormat(aQStack_5e4);
        QFont::~QFont((QFont *)local_62c);
      }
      QPainter::restore(param_1);
    }
  }
  QTextFormat::~QTextFormat((QTextFormat *)aQStack_63c);
  QFont::~QFont((QFont *)local_644);
  goto LAB_41b1f41e;
}
