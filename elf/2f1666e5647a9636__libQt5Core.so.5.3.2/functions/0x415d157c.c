// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_415d7aa6、QStringRef::toString、QString::toUInt、FUN_415d7ade、FUN_414d7bdc，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_415d157c
// 地址：0x415d157c
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_415d157c(int param_1,undefined4 param_2)

{
  int *piVar1;
  int iVar2;
  bool local_29;
  QString aQStack_28 [4];
  int local_24;
  int iStack_20;
  int local_1c;

  local_29 = true;
  piVar1 = (int *)FUN_415d7aa6();
  if ((short)piVar1[3] == 0x78) {
    local_24 = param_1 + 0x198;
    iStack_20 = *piVar1 + piVar1[2] + 1;
    local_1c = (piVar1[1] - piVar1[2]) + -1;
    QStringRef::toString();
    iVar2 = QString::toUInt(aQStack_28,&local_29,0x10);
  }
  else {
    FUN_415d7ade(&local_24,param_1,param_2);
    QStringRef::toString();
    iVar2 = QString::toUInt(aQStack_28,&local_29,10);
  }
  FUN_414d7bdc(aQStack_28);
  if ((((iVar2 - 9U < 2) || (iVar2 == 0xd)) || (iVar2 - 0x20U < 0xd7e0)) ||
     ((iVar2 - 0xe000U < 0x1ffe || (iVar2 - 0x10000U < 0x100000)))) {
    if (local_29 == false) {
      iVar2 = 0;
    }
  }
  else {
    iVar2 = 0;
  }
  return iVar2;
}
