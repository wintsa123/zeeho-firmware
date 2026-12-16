// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QRegExp::QRegExp、FUN_414d7bdc、QString::indexOf、QRegExp::cap、QString::toInt，操作全局量 DAT_415e1610、DAT_415e172c，根据条件分支处理，读写参数对象字段。
// 名称：FUN_414f2878
// 地址：0x414f2878
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_414f2878(QString *param_1,undefined4 *param_2,undefined4 *param_3,int *param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int local_54;
  int local_50;
  QRegExp aQStack_40 [4];
  int local_3c;
  int local_38;
  undefined4 local_34;
  undefined *local_30;
  undefined4 uStack_2c;

  local_30 = &DAT_415e1610;
  QRegExp::QRegExp(aQStack_40,(QString *)&local_30,1,0);
  FUN_414d7bdc((QString *)&local_30);
  iVar1 = QString::indexOf(param_1,aQStack_40,0);
  if (iVar1 == 0) {
    if (param_2 == (undefined4 *)0x0) {
      iVar2 = -1;
      local_54 = -1;
      local_50 = -1;
    }
    else {
      QRegExp::cap((int)&local_30);
      local_54 = QString::toInt((QString *)&local_30,(bool *)0x0,10);
      FUN_414d7bdc((QString *)&local_30);
      QRegExp::cap((int)&local_30);
      local_50 = FUN_414f1528((QString *)&local_30);
      FUN_414d7bdc((QString *)&local_30);
      QRegExp::cap((int)&local_30);
      iVar2 = QString::toInt((QString *)&local_30,(bool *)0x0,10);
      FUN_414d7bdc((QString *)&local_30);
    }
    if (param_3 == (undefined4 *)0x0) {
      iVar4 = -1;
      iVar3 = -1;
      iVar1 = -1;
      iVar6 = 0;
      iVar7 = 0;
      iVar5 = 0;
    }
    else {
      QRegExp::cap((int)&local_3c);
      iVar1 = *(int *)(local_3c + 4);
      FUN_414d7bdc(&local_3c);
      if (iVar1 == 0) {
        iVar4 = -1;
        iVar3 = -1;
        iVar1 = -1;
      }
      else {
        QRegExp::cap((int)&local_30);
        iVar1 = QString::toInt((QString *)&local_30,(bool *)0x0,10);
        FUN_414d7bdc((QString *)&local_30);
        QRegExp::cap((int)&local_30);
        iVar3 = QString::toInt((QString *)&local_30,(bool *)0x0,10);
        FUN_414d7bdc((QString *)&local_30);
        QRegExp::cap((int)&local_30);
        iVar4 = QString::toInt((QString *)&local_30,(bool *)0x0,10);
        FUN_414d7bdc((QString *)&local_30);
      }
      QRegExp::cap((int)&local_34);
      local_30 = &DAT_415e172c;
      iVar5 = operator==((QString *)&local_34,(QString *)&local_30);
      FUN_414d7bdc((QString *)&local_30);
      FUN_414d7bdc(&local_34);
      QRegExp::cap((int)&local_30);
      iVar6 = QString::toInt((QString *)&local_30,(bool *)0x0,10);
      FUN_414d7bdc((QString *)&local_30);
      QRegExp::cap((int)&local_30);
      iVar7 = QString::toInt((QString *)&local_30,(bool *)0x0,10);
      FUN_414d7bdc((QString *)&local_30);
    }
    if (param_4 != (int *)0x0) {
      if (iVar5 == 0) {
        iVar5 = -0x3c;
      }
      else {
        iVar5 = 0x3c;
      }
      *param_4 = iVar5 * (iVar6 * 0x3c + iVar7);
    }
  }
  else {
    local_30 = &DAT_415e1740;
    QRegExp::QRegExp((QRegExp *)&local_3c,(QString *)&local_30,1,0);
    FUN_414d7bdc((QString *)&local_30);
    iVar1 = QString::indexOf(param_1,(QRegExp *)&local_3c,0);
    if (iVar1 == 0) {
      if (param_2 == (undefined4 *)0x0) {
        iVar2 = -1;
        local_54 = -1;
        local_50 = -1;
      }
      else {
        QRegExp::cap((int)&local_30);
        local_50 = FUN_414f1528((QString *)&local_30);
        FUN_414d7bdc((QString *)&local_30);
        QRegExp::cap((int)&local_30);
        local_54 = QString::toInt((QString *)&local_30,(bool *)0x0,10);
        FUN_414d7bdc((QString *)&local_30);
        QRegExp::cap((int)&local_30);
        iVar2 = QString::toInt((QString *)&local_30,(bool *)0x0,10);
        FUN_414d7bdc((QString *)&local_30);
      }
      if (param_3 == (undefined4 *)0x0) {
        iVar4 = -1;
        iVar3 = -1;
        iVar1 = -1;
        iVar6 = 0;
        iVar7 = 0;
        iVar5 = 0;
      }
      else {
        QRegExp::cap((int)&local_38);
        iVar1 = *(int *)(local_38 + 4);
        FUN_414d7bdc(&local_38);
        if (iVar1 == 0) {
          iVar4 = -1;
          iVar3 = -1;
          iVar1 = -1;
        }
        else {
          QRegExp::cap((int)&local_30);
          iVar1 = QString::toInt((QString *)&local_30,(bool *)0x0,10);
          FUN_414d7bdc((QString *)&local_30);
          QRegExp::cap((int)&local_30);
          iVar3 = QString::toInt((QString *)&local_30,(bool *)0x0,10);
          FUN_414d7bdc((QString *)&local_30);
          QRegExp::cap((int)&local_30);
          iVar4 = QString::toInt((QString *)&local_30,(bool *)0x0,10);
          FUN_414d7bdc((QString *)&local_30);
        }
        QRegExp::cap((int)&local_34);
        local_30 = &DAT_415e1840;
        iVar5 = operator==((QString *)&local_34,(QString *)&local_30);
        FUN_414d7bdc((QString *)&local_30);
        FUN_414d7bdc(&local_34);
        QRegExp::cap((int)&local_30);
        iVar6 = QString::toInt((QString *)&local_30,(bool *)0x0,10);
        FUN_414d7bdc((QString *)&local_30);
        QRegExp::cap((int)&local_30);
        iVar7 = QString::toInt((QString *)&local_30,(bool *)0x0,10);
        FUN_414d7bdc((QString *)&local_30);
      }
      if (param_4 != (int *)0x0) {
        if (iVar5 == 0) {
          iVar5 = -0x3c;
        }
        else {
          iVar5 = 0x3c;
        }
        *param_4 = iVar5 * (iVar6 * 0x3c + iVar7);
      }
    }
    else {
      iVar4 = -1;
      local_54 = -1;
      local_50 = -1;
      iVar3 = -1;
      iVar1 = -1;
      iVar2 = -1;
    }
    QRegExp::~QRegExp((QRegExp *)&local_3c);
  }
  if (param_2 != (undefined4 *)0x0) {
    QDate::QDate((QDate *)&local_30,iVar2,local_50,local_54);
    *param_2 = local_30;
    param_2[1] = uStack_2c;
  }
  if (param_3 != (undefined4 *)0x0) {
    QTime::QTime((QTime *)&local_34,iVar1,iVar3,iVar4,0);
    *param_3 = local_34;
  }
  QRegExp::~QRegExp(aQStack_40);
  return;
}
