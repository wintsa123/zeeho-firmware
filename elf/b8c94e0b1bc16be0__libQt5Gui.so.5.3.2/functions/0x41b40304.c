// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QTextBlockFormat::QTextBlockFormat、QTextCharFormat::QTextCharFormat、FUN_41b424dc、FUN_41b4200c、QTextTable::cellAt，操作全局量 LAB_41b40654、LAB_41b40720，根据条件分支处理，读写参数对象字段。
// 名称：FUN_41b40304
// 地址：0x41b40304
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_41b40304(int param_1)

{
  uint uVar1;
  bool bVar2;
  byte bVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  undefined4 uVar8;
  QTextList *this;
  QTextListFormat *pQVar9;
  QTextBlock *pQVar10;
  QTextCursor *this_00;
  int iVar11;
  bool bVar12;
  bool bVar13;
  uint in_fpscr;
  uint uVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  QTextBlockFormat aQStack_60 [8];
  QTextCharFormat aQStack_58 [8];
  int local_50 [2];
  QTextCharFormat aQStack_48 [8];
  int local_40 [5];

  QTextBlockFormat::QTextBlockFormat(aQStack_60);
  QTextCharFormat::QTextCharFormat(aQStack_58);
  if ((*(int *)(*(int *)(param_1 + 0x4c) + 0x14) - 0x2fU < 2) &&
     (*(int *)(*(int *)(param_1 + 0x2c) + 4) != 0)) {
    iVar4 = FUN_41b424dc(param_1 + 0x2c);
    if ((*(char *)(iVar4 + 8) == '\0') && (iVar5 = FUN_41b4200c(iVar4 + 0x18), iVar5 == 0)) {
      QTextTable::cellAt((int)local_50,*(int *)(iVar4 + 0x18));
      if (local_50[0] != 0) {
        QTextTableCell::format();
        QTextFormat::toTableCellFormat();
        QTextFormat::~QTextFormat((QTextFormat *)local_40);
        iVar4 = FUN_41b34418(param_1,*(undefined4 *)(param_1 + 0x48));
        if (-1 < *(int *)(iVar4 + 0x8c)) {
          fVar15 = (float)VectorSignedToFloat(*(int *)(iVar4 + 0x8c),(byte)(in_fpscr >> 0x16) & 3);
          QVariant::QVariant((QVariant *)local_40,fVar15);
          QTextFormat::setProperty((int)aQStack_48,(QVariant *)0x4812);
          QVariant::~QVariant((QVariant *)local_40);
        }
        iVar4 = FUN_41b34418(param_1,*(undefined4 *)(param_1 + 0x48));
        if (-1 < *(int *)(iVar4 + 0x94)) {
          fVar15 = (float)VectorSignedToFloat(*(int *)(iVar4 + 0x94),(byte)(in_fpscr >> 0x16) & 3);
          QVariant::QVariant((QVariant *)local_40,fVar15);
          QTextFormat::setProperty((int)aQStack_48,(QVariant *)0x4813);
          QVariant::~QVariant((QVariant *)local_40);
        }
        iVar4 = FUN_41b34418(param_1,*(undefined4 *)(param_1 + 0x48));
        if (-1 < *(int *)(iVar4 + 0x98)) {
          fVar15 = (float)VectorSignedToFloat(*(int *)(iVar4 + 0x98),(byte)(in_fpscr >> 0x16) & 3);
          QVariant::QVariant((QVariant *)local_40,fVar15);
          QTextFormat::setProperty((int)aQStack_48,(QVariant *)0x4814);
          QVariant::~QVariant((QVariant *)local_40);
        }
        iVar4 = FUN_41b34418(param_1,*(undefined4 *)(param_1 + 0x48));
        if (-1 < *(int *)(iVar4 + 0x90)) {
          fVar15 = (float)VectorSignedToFloat(*(int *)(iVar4 + 0x90),(byte)(in_fpscr >> 0x16) & 3);
          QVariant::QVariant((QVariant *)local_40,fVar15);
          QTextFormat::setProperty((int)aQStack_48,(QVariant *)0x4815);
          QVariant::~QVariant((QVariant *)local_40);
        }
        QTextTableCell::setFormat((QTextTableCell *)local_50,aQStack_48);
        uVar6 = QTextTableCell::firstPosition((QTextTableCell *)local_50);
        QTextCursor::setPosition((QTextCursor *)(param_1 + 0x38),uVar6,0);
        QTextFormat::~QTextFormat((QTextFormat *)aQStack_48);
      }
    }
    *(undefined1 *)(param_1 + 0x44) = 1;
    *(undefined4 *)(param_1 + 0x30) = 0;
    FUN_41b41f0c((QTextFormat *)local_40,*(int *)(param_1 + 0x4c) + 0x18);
    iVar4 = *(int *)(local_40[0] + 4);
    QBrush::~QBrush((QBrush *)local_40);
    if (iVar4 != 0) {
      FUN_41b41f0c((QTextFormat *)local_40,*(int *)(param_1 + 0x4c) + 0x18);
      FUN_41b34246(aQStack_58,(QTextFormat *)local_40);
      QBrush::~QBrush((QBrush *)local_40);
      QTextCursor::mergeBlockCharFormat((QTextCharFormat *)(param_1 + 0x38));
    }
  }
  bVar13 = *(char *)(param_1 + 0x44) == '\0';
  if (!bVar13) {
    QTextCursor::blockFormat();
    QTextFormat::operator=((QTextFormat *)aQStack_60,(QTextFormat *)local_40);
    QTextFormat::~QTextFormat((QTextFormat *)local_40);
    QTextCursor::blockCharFormat();
    QTextFormat::operator=((QTextFormat *)aQStack_58,(QTextFormat *)local_40);
    QTextFormat::~QTextFormat((QTextFormat *)local_40);
  }
  uVar6 = FUN_41b3141e(param_1,*(undefined4 *)(param_1 + 0x48));
  fVar15 = (float)QTextFormat::doubleProperty((QTextFormat *)aQStack_60,0x1030);
  fVar18 = (float)VectorSignedToFloat(uVar6,(byte)(in_fpscr >> 0x16) & 3);
  uVar1 = in_fpscr & 0xfffffff | (uint)(fVar18 < fVar15) << 0x1f | (uint)(fVar18 == fVar15) << 0x1e;
  uVar14 = uVar1 | (uint)(NAN(fVar18) || NAN(fVar15)) << 0x1c;
  bVar3 = (byte)(uVar1 >> 0x18);
  bVar12 = (bool)(bVar3 >> 6 & 1);
  bVar2 = bVar3 >> 7 == ((byte)(uVar14 >> 0x1c) & 1);
  if (!bVar12 && bVar2) {
    FUN_41b41f40(fVar18,aQStack_60);
  }
  iVar4 = FUN_41b3142e(param_1,*(undefined4 *)(param_1 + 0x48));
  iVar5 = *(int *)(param_1 + 0x4c);
  iVar11 = *(int *)(iVar5 + 0xc);
  if (iVar11 == 0) {
    iVar7 = 0;
  }
  else {
    iVar7 = FUN_41b34418(param_1,iVar11);
  }
  iVar5 = *(int *)(iVar5 + 0x14);
  if (((((iVar5 == 0x18) || (iVar5 - 0x28U < 2)) && (iVar7 != 0)) &&
      ((*(int *)(iVar7 + 0x14) - 0x16U < 2 || (*(int *)(iVar7 + 0x14) == 0x27)))) &&
     ((iVar5 = *(int *)(iVar7 + 0x10),
      *(int *)(iVar5 + *(int *)(iVar5 + 4) * 4 + *(int *)(iVar5 + 0xc) + -4) ==
      *(int *)(param_1 + 0x48) && (iVar5 = FUN_41b3142e(param_1,iVar11), iVar4 < iVar5)))) {
    iVar4 = iVar5;
  }
  fVar15 = (float)QTextFormat::doubleProperty((QTextFormat *)aQStack_60,0x1031);
  fVar18 = (float)VectorSignedToFloat(iVar4,(byte)(uVar14 >> 0x16) & 3);
  uVar14 = uVar14 & 0xfffffff;
  if (fVar18 != fVar15) {
    FUN_41b41f64(fVar18,aQStack_60);
  }
  uVar6 = FUN_41b313e0(param_1,*(undefined4 *)(param_1 + 0x48),3);
  uVar8 = FUN_41b313e0(param_1,*(undefined4 *)(param_1 + 0x48),1);
  fVar20 = (float)VectorSignedToFloat(uVar6,(byte)(uVar14 >> 0x16) & 3);
  fVar16 = (float)QTextFormat::doubleProperty((QTextFormat *)aQStack_60,0x1032);
  fVar19 = (float)VectorSignedToFloat(uVar8,(byte)(uVar14 >> 0x16) & 3);
  uVar14 = uVar14 & 0xfffffff;
  if (fVar20 != fVar16) {
    QVariant::QVariant((QVariant *)local_40,fVar20);
    QTextFormat::setProperty((int)aQStack_60,(QVariant *)0x1032);
    QVariant::~QVariant((QVariant *)local_40);
  }
  fVar17 = (float)QTextFormat::doubleProperty((QTextFormat *)aQStack_60,0x1033);
  uVar14 = uVar14 & 0xfffffff;
  if (fVar19 != fVar17) {
    QVariant::QVariant((QVariant *)local_40,fVar19);
    QTextFormat::setProperty((int)aQStack_60,(QVariant *)0x1033);
    QVariant::~QVariant((QVariant *)local_40);
  }
  bVar2 = fVar19 != fVar17 ||
          (fVar20 != fVar16 || (fVar18 != fVar15 || (!bVar12 && bVar2 || bVar13)));
  if ((*(int *)(*(int *)(param_1 + 0x4c) + 0x14) != 0x18) && (*(int *)(param_1 + 0x24) != 0)) {
    if ((*(int *)(*(int *)(param_1 + 0x20) + 4) != 0) && (*(char *)(param_1 + 0x44) != '\0')) {
      iVar4 = FUN_41b422fc(param_1 + 0x20);
      iVar4 = FUN_41ae3b82(iVar4 + 0xc);
      if (iVar4 != 0) {
        iVar4 = FUN_41b422fc(param_1 + 0x20);
        this = (QTextList *)FUN_41ae3b82(iVar4 + 0xc);
        QTextCursor::block();
        iVar4 = QTextList::itemNumber(this,(QTextBlock *)local_40);
        if (iVar4 != -1) goto LAB_41b40654;
      }
    }
    FUN_41b41f88(aQStack_60,*(undefined4 *)(param_1 + 0x24));
    bVar2 = true;
  }
LAB_41b40654:
  iVar4 = QTextFormat::propertyCount((QTextFormat *)(*(int *)(param_1 + 0x4c) + 0x20));
  if (0 < iVar4) {
    bVar2 = true;
    QTextFormat::merge((QTextFormat *)aQStack_60,(QTextFormat *)(*(int *)(param_1 + 0x4c) + 0x20));
  }
  iVar4 = QTextFormat::propertyCount((QTextFormat *)(*(int *)(param_1 + 0x4c) + 0x18));
  if (0 < iVar4) {
    QTextFormat::merge((QTextFormat *)aQStack_58,(QTextFormat *)(*(int *)(param_1 + 0x4c) + 0x18));
  }
  if (*(int *)(param_1 + 0x3c) == 1) {
    QVariant::QVariant((QVariant *)local_40,true);
    QTextFormat::setProperty((int)aQStack_60,(QVariant *)0x1050);
    QVariant::~QVariant((QVariant *)local_40);
    bVar2 = true;
  }
  FUN_41b41f0c((QTextFormat *)local_40,*(int *)(param_1 + 0x4c) + 0x18);
  bVar12 = false;
  if (*(int *)(local_40[0] + 4) != 0) {
    if (*(int *)(*(int *)(param_1 + 0x4c) + 0x14) - 0x2fU < 2) {
      bVar12 = false;
    }
    else {
      bVar12 = true;
    }
  }
  QBrush::~QBrush((QBrush *)local_40);
  if (bVar12) {
    FUN_41b41f0c((QTextFormat *)local_40,*(int *)(param_1 + 0x4c) + 0x18);
    FUN_41b34246(aQStack_60,(QTextFormat *)local_40);
    QBrush::~QBrush((QBrush *)local_40);
    bVar2 = true;
  }
  if ((*(char *)(param_1 + 0x44) == '\0') ||
     (((int)((uint)*(byte *)(*(int *)(param_1 + 0x4c) + 0x28) << 0x1b) < 0 &&
      (*(char *)(param_1 + 0x45) == '\0')))) {
    if (*(int *)(param_1 + 0x48) == 1) {
      iVar4 = QTextCursor::position((QTextCursor *)(param_1 + 0x38));
      if ((iVar4 == 0) && ((int)((uint)*(byte *)(*(int *)(param_1 + 0x4c) + 0x28) << 0x1b) < 0)) {
        QTextCursor::setBlockFormat((QTextCursor *)(param_1 + 0x38),aQStack_60);
        goto LAB_41b40720;
      }
    }
    QTextFormat::QTextFormat((QTextFormat *)local_40,(QTextFormat *)aQStack_58);
    FUN_41b3fd88(param_1,aQStack_60,(QTextFormat *)local_40);
    QTextFormat::~QTextFormat((QTextFormat *)local_40);
  }
  else {
    if (bVar2) {
      QTextCursor::setBlockFormat((QTextCursor *)(param_1 + 0x38),aQStack_60);
    }
    if (0 >= iVar4 && !bVar13) goto LAB_41b40798;
LAB_41b40720:
    QTextCursor::setBlockCharFormat((QTextCharFormat *)(param_1 + 0x38));
  }
LAB_41b40798:
  if (*(int *)(*(int *)(param_1 + 0x4c) + 0x70) != -1) {
    QTextCursor::block();
    QTextBlock::setUserState((QTextBlock *)local_40,*(int *)(*(int *)(param_1 + 0x4c) + 0x70));
  }
  if ((*(int *)(*(int *)(param_1 + 0x4c) + 0x14) == 0x18) &&
     (*(int *)(*(int *)(param_1 + 0x20) + 4) != 0)) {
    this_00 = (QTextCursor *)(param_1 + 0x38);
    pQVar9 = (QTextListFormat *)FUN_41b422fc(param_1 + 0x20);
    pQVar10 = (QTextBlock *)FUN_41ae3b82(pQVar9 + 0xc);
    if (pQVar10 == (QTextBlock *)0x0) {
      uVar6 = QTextCursor::createList(this_00,pQVar9);
      FUN_41ae3cea(pQVar9 + 0xc,uVar6);
      uVar6 = FUN_41b3141e(param_1,*(undefined4 *)(pQVar9 + 8));
      fVar15 = (float)QTextFormat::doubleProperty((QTextFormat *)aQStack_60,0x1030);
      fVar18 = (float)VectorSignedToFloat(uVar6,(byte)(uVar14 >> 0x16) & 3);
      if (fVar15 < fVar18) {
        FUN_41b41f40(fVar18,aQStack_60);
        QTextCursor::mergeBlockFormat(this_00,aQStack_60);
      }
    }
    else {
      QTextCursor::block();
      QTextList::add(pQVar10);
    }
    if (*(char *)(param_1 + 0x44) != '\0') {
      QTextBlockFormat::QTextBlockFormat((QTextBlockFormat *)local_40);
      FUN_41b41f88((QTextFormat *)local_40,0);
      QTextCursor::mergeBlockFormat(this_00,(QTextBlockFormat *)local_40);
      QTextFormat::~QTextFormat((QTextFormat *)local_40);
    }
  }
  *(undefined1 *)(param_1 + 0x45) = 0;
  iVar4 = *(int *)(*(int *)(param_1 + 0x4c) + 0x14);
  if ((iVar4 == 1) || (iVar4 == 0x35)) {
    *(undefined1 *)(param_1 + 0x45) = 1;
  }
  bVar3 = *(byte *)(*(int *)(param_1 + 0x4c) + 0x28);
  if ((bVar3 & 0x10) == 0) {
    *(byte *)(param_1 + 0x46) = bVar3 & 0x10;
    uVar6 = 1;
    *(undefined1 *)(param_1 + 0x44) = 1;
  }
  else {
    *(undefined1 *)(param_1 + 0x44) = 0;
    uVar6 = 2;
  }
  QTextFormat::~QTextFormat((QTextFormat *)aQStack_58);
  QTextFormat::~QTextFormat((QTextFormat *)aQStack_60);
  return uVar6;
}
