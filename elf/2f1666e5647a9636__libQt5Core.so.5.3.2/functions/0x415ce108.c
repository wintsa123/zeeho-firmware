// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QString::lastIndexOf、QString::indexOf、QString::mid、QString::toLower、FUN_414d7bdc，根据条件分支处理，读写参数对象字段。
// 名称：FUN_415ce108
// 地址：0x415ce108
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_415ce108(int param_1,QString *param_2)

{
  int iVar1;
  QtPrivate *pQVar2;
  QString *pQVar3;
  int iStack_20;
  QString *pQStack_1c;

  pQVar3 = param_2 + 4;
  iStack_20 = param_1;
  pQStack_1c = param_2;
  if ((((*(int *)(param_2 + 8) == 0x32) &&
       (iVar1 = QString::lastIndexOf(param_2,0x2a,0xffffffff,1), iVar1 == 0)) &&
      (iVar1 = QString::lastIndexOf(param_2,0x2e,0xffffffff,1), iVar1 == 1)) &&
     (((iVar1 = QString::indexOf(param_2,0x3f,0,1), iVar1 == -1 &&
       (iVar1 = QString::indexOf(param_2,0x5b,0,1), iVar1 == -1)) && (*(int *)(param_2 + 0xc) != 1))
     )) {
    QString::mid((int)&pQStack_1c,(int)param_2);
    QString::toLower();
    FUN_414d7bdc(&pQStack_1c);
    pQVar2 = (QtPrivate *)FUN_415ce3f8(param_1,&iStack_20);
    iVar1 = QtPrivate::QStringList_contains(pQVar2,pQVar3,1);
    if (iVar1 == 0) {
      FUN_414dc9cc(pQVar2,pQVar3);
    }
    FUN_414d7bdc(&iStack_20);
  }
  else {
    if (*(uint *)(param_2 + 8) < 0x33) {
      param_1 = param_1 + 8;
    }
    else {
      param_1 = param_1 + 4;
    }
    iVar1 = FUN_415ce2c2(param_1,pQVar3,param_2);
    if (iVar1 == 0) {
      FUN_415ce5f0(param_1,param_2);
    }
  }
  return;
}
