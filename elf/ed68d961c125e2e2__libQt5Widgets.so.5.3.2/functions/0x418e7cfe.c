// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QApplication::startDragDistance，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_418e7cfe
// 地址：0x418e7cfe
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_418e7cfe(int param_1,int *param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;

  if (*(int *)(param_1 + 0x124) < 7) {
    iVar1 = QApplication::startDragDistance();
    iVar4 = *(int *)(param_1 + 0x118) - *param_2;
    iVar3 = *(int *)(param_1 + 0x11c) - param_2[1];
    if (iVar4 < 0) {
      iVar4 = -iVar4;
    }
    if (iVar3 < 0) {
      iVar3 = -iVar3;
    }
    if (iVar1 < iVar4 + iVar3) {
      uVar2 = 1;
    }
    else {
      uVar2 = 0;
    }
  }
  else {
    uVar2 = 1;
  }
  return uVar2;
}
