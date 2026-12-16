// 功能：实现 section：处理相关业务逻辑；调用 QString::section、QRegExp::QRegExp、QRegExp::setCaseSensitivity、QRegExp::indexIn、QString，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：section
// 地址：0x41511d90
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QString::section(QRegExp const&, int, int, QFlags<QString::SectionFlag>) const */

QString * QString::section(QString *param_1,int *param_2,QRegExp *param_3,int param_4,int param_5,
                          uint param_6)

{
  int iVar1;
  QChar *pQVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  int iVar9;
  int local_54;
  QRegExp aQStack_3c [4];
  undefined1 *local_38;
  QString aQStack_34 [4];
  undefined4 local_30;
  undefined1 *apuStack_2c [2];

  iVar5 = *param_2 + *(int *)(*param_2 + 0xc);
  if (iVar5 == 0) {
    *(undefined1 **)param_1 = QArrayData::shared_null;
  }
  else {
    QRegExp::QRegExp(aQStack_3c,param_3);
    QRegExp::setCaseSensitivity(aQStack_3c,(param_6 & 8) == 0);
    uVar8 = 0;
    iVar4 = 0;
    local_38 = QListData::shared_null;
    iVar6 = *(int *)(*param_2 + 4);
    iVar9 = 0;
    while( true ) {
      iVar1 = QRegExp::indexIn(aQStack_3c,param_2,iVar4,0);
      pQVar2 = (QChar *)(iVar5 + iVar9 * 2);
      if (iVar1 == -1) break;
      QString(aQStack_34,pQVar2,iVar1 - iVar9);
      apuStack_2c[0] = QArrayData::shared_null;
      local_30 = uVar8;
      operator=((QString *)apuStack_2c,aQStack_34);
      FUN_4151284e(&local_38,&local_30);
      FUN_414d7bdc((QString *)apuStack_2c);
      FUN_414d7bdc(aQStack_34);
      uVar8 = QRegExp::matchedLength(aQStack_3c);
      iVar4 = QRegExp::matchedLength(aQStack_3c);
      if (iVar4 < 1) {
        iVar4 = iVar1 + 1;
      }
      else {
        iVar4 = iVar1 + iVar4;
      }
      iVar9 = iVar1;
    }
    QString(aQStack_34,pQVar2,iVar6 - iVar9);
    apuStack_2c[0] = QArrayData::shared_null;
    local_30 = uVar8;
    operator=((QString *)apuStack_2c,aQStack_34);
    FUN_4151284e(&local_38,(QString *)&local_30);
    FUN_414d7bdc((QString *)apuStack_2c);
    FUN_414d7bdc(aQStack_34);
    local_54 = param_4;
    if (param_4 < 0) {
      local_54 = param_4 + (*(int *)(local_38 + 0xc) - *(int *)(local_38 + 8));
    }
    if (param_5 < 0) {
      param_5 = param_5 + (*(int *)(local_38 + 0xc) - *(int *)(local_38 + 8));
    }
    *(undefined1 **)param_1 = QArrayData::shared_null;
    iVar6 = 0;
    iVar5 = param_5;
    iVar9 = local_54;
    for (iVar4 = 0;
        (iVar6 <= param_5 && (iVar4 < *(int *)(local_38 + 0xc) - *(int *)(local_38 + 8)));
        iVar4 = iVar4 + 1) {
      piVar3 = *(int **)(local_38 + (*(int *)(local_38 + 8) + iVar4) * 4 + 0x10);
      iVar1 = *piVar3;
      iVar7 = *(int *)(piVar3[1] + 4);
      if (local_54 <= iVar6) {
        if (iVar6 == local_54) {
          if (param_5 == iVar6) {
            iVar5 = iVar4;
          }
          mid((int)&local_30,(int)(piVar3 + 1));
          append(param_1,(QString *)&local_30);
          FUN_414d7bdc((QString *)&local_30);
          iVar9 = iVar4;
        }
        else {
          if (param_5 == iVar6) {
            iVar5 = iVar4;
          }
          append(param_1,(QString *)(piVar3 + 1));
        }
      }
      if ((iVar1 != iVar7) || ((param_6 & 1) == 0)) {
        iVar6 = iVar6 + 1;
      }
    }
    if (((int)(param_6 << 0x1e) < 0) && (iVar9 < *(int *)(local_38 + 0xc) - *(int *)(local_38 + 8)))
    {
      left((int)&local_30);
      FUN_41512708(param_1,(QString *)&local_30);
      FUN_414d7bdc(&local_30);
    }
    if (((int)(param_6 << 0x1d) < 0) &&
       (iVar5 < (*(int *)(local_38 + 0xc) - *(int *)(local_38 + 8)) + -1)) {
      left((int)&local_30);
      append(param_1,(QString *)&local_30);
      FUN_414d7bdc(&local_30);
    }
    FUN_4151271a(&local_38);
    QRegExp::~QRegExp(aQStack_3c);
  }
  return param_1;
}
