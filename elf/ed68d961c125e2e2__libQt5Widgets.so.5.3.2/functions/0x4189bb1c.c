// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QTextOption::QTextOption、QStyle::visualAlignment、QTextLayout::QTextLayout、QTextLayout::setTextOption、FUN_4189b0f6，操作全局量 LAB_4189bde2、LAB_4189bcdc，根据条件分支处理，包含循环遍历。
// 名称：FUN_4189bb1c
// 地址：0x4189bb1c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_4189bb1c(int param_1,QFont *param_2,int param_3,int *param_4)

{
  byte bVar1;
  undefined4 *puVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  QFont *pQVar6;
  int iVar7;
  QString *pQVar8;
  uint in_fpscr;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  int local_2948;
  QTextLayout aQStack_2930 [4];
  undefined4 *puStack_292c;
  int aiStack_2928 [3];
  undefined4 *puStack_291c;
  float local_2918;
  QPainter aQStack_2914 [8];
  undefined4 *puStack_290c;
  float local_2908;
  int local_2904;
  int local_2900;
  int local_28fc;
  int local_28f8;
  QTextOption QStack_28f4;
  byte local_28f3;
  undefined4 uStack_28e0;
  undefined4 uStack_28dc;
  LayoutData aLStack_2870 [10300];

  fVar12 = 0.0;
  uVar3 = (**(code **)(**(int **)(param_1 + 0x44) + 0x70))
                    (*(int **)(param_1 + 0x44),0x44,0,*(undefined4 *)(param_3 + 0x5c));
  local_2900 = param_4[1];
  local_2904 = uVar3 + 1 + *param_4;
  local_28fc = ~uVar3 + param_4[2];
  local_28f8 = param_4[3];
  uVar5 = *(undefined4 *)(param_3 + 0x54);
  QTextOption::QTextOption(&QStack_28f4);
  local_28f3 = 2 - ((byte)uVar5 & 1) & 0x6f | (byte)((*(uint *)(param_3 + 0xc) & 3) << 5) |
               local_28f3 & 0x90;
  QStack_28f4 = (QTextOption)
                QStyle::visualAlignment(*(uint *)(param_3 + 0xc),*(undefined4 *)(param_3 + 0x30));
  pQVar6 = (QFont *)(param_3 + 0x48);
  QTextLayout::QTextLayout(aQStack_2930,(QString *)(param_3 + 0x78),pQVar6,(QPaintDevice *)0x0);
  QTextLayout::setTextOption((QTextOption *)aQStack_2930);
  FUN_4189b0f6(aQStack_2930,(local_28fc - local_2904) + 1);
  puStack_292c = &QArrayData::shared_null;
  iVar4 = QTextLayout::lineCount();
  fVar13 = fVar12;
  for (local_2948 = 0; local_2948 < iVar4; local_2948 = local_2948 + 1) {
    QTextLayout::lineAt((int)aQStack_2914);
    if (local_2948 < iVar4 + -1) {
      QTextLayout::lineAt((int)&puStack_290c);
      fVar9 = (float)QTextLine::y();
      fVar10 = (float)QTextLine::height();
      fVar11 = (float)VectorSignedToFloat((local_28f8 - local_2900) + 1,(byte)(in_fpscr >> 0x16) & 3
                                         );
      fVar9 = fVar9 + fVar10;
      uVar3 = in_fpscr & 0xfffffff | (uint)(fVar9 < fVar11) << 0x1f |
              (uint)(fVar9 == fVar11) << 0x1e;
      in_fpscr = uVar3 | (uint)(NAN(fVar9) || NAN(fVar11)) << 0x1c;
      bVar1 = (byte)(uVar3 >> 0x18);
      if ((bool)(bVar1 >> 6 & 1) || bVar1 >> 7 != ((byte)(in_fpscr >> 0x1c) & 1)) goto LAB_4189bde2;
      QTextLine::textStart();
      QTextLine::textLength();
      QTextLine::textLength();
      pQVar8 = (QString *)&puStack_291c;
      QTextLayout::text();
      QString::mid((int)pQVar8,(int)aiStack_2928);
      QStackTextEngine::QStackTextEngine((QStackTextEngine *)&uStack_28e0,pQVar8,pQVar6);
      FUN_4186e0ca(pQVar8);
      FUN_4186e0ca(aiStack_2928);
      aiStack_2928[0] = ((local_28fc - local_2904) + 1) * 0x40;
      QTextEngine::elidedText
                (pQVar8,(QStackTextEngine *)&uStack_28e0,*(undefined4 *)(param_3 + 0x38),
                 aiStack_2928,0,0,0xffffffff);
      puVar2 = puStack_291c;
      puStack_291c = puStack_292c;
      puStack_292c = puVar2;
LAB_4189bcdc:
      FUN_4186e0ca(pQVar8);
      fVar9 = (float)QTextLine::height();
      fVar12 = (float)VectorSignedToFloat((local_28fc - local_2904) + 1,(byte)(in_fpscr >> 0x16) & 3
                                         );
      fVar13 = fVar13 + fVar9;
      QTextEngine::LayoutData::~LayoutData(aLStack_2870);
      QTextEngine::~QTextEngine((QTextEngine *)&uStack_28e0);
      goto LAB_4189bd0c;
    }
LAB_4189bde2:
    fVar9 = (float)QTextLine::naturalTextWidth();
    fVar10 = (float)VectorSignedToFloat((local_28fc - local_2904) + 1,(byte)(in_fpscr >> 0x16) & 3);
    uVar3 = in_fpscr & 0xfffffff | (uint)(fVar9 < fVar10) << 0x1f | (uint)(fVar9 == fVar10) << 0x1e;
    in_fpscr = uVar3 | (uint)(NAN(fVar9) || NAN(fVar10)) << 0x1c;
    bVar1 = (byte)(uVar3 >> 0x18);
    if (!(bool)(bVar1 >> 6 & 1) && bVar1 >> 7 == ((byte)(in_fpscr >> 0x1c) & 1)) {
      QTextLine::textStart();
      pQVar8 = (QString *)&puStack_290c;
      QTextLine::textLength();
      QTextLayout::text();
      QString::mid((int)pQVar8,(int)&puStack_291c);
      QStackTextEngine::QStackTextEngine((QStackTextEngine *)&uStack_28e0,pQVar8,pQVar6);
      FUN_4186e0ca(pQVar8);
      FUN_4186e0ca(&puStack_291c);
      puStack_291c = (undefined4 *)(((local_28fc - local_2904) + 1) * 0x40);
      QTextEngine::elidedText
                (pQVar8,(QStackTextEngine *)&uStack_28e0,*(undefined4 *)(param_3 + 0x38),
                 &puStack_291c,0,0,0xffffffff);
      puVar2 = puStack_290c;
      puStack_290c = puStack_292c;
      puStack_292c = puVar2;
      goto LAB_4189bcdc;
    }
    fVar9 = (float)QTextLine::width();
    in_fpscr = in_fpscr & 0xfffffff;
    if (fVar12 < fVar9) {
      fVar12 = fVar9;
    }
    fVar9 = (float)QTextLine::height();
    fVar13 = fVar13 + fVar9;
  }
  local_2948 = -1;
LAB_4189bd0c:
  puStack_290c = (undefined4 *)(int)fVar12;
  local_2908 = (float)(int)fVar13;
  iVar7 = 0;
  QStyle::alignedRect((QStyle *)&uStack_28e0,*(undefined4 *)(param_3 + 0xc),
                      *(undefined4 *)(param_3 + 0x30),(QString *)&puStack_290c,&local_2904);
  puStack_291c = (undefined4 *)VectorSignedToFloat(uStack_28e0,(byte)(in_fpscr >> 0x16) & 3);
  local_2918 = (float)VectorSignedToFloat(uStack_28dc,(byte)(in_fpscr >> 0x16) & 3);
  do {
    if (iVar4 <= iVar7) {
LAB_4189bdc0:
      FUN_4186e0ca(&puStack_292c);
      QTextLayout::~QTextLayout(aQStack_2930);
      QTextOption::~QTextOption(&QStack_28f4);
      return;
    }
    QTextLayout::lineAt((int)aQStack_2914);
    puVar2 = puStack_291c;
    if (local_2948 == iVar7) {
      fVar12 = (float)QTextLine::x();
      fVar13 = local_2918;
      fVar9 = (float)QTextLine::y();
      fVar10 = (float)QTextLine::ascent();
      QPainter::save();
      QPainter::setFont(param_2);
      puStack_290c = (undefined4 *)(fVar12 + (float)puVar2);
      local_2908 = fVar9 + fVar13 + fVar10;
      QPainter::drawText((QPointF *)param_2,(QString *)&puStack_290c);
      QPainter::restore();
      goto LAB_4189bdc0;
    }
    QTextLine::draw(aQStack_2914,(QPointF *)param_2,(FormatRange *)&puStack_291c);
    iVar7 = iVar7 + 1;
  } while( true );
}
