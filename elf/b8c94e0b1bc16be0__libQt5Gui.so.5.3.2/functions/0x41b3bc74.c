// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QTextTable::cellAt、QTextTableCell::rowSpan、QTextTableCell::columnSpan、QTextTableCell::row、QTextTableCell::column，使用字符串 "26QTextDocumentLayoutPrivate"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_41b3bc74
// 地址：0x41b3bc74
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b3bc74(undefined4 param_1,float *param_2,QPainter *param_3,undefined4 param_4,
                 QTextTable *param_5,int param_6,int param_7,int param_8,float *param_9,
                 float *param_10)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  QBrush *pQVar4;
  QPen *pQVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  uint in_fpscr;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  int local_88;
  int local_84;
  QBrush aQStack_80 [4];
  undefined1 auStack_7c [8];
  QTextFormat aQStack_74 [8];
  undefined4 local_6c;
  undefined4 local_68;
  float local_64;
  float local_60;
  float local_5c;
  float local_58;
  float local_54;
  float local_50;
  float local_4c;
  float local_48;

  QTextTable::cellAt((int)auStack_7c,(int)param_5);
  iVar1 = QTextTableCell::rowSpan();
  iVar2 = QTextTableCell::columnSpan();
  if (((iVar1 == 1) || (iVar1 = QTextTableCell::row(), param_7 == iVar1)) &&
     ((iVar2 == 1 || (iVar1 = QTextTableCell::column(), param_8 == iVar1)))) {
    QTextTableCell::format();
    QTextFormat::QTextFormat(aQStack_74,(QTextFormat *)&local_54);
    QTextFormat::~QTextFormat((QTextFormat *)&local_54);
    uVar3 = FUN_41b3c4bc(param_6,aQStack_74,0x4814);
    iVar1 = FUN_41b3c4bc(param_6,aQStack_74,0x4812);
    if (*(int *)(param_6 + 0x24) != 0) {
      pQVar4 = (QBrush *)QPainter::brush(param_3);
      QBrush::QBrush(aQStack_80,pQVar4);
      pQVar5 = (QPen *)QPainter::pen(param_3);
      QPen::QPen((QPen *)&local_6c,pQVar5);
      fVar12 = (float)VectorSignedToFloat(*(undefined4 *)(param_6 + 0x24),
                                          (byte)(in_fpscr >> 0x16) & 3);
      fVar12 = fVar12 * 0.015625;
      local_54 = *param_2 - fVar12;
      local_50 = param_2[1] - fVar12;
      local_4c = fVar12 + param_2[2];
      local_48 = fVar12 + param_2[3];
      FUN_41b3c3dc((QTextFormat *)&local_5c,param_5);
      uVar6 = QTextFormat::intProperty((QTextFormat *)&local_5c,0x4010);
      QTextFormat::~QTextFormat((QTextFormat *)&local_5c);
      if (uVar6 - 7 < 4) {
        uVar6 = (uint)(byte)"26QTextDocumentLayoutPrivate"[uVar6 + 0x17];
      }
      fVar10 = (float)VectorSignedToFloat(*(int *)(param_6 + 0x38) + *(int *)(param_6 + 0x54) +
                                          *(int *)(param_6 + 0x24),(byte)(in_fpscr >> 0x16) & 3);
      fVar11 = (float)VectorSignedToFloat(*(int *)(param_6 + 0x54) + *(int *)(param_6 + 0x3c) +
                                          *(int *)(param_6 + 0x24),(byte)(in_fpscr >> 0x16) & 3);
      FUN_41b3c3dc((QTextFormat *)&local_5c,param_5);
      iVar7 = QTextFormat::intProperty((QTextFormat *)&local_5c,0x4104);
      fVar10 = fVar10 * 0.015625;
      iVar8 = QTextTable::rows(param_5);
      iVar2 = iVar8 + -1;
      if (iVar7 <= iVar8 + -1) {
        iVar2 = iVar7;
      }
      QTextFormat::~QTextFormat((QTextFormat *)&local_5c);
      if (iVar2 <= param_7) {
        fVar9 = (float)VectorSignedToFloat(*(undefined4 *)(param_6 + 0x7c),
                                           (byte)(in_fpscr >> 0x16) & 3);
        fVar10 = fVar10 + fVar9 * 0.015625;
      }
      FUN_41b3c3dc((QTextFormat *)&local_5c,param_5);
      QTextFormat::brushProperty((QTextFormat *)&local_64,(int)&local_5c);
      FUN_41b3615c(fVar10,fVar11 * 0.015625,fVar12,param_1,param_3,&local_54,
                   (QTextFormat *)&local_64,uVar6);
      QBrush::~QBrush((QBrush *)&local_64);
      QTextFormat::~QTextFormat((QTextFormat *)&local_5c);
      QPainter::setBrush(param_3,aQStack_80);
      QPainter::setPen(param_3,(QPen *)&local_6c);
      QPen::~QPen((QPen *)&local_6c);
      QBrush::~QBrush(aQStack_80);
    }
    QTextTableCell::format();
    QTextFormat::brushProperty((QTextFormat *)&local_88,(int)&local_54);
    QTextFormat::~QTextFormat((QTextFormat *)&local_54);
    QPainter::brushOrigin();
    local_6c = VectorSignedToFloat(local_54,(byte)(in_fpscr >> 0x16) & 3);
    local_68 = VectorSignedToFloat(local_50,(byte)(in_fpscr >> 0x16) & 3);
    if (*(int *)(local_88 + 4) != 0) {
      QBrush::QBrush((QBrush *)&local_64,(QBrush *)&local_88);
      local_58 = param_2[1];
      local_5c = *param_2;
      local_54 = 0.0;
      local_50 = 0.0;
      local_4c = 0.0;
      local_48 = 0.0;
      FUN_41b35998(0,0,0,0,param_3,param_2,(QBrush *)&local_64,&local_5c);
      QBrush::~QBrush((QBrush *)&local_64);
      if (1 < *(int *)(local_88 + 4)) {
        local_50 = param_2[1];
        local_54 = *param_2;
        QPainter::setBrushOrigin(param_3,(QPointF *)&local_54);
      }
    }
    iVar2 = QTextTable::columns(param_5);
    fVar12 = (float)VectorSignedToFloat(uVar3,(byte)(in_fpscr >> 0x16) & 3);
    local_64 = *param_2 + fVar12 * 0.015625;
    local_5c = 0.0;
    local_58 = 0.0;
    fVar12 = (float)VectorSignedToFloat(iVar1 + *(int *)(*(int *)(param_6 + 0x78) +
                                                         (param_7 * iVar2 + param_8) * 4 +
                                                        *(int *)(*(int *)(param_6 + 0x78) + 0xc)),
                                        (byte)(in_fpscr >> 0x16) & 3);
    local_60 = param_2[1] + fVar12 * 0.015625;
    QTextTableCell::begin();
    iVar1 = QTextTable::rows(param_5);
    local_84 = param_8 * iVar1 + param_7;
    FUN_41b3c8a4(aQStack_80,param_6 + 0x80,&local_84);
    FUN_41b3ba10(param_1,&local_64,param_3,param_4,&local_54,aQStack_80,(QTextBlock *)&local_5c);
    FUN_41b2735a(aQStack_80);
    iVar1 = QTextBlock::isValid((QTextBlock *)&local_5c);
    if (iVar1 != 0) {
      *param_9 = local_5c;
      param_9[1] = local_58;
      *param_10 = local_64;
      param_10[1] = local_60;
    }
    if (1 < *(int *)(local_88 + 4)) {
      QPainter::setBrushOrigin(param_3,(QPointF *)&local_6c);
    }
    QBrush::~QBrush((QBrush *)&local_88);
    QTextFormat::~QTextFormat(aQStack_74);
  }
  return;
}
