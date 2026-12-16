// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QImageIOHandler::device、QImage::QImage、QImage::width、QImage::height、ExclusiveAccess，使用字符串 "#define %s_width %d "，并访问全局量 LAB_41b06136，根据条件分支处理。
// 名称：FUN_41b05ed4
// 地址：0x41b05ed4
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_41b05ed4(QImageIOHandler *param_1,QImage *param_2)

{
  QString QVar1;
  bool bVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  char *pcVar5;
  int iVar6;
  int param4;
  char *param0;
  uint uVar7;
  int iVar8;
  int iVar9;
  QString *pQVar10;
  QString *pQVar11;
  uint param1;
  char *__dest;
  int iVar12;
  longlong lVar13;
  byte *local_5c;
  int *local_4c;
  QImage aQStack_48 [12];
  undefined4 local_3c;
  int local_38 [3];
  QString local_2c;
  QString QStack_2b;
  QString QStack_2a;
  QString aQStack_29 [5];

  pcVar5 = (char *)QImageIOHandler::device(param_1);
  QImage::QImage(aQStack_48,param_2);
  iVar6 = QImage::width(aQStack_48);
  param4 = QImage::height(aQStack_48);
  local_4c = *(int **)(param_1 + 0x14);
  if (1 < *local_4c + 1U) {
    do {
      ExclusiveAccess(local_4c);
      bVar2 = (bool)hasExclusiveAccess(local_4c);
    } while (!bVar2);
    *local_4c = *local_4c + 1;
  }
  param1 = local_4c[1] + 100;
  param0 = operator_new__(param1);
  QString::toUtf8_helper((QString *)local_38);
  FUN_41b061b8((QString *)local_38);
  qsnprintf(param0,param1,"#define %s_width %d\n",
            (char *)(local_38[0] + *(int *)(local_38[0] + 0xc)),iVar6);
  FUN_41adc2cc((QString *)local_38);
  uVar7 = FUN_41b061b0(param0);
  QIODevice::write(pcVar5,(ulonglong)uVar7);
  QString::toUtf8_helper((QString *)local_38);
  FUN_41b061b8((QString *)local_38);
  qsnprintf(param0,param1,"#define %s_height %d\n",
            (char *)(local_38[0] + *(int *)(local_38[0] + 0xc)),param4);
  FUN_41adc2cc((QString *)local_38);
  uVar7 = FUN_41b061b0(param0);
  QIODevice::write(pcVar5,(ulonglong)uVar7);
  QString::toUtf8_helper((QString *)local_38);
  FUN_41b061b8((QString *)local_38);
  qsnprintf(param0,param1,"static char %s_bits[] = {\n ",
            (char *)(local_38[0] + *(int *)(local_38[0] + 0xc)));
  FUN_41adc2cc((QString *)local_38);
  uVar7 = FUN_41b061b0(param0);
  QIODevice::write(pcVar5,(ulonglong)uVar7);
  iVar8 = QImage::format(aQStack_48);
  if (iVar8 != 2) {
    QImage::convertToFormat_helper((QString *)local_38,aQStack_48,2,0);
    uVar3 = _local_2c;
    local_2c = (QString)(undefined1)local_3c;
    QStack_2b = (QString)local_3c._1_1_;
    QStack_2a = (QString)local_3c._2_1_;
    aQStack_29[0] = (QString)local_3c._3_1_;
    uVar4 = _local_2c;
    local_2c = SUB41(uVar3,0);
    QStack_2b = SUB41(uVar3,1);
    QStack_2a = SUB41(uVar3,2);
    aQStack_29[0] = SUB41(uVar3,3);
    local_3c._0_1_ = local_2c;
    local_3c._1_1_ = QStack_2b;
    local_3c._2_1_ = QStack_2a;
    local_3c._3_1_ = aQStack_29[0];
    _local_2c = uVar4;
    QImage::~QImage((QImage *)local_38);
  }
  QImage::color(aQStack_48,0);
  iVar8 = FUN_41af78a6();
  QImage::color(aQStack_48,1);
  iVar9 = FUN_41af78a6();
  local_38[0] = 0x33323130;
  local_38[1] = 0x37363534;
  local_38[2] = 0x62613938;
  local_2c = (QString)0x63;
  QStack_2b = (QString)0x64;
  QStack_2a = (QString)0x65;
  aQStack_29[0] = (QString)0x66;
  if (iVar8 < iVar9) {
    iVar8 = 0;
    pQVar10 = aQStack_29;
    pQVar11 = (QString *)local_38;
    do {
      QVar1 = *pQVar10;
      iVar8 = iVar8 + 1;
      *pQVar10 = *pQVar11;
      *pQVar11 = QVar1;
      pQVar10 = pQVar10 + -1;
      pQVar11 = pQVar11 + 1;
    } while (iVar8 != 8);
  }
  iVar8 = iVar6 + 7;
  if (iVar8 < 0) {
    iVar8 = iVar6 + 0xe;
  }
  iVar9 = 0;
  iVar6 = 0;
  __dest = param0;
  do {
    if (param4 <= iVar9) {
      strcpy(__dest," };\n");
      uVar7 = FUN_41b061b0(param0);
      lVar13 = QIODevice::write(pcVar5,(ulonglong)uVar7);
      if (lVar13 == (int)uVar7) {
        operator_delete__(param0);
        iVar6 = 1;
      }
      else {
        operator_delete__(param0);
        iVar6 = 0;
      }
LAB_41b06136:
      FUN_41ad6ade(&local_4c);
      QImage::~QImage(aQStack_48);
      return iVar6;
    }
    local_5c = (byte *)QImage::scanLine(aQStack_48,iVar9);
    for (iVar12 = 0; iVar12 < iVar8 >> 3; iVar12 = iVar12 + 1) {
      *__dest = '0';
      __dest[1] = 'x';
      __dest[2] = *(char *)((int)local_38 + (uint)(*local_5c >> 4));
      __dest[3] = *(char *)((int)local_38 + (*local_5c & 0xf));
      if ((iVar12 < (iVar8 >> 3) + -1) || (iVar9 < param4 + -1)) {
        iVar6 = iVar6 + 1;
        __dest[4] = ',';
        if (iVar6 < 0xf) {
          __dest = __dest + 5;
        }
        else {
          iVar6 = 0;
          __dest[5] = '\n';
          __dest[7] = '\0';
          __dest[6] = ' ';
          uVar7 = FUN_41b061b0(param0);
          lVar13 = QIODevice::write(pcVar5,(ulonglong)uVar7);
          if (lVar13 != (int)uVar7) {
            operator_delete__(param0);
            goto LAB_41b06136;
          }
          __dest = param0;
        }
      }
      else {
        __dest = __dest + 4;
      }
      local_5c = local_5c + 1;
    }
    iVar9 = iVar9 + 1;
  } while( true );
}
