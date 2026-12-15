// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_41b9ce58
// 地址：0x41b9ce58
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b9ce58(int param_1,int param_2)

{
  int iVar1;
  int iVar2;

  iVar2 = *(int *)(param_1 + 0x1c);
  while (param_2 != 0) {
    for (; (iVar2 != 0 && (*(int *)(iVar2 + 4) < *(int *)(param_2 + 4)));
        iVar2 = *(int *)(iVar2 + 0x1c)) {
      param_1 = iVar2;
    }
    iVar1 = *(int *)(param_2 + 0x1c);
    *(int *)(param_2 + 0x1c) = iVar2;
    if (iVar2 != 0) {
      *(int *)(iVar2 + 0x20) = param_2;
    }
    *(int *)(param_2 + 0x20) = param_1;
    *(int *)(param_1 + 0x1c) = param_2;
    param_1 = param_2;
    param_2 = iVar1;
  }
  return;
}
