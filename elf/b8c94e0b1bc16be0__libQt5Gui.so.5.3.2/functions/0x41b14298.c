// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QString::compare、QtPrivate::QStringList_contains，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_41b14298
// 地址：0x41b14298
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_41b14298(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;

  iVar2 = QString::compare(param_1 + 4,param_2,0);
  if (iVar2 == 0) {
    return 1;
  }
  uVar1 = QtPrivate::QStringList_contains(param_1 + 8,param_2,0,param_4);
  return uVar1;
}
