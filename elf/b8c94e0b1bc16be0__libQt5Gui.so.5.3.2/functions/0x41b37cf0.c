// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QTextBlock::layout、QTextBlock::length、QTextFormat::doubleProperty、NAN、QAbstractTextDocumentLayout::paintDevice，操作全局量 LAB_41b37e80、LAB_41b37fa0，根据条件分支处理，包含循环遍历。
// 名称：FUN_41b37cf0
// 地址：0x41b37cf0
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b37cf0(int param_1,QTextBlock *param_2,int param_3,QTextFormat *param_4,int param_5,
                 int param_6,int param_7,QTextFormat *param_8)

{
  Data *pDVar1;
  byte bVar2;
  QTextLayout *this;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  undefined4 *puVar10;
  int iVar11;
  int iVar12;
  Data *pDVar13;
  int iVar14;
  bool bVar15;
  Data *pDVar16;
  uint uVar17;
  QAbstractTextDocumentLayout *this_00;
  int iVar18;
  uint in_fpscr;
  float fVar19;
  float fVar20;
  float extraout_s0;
  float extraout_s1;
  undefined8 uVar21;
  undefined8 uVar22;
  undefined4 extraout_s2;
  undefined4 extraout_s3;
  int iVar23;
  float fVar24;
  int local_7c;
  int local_78;
  int local_74;
  int local_70;
  undefined8 local_6c;
  int local_64 [2];
  undefined8 local_5c;
  undefined8 local_54;
  undefined8 local_4c;
  undefined4 local_44;
  undefined4 local_40;

  this_00 = *(QAbstractTextDocumentLayout **)(param_1 + 4);
  this = (QTextLayout *)QTextBlock::layout(param_2);
  iVar3 = QTextBlock::length(param_2);
  if (param_8 != (QTextFormat *)0x0) {
    fVar19 = (float)QTextFormat::doubleProperty(param_4,0x1030);
    fVar20 = (float)QTextFormat::doubleProperty(param_8,0x1031);
    if (fVar19 < fVar20) {
      fVar19 = fVar20;
    }
    uVar7 = in_fpscr & 0xfffffff | (uint)(fVar19 < 0.0) << 0x1f | (uint)(fVar19 == 0.0) << 0x1e;
    in_fpscr = uVar7 | (uint)NAN(fVar19) << 0x1c;
    bVar2 = (byte)(uVar7 >> 0x18);
    if ((!(bool)(bVar2 >> 6 & 1) && bVar2 >> 7 == ((byte)(in_fpscr >> 0x1c) & 1)) &&
       (iVar4 = QAbstractTextDocumentLayout::paintDevice(this_00), iVar4 != 0)) {
      QAbstractTextDocumentLayout::paintDevice(this_00);
      uVar5 = FUN_41b137e4();
      uVar6 = qt_defaultDpi();
      fVar24 = (float)VectorSignedToFloat(uVar5,(byte)(in_fpscr >> 0x16) & 3);
      fVar20 = (float)VectorSignedToFloat(uVar6,(byte)(in_fpscr >> 0x16) & 3);
      fVar19 = fVar19 * (fVar24 / fVar20);
    }
    iVar4 = VectorFloatToSignedFixed(fVar19,0x20,6);
    *(int *)(param_5 + 0x10) = *(int *)(param_5 + 0x10) + iVar4;
  }
  uVar7 = QTextBlock::textDirection();
  iVar4 = 0;
  if ((*(uint *)(*(int *)(param_1 + 0x4c) + 0xc4) & 4) != 0) {
    QTextBlock::charFormat();
    QTextCharFormat::font();
    QFontMetricsF::QFontMetricsF((QFontMetricsF *)&local_5c,(QFont *)&local_4c);
    QFont::~QFont((QFont *)&local_4c);
    QTextFormat::~QTextFormat((QTextFormat *)&local_54);
    fVar19 = (float)QFontMetricsF::width((QFontMetricsF *)&local_5c,0x21b5);
    iVar4 = (int)(fVar19 * 64.0);
    QFontMetricsF::~QFontMetricsF((QFontMetricsF *)&local_5c);
  }
  iVar8 = FUN_41b360ac(param_1,param_4);
  fVar19 = (float)QTextFormat::doubleProperty(param_4,0x1032);
  if (uVar7 == 1) {
    iVar12 = iVar4;
  }
  else {
    iVar12 = iVar8;
  }
  iVar12 = (int)(fVar19 * 64.0) + iVar12;
  fVar19 = (float)QTextFormat::doubleProperty(param_4,0x1033);
  if (uVar7 != 1) {
    iVar8 = iVar4;
  }
  iVar8 = (int)(fVar19 * 64.0) + iVar8;
  local_6c = QTextLayout::position(this);
  local_4c._0_4_ =
       (float)VectorSignedToFloat(*(undefined4 *)(param_5 + 4),(byte)(in_fpscr >> 0x16) & 3);
  local_4c._4_4_ =
       (float)VectorSignedToFloat(*(undefined4 *)(param_5 + 0x10),(byte)(in_fpscr >> 0x16) & 3);
  local_4c._0_4_ = (float)local_4c * 0.015625;
  local_4c._4_4_ = local_4c._4_4_ * 0.015625;
  QTextLayout::setPosition(this,(QPointF *)&local_4c);
  if ((*(char *)(param_5 + 0x20) == '\0') && ((iVar3 + param_3 <= param_6 || (param_7 < param_3))))
  {
    if (*(int *)(param_5 + 0x28) != 0x1fffffc0) {
      iVar14 = *(int *)(param_5 + 0xc);
      iVar4 = *(int *)(param_5 + 0x10);
      QTextLayout::boundingRect(this);
      iVar18 = VectorFloatToSignedFixed(extraout_s3,0x20,6);
      local_4c._0_4_ = extraout_s0;
      local_4c._4_4_ = extraout_s1;
      local_44 = extraout_s2;
      local_40 = extraout_s3;
      if (*(int *)(param_5 + 0x2c) < iVar18 + iVar14 + iVar4) goto LAB_41b37e80;
    }
    iVar4 = QTextLayout::lineCount(this);
    for (iVar14 = 0; iVar14 < iVar4; iVar14 = iVar14 + 1) {
      QTextLayout::lineAt((int)local_64);
      fVar19 = (float)QTextLine::x();
      QTextLayout::lineAt((int)&local_4c);
      fVar20 = (float)QTextLine::naturalTextWidth();
      local_78 = 0;
      local_74 = 0;
      local_70 = 0;
      iVar18 = VectorFloatToSignedFixed(fVar19 + fVar20,0x20,6);
      if (*(int *)(param_5 + 0x14) < iVar18 + iVar8) {
        *(int *)(param_5 + 0x14) = iVar18 + iVar8;
      }
      iVar18 = QAbstractTextDocumentLayout::paintDevice(this_00);
      if (iVar18 == 0) {
LAB_41b37fa0:
        fVar19 = 1.0;
      }
      else {
        QAbstractTextDocumentLayout::paintDevice(this_00);
        iVar18 = FUN_41b137e4();
        iVar23 = qt_defaultDpi();
        if (iVar18 == iVar23) goto LAB_41b37fa0;
        QAbstractTextDocumentLayout::paintDevice(this_00);
        uVar5 = FUN_41b137e4();
        uVar6 = qt_defaultDpi();
        fVar19 = (float)VectorSignedToFloat(uVar5,(byte)(in_fpscr >> 0x16) & 3);
        fVar20 = (float)VectorSignedToFloat(uVar6,(byte)(in_fpscr >> 0x16) & 3);
        fVar19 = fVar19 / fVar20;
      }
      FUN_41b35c08(fVar19,param_4,(QTextLine *)local_64,&local_70,&local_78,&local_74);
      if (*(int *)(param_5 + 0x28) != 0x1fffffc0) {
        if (*(int *)(param_5 + 0x2c) < *(int *)(param_5 + 0xc) + *(int *)(param_5 + 0x10) + local_78
           ) {
          FUN_41b3c498(param_5);
        }
        uVar21 = QTextLine::position((QTextLine *)local_64);
        fVar19 = (float)VectorSignedToFloat(*(int *)(param_5 + 0x10) - local_70,
                                            (byte)(in_fpscr >> 0x16) & 3);
        local_5c = uVar21;
        uVar22 = QTextLayout::position(this);
        local_4c._4_4_ = fVar19 * 0.015625 - (float)((ulonglong)uVar22 >> 0x20);
        local_4c._0_4_ = (float)uVar21;
        local_54 = uVar22;
        QTextLine::setPosition((QTextLine *)local_64,(QPointF *)&local_4c);
      }
      *(int *)(param_5 + 0x10) = *(int *)(param_5 + 0x10) + local_74;
    }
    iVar4 = FUN_41b3c37a(param_5 + 0x38);
    uVar21 = CONCAT44(local_4c._4_4_,(float)local_4c);
    if ((iVar4 == 0) || (uVar21 = CONCAT44(local_4c._4_4_,(float)local_4c), iVar3 < 2))
    goto LAB_41b3847c;
    if (iVar3 + param_3 <= param_6) {
      fVar20 = *(float *)(param_5 + 0x3c);
      fVar24 = (float)VectorSignedToFloat(*(undefined4 *)(param_5 + 0x10),
                                          (byte)(in_fpscr >> 0x16) & 3);
      fVar19 = fVar24 * 0.015625;
      if (fVar24 * 0.015625 <= fVar20) {
        fVar19 = fVar20;
      }
      *(float *)(param_5 + 0x3c) = fVar20 + (fVar19 - fVar20);
      *(float *)(param_5 + 0x44) = *(float *)(param_5 + 0x44) - (fVar19 - fVar20);
      uVar21 = CONCAT44(local_4c._4_4_,(float)local_4c);
      goto LAB_41b3847c;
    }
    uVar21 = CONCAT44(local_4c._4_4_,(float)local_4c);
    if (param_3 <= param_7) goto LAB_41b3847c;
    local_4c = QTextLayout::position(this);
    fVar19 = (float)local_6c - (float)local_4c;
    if (fVar19 < 0.0) {
      fVar19 = -fVar19;
    }
    if (fVar19 <= 1e-05) {
      fVar19 = local_6c._4_4_ - (float)((ulonglong)local_4c >> 0x20);
      if (fVar19 < 0.0) {
        fVar19 = -fVar19;
      }
      if (1e-05 < fVar19) goto LAB_41b3859a;
      fVar20 = *(float *)(param_5 + 0x3c) + *(float *)(param_5 + 0x44);
      uVar21 = QTextLayout::position(this);
      fVar19 = (float)((ulonglong)uVar21 >> 0x20);
      if (fVar20 < fVar19) {
        fVar19 = fVar20;
      }
      fVar19 = fVar19 - *(float *)(param_5 + 0x3c);
    }
    else {
LAB_41b3859a:
      fVar19 = 2.1474836e+09 - *(float *)(param_5 + 0x3c);
      uVar21 = local_4c;
    }
    *(float *)(param_5 + 0x44) = fVar19;
    goto LAB_41b3847c;
  }
LAB_41b37e80:
  QTextOption::QTextOption
            ((QTextOption *)&local_4c,(QTextOption *)(*(int *)(param_1 + 0x4c) + 0xbc));
  bVar2 = local_4c._1_1_ & 0x9f;
  local_4c._0_2_ = CONCAT11(bVar2 | (byte)((uVar7 & 3) << 5),local_4c._0_1_);
  QTextBlockFormat::tabPositions();
  QTextOption::setTabs((QTextOption *)&local_4c,(QList *)&local_54);
  iVar3 = FUN_41ad6ab4((Data *)local_54);
  pDVar1 = (Data *)local_54;
  if (iVar3 == 0) {
    pDVar13 = (Data *)local_54 + *(int *)((Data *)local_54 + 8) * 4 + 0x10;
    pDVar16 = (Data *)local_54 + *(int *)((Data *)local_54 + 0xc) * 4 + 0x10;
    while (pDVar13 != pDVar16) {
      pDVar16 = pDVar16 + -4;
      if (*(void **)pDVar16 != (void *)0x0) {
        operator_delete(*(void **)pDVar16);
      }
    }
    QListData::dispose(pDVar1);
  }
  uVar17 = (uint)*(byte *)(*(int *)(param_1 + 0x4c) + 0xbc);
  iVar3 = QTextFormat::hasProperty((int)param_4);
  if (iVar3 == 0) {
LAB_41b38052:
    if ((uVar17 & 0x1f) == 0) {
      uVar17 = uVar17 | 1;
    }
  }
  else {
    uVar17 = QTextFormat::intProperty(param_4,0x1010);
    if (uVar17 != 0) goto LAB_41b38052;
    uVar17 = 1;
  }
  bVar2 = (byte)uVar17;
  if ((-1 < (int)(uVar17 << 0x1b)) && ((uVar17 & 3) != 0)) {
    if (uVar7 == 1) {
      bVar2 = bVar2 ^ 3;
    }
    bVar2 = bVar2 | 0x10;
  }
  local_4c._0_4_ = (float)CONCAT31(local_4c._1_3_,bVar2);
  iVar3 = QTextFormat::boolProperty(param_4,0x1050);
  if (iVar3 == 0) {
    local_54 = QTextDocument::pageSize(*(QTextDocument **)(param_1 + 0x48));
    in_fpscr = in_fpscr & 0xfffffff;
    if ((float)local_54 < 0.0) goto LAB_41b38098;
  }
  else {
LAB_41b38098:
    local_4c._0_4_ = (float)((uint)(float)local_4c & 0xfffff0ff | 0x200);
  }
  QTextLayout::setTextOption(this,(QTextOption *)&local_4c);
  uVar17 = (uint)(float)local_4c >> 8 & 0xf;
  iVar3 = *(int *)(param_5 + 0x10);
  bVar15 = true;
  iVar4 = iVar12 + *(int *)(param_5 + 4);
  iVar14 = *(int *)(param_5 + 8) - iVar8;
  QTextLayout::beginLayout(this);
  while( true ) {
    QTextLayout::createLine();
    if (local_5c._4_4_ == 0) break;
    iVar18 = param_5 + 0x10;
    QTextLine::setLeadingIncluded((QTextLine *)&local_5c,true);
    local_7c = 0;
    local_78 = 0;
    FUN_41b379de(param_1,iVar18,param_5,&local_7c,&local_78);
    if (local_7c < iVar4) {
      local_7c = iVar4;
    }
    if (iVar14 <= local_78) {
      local_78 = iVar14;
    }
    iVar23 = 0;
    if (bVar15) {
      fVar19 = (float)QTextFormat::doubleProperty(param_4,0x1034);
      iVar23 = (int)(fVar19 * 64.0);
      if (uVar7 == 0) {
        local_7c = local_7c + iVar23;
      }
      else {
        local_78 = local_78 - iVar23;
      }
    }
    fVar19 = (float)VectorSignedToFloat(local_78 - local_7c,(byte)(in_fpscr >> 0x16) & 3);
    if (*(int *)(param_1 + 0x54) == -1) {
      QTextLine::setLineWidth((QTextLine *)&local_5c,fVar19 * 0.015625);
    }
    else {
      QTextLine::setNumColumns((int)&local_5c,fVar19 * 0.015625);
    }
    FUN_41b379de(param_1,iVar18,param_5,&local_7c,&local_78);
    if (local_7c < iVar4) {
      local_7c = iVar4;
    }
    if (iVar14 <= local_78) {
      local_78 = iVar14;
    }
    if (uVar7 == 0) {
      local_7c = local_7c + iVar23;
    }
    else {
      local_78 = local_78 - iVar23;
    }
    if (*(int *)(param_1 + 0x54) == -1) {
      fVar19 = (float)QTextLine::naturalTextWidth();
      if (local_78 - local_7c < (int)(fVar19 * 64.0)) {
        local_54._0_4_ = *(Data **)(param_5 + 0x24);
        *(undefined4 **)(param_5 + 0x24) = &QListData::shared_null;
        FUN_41b2735a(&local_54);
        fVar19 = (float)VectorSignedToFloat(local_78 - local_7c,(byte)(in_fpscr >> 0x16) & 3);
        QTextLine::setLineWidth((QTextLine *)&local_5c,fVar19 * 0.015625);
        fVar19 = (float)QTextLine::naturalTextWidth();
        if (local_78 - local_7c < (int)(fVar19 * 64.0)) {
          if (uVar17 == 4) {
            local_4c._0_4_ = (float)((uint)(float)local_4c & 0xfffff0ff | 0x300);
            QTextLayout::setTextOption(this,(QTextOption *)&local_4c);
          }
          local_54._0_4_ = *(Data **)(param_5 + 0x24);
          *(undefined4 **)(param_5 + 0x24) = &QListData::shared_null;
          FUN_41b2735a(&local_54);
          fVar19 = (float)QTextLine::naturalTextWidth();
          uVar5 = FUN_41b37a94(param_1,*(undefined4 *)(param_5 + 0x10),param_5,(int)(fVar19 * 64.0))
          ;
          *(undefined4 *)(param_5 + 0x10) = uVar5;
          FUN_41b379de(param_1,iVar18,param_5,&local_7c,&local_78);
          if (local_7c < iVar4) {
            local_7c = iVar4;
          }
          if (iVar14 <= local_78) {
            local_78 = iVar14;
          }
          if (uVar7 == 0) {
            local_7c = local_7c + iVar23;
          }
          else {
            local_78 = local_78 - iVar23;
          }
          fVar19 = (float)QTextLine::naturalTextWidth();
          fVar20 = (float)VectorSignedToFloat(local_78 - local_7c,(byte)(in_fpscr >> 0x16) & 3);
          in_fpscr = in_fpscr & 0xfffffff;
          if (fVar19 < fVar20 * 0.015625) {
            fVar19 = fVar20 * 0.015625;
          }
          QTextLine::setLineWidth((QTextLine *)&local_5c,fVar19);
          if (uVar17 == 4) {
            local_4c._0_4_ = (float)((uint)(float)local_4c & 0xfffff0ff | 0x100);
            QTextLayout::setTextOption(this,(QTextOption *)&local_4c);
          }
        }
      }
    }
    local_74 = 0;
    local_70 = 0;
    local_64[0] = 0;
    iVar9 = QAbstractTextDocumentLayout::paintDevice(this_00);
    if (iVar9 == 0) {
LAB_41b382ee:
      fVar19 = 1.0;
    }
    else {
      QAbstractTextDocumentLayout::paintDevice(this_00);
      iVar9 = FUN_41b137e4();
      iVar11 = qt_defaultDpi();
      if (iVar9 == iVar11) goto LAB_41b382ee;
      QAbstractTextDocumentLayout::paintDevice(this_00);
      uVar5 = FUN_41b137e4();
      uVar6 = qt_defaultDpi();
      fVar19 = (float)VectorSignedToFloat(uVar5,(byte)(in_fpscr >> 0x16) & 3);
      fVar20 = (float)VectorSignedToFloat(uVar6,(byte)(in_fpscr >> 0x16) & 3);
      fVar19 = fVar19 / fVar20;
    }
    FUN_41b35c08(fVar19,param_4,(QTextLine *)&local_5c,local_64,&local_74,&local_70);
    if ((0 < *(int *)(param_5 + 0x28)) &&
       (*(int *)(param_5 + 0x2c) < *(int *)(param_5 + 0xc) + *(int *)(param_5 + 0x10) + local_74)) {
      FUN_41b3c498(param_5);
      FUN_41b379de(param_1,iVar18,param_5,&local_7c,&local_78);
      if (local_7c < iVar4) {
        local_7c = iVar4;
      }
      if (iVar14 <= local_78) {
        local_78 = iVar14;
      }
      if (uVar7 == 0) {
        local_7c = iVar23 + local_7c;
      }
      else {
        local_78 = local_78 - iVar23;
      }
    }
    iVar18 = 0;
    fVar19 = (float)VectorSignedToFloat(local_7c - *(int *)(param_5 + 4),
                                        (byte)(in_fpscr >> 0x16) & 3);
    local_54._4_4_ =
         (float)VectorSignedToFloat((*(int *)(param_5 + 0x10) - iVar3) - local_64[0],
                                    (byte)(in_fpscr >> 0x16) & 3);
    local_54._0_4_ = (Data *)(fVar19 * 0.015625);
    local_54._4_4_ = local_54._4_4_ * 0.015625;
    QTextLine::setPosition((QTextLine *)&local_5c,(QPointF *)&local_54);
    *(int *)(param_5 + 0x10) = *(int *)(param_5 + 0x10) + local_70;
    fVar19 = (float)QTextLine::x();
    fVar20 = (float)QTextLine::naturalTextWidth();
    iVar23 = VectorFloatToSignedFixed(fVar19 + fVar20,0x20,6);
    if (*(int *)(param_5 + 0x14) < iVar23 + iVar8) {
      *(int *)(param_5 + 0x14) = iVar23 + iVar8;
    }
    while( true ) {
      iVar23 = FUN_41b3c5b4(param_5 + 0x24);
      if (iVar23 <= iVar18) break;
      puVar10 = (undefined4 *)FUN_41b3c5be(param_5 + 0x24,iVar18);
      FUN_41b37b48(param_1,*puVar10,0);
      iVar18 = iVar18 + 1;
    }
    bVar15 = false;
    local_54._0_4_ = *(Data **)(param_5 + 0x24);
    *(undefined4 **)(param_5 + 0x24) = &QListData::shared_null;
    FUN_41b2735a(&local_54);
  }
  QTextLayout::endLayout();
  QTextOption::~QTextOption((QTextOption *)&local_4c);
  uVar21 = CONCAT44(local_4c._4_4_,(float)local_4c);
LAB_41b3847c:
  iVar8 = iVar8 + iVar12;
  local_4c = uVar21;
  fVar19 = (float)QTextLayout::minimumWidth(this);
  iVar3 = (int)(fVar19 * 64.0) + iVar8;
  if (*(int *)(param_5 + 0x18) < iVar3) {
    *(int *)(param_5 + 0x18) = iVar3;
  }
  fVar19 = (float)QTextLayout::maximumWidth(this);
  iVar8 = (int)(fVar19 * 64.0) + iVar8;
  if ((0 < iVar8) &&
     ((*(int *)(param_5 + 0x1c) == 0x1fffffc0 || (*(int *)(param_5 + 0x1c) < iVar8)))) {
    *(int *)(param_5 + 0x1c) = iVar8;
  }
  return;
}
