// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，返回处理结果。
// 名称：FUN_41b9ceb2
// 地址：0x41b9ceb2
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_41b9ceb2(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;

  uVar1 = 0;
  while (param_1 != 0) {
    iVar4 = param_1;
    do {
      iVar3 = iVar4;
      iVar4 = *(int *)(iVar3 + 0x20);
    } while (*(int *)(param_1 + 4) < *(int *)(iVar4 + 4));
    iVar5 = *(int *)(param_1 + 0x1c);
    if (iVar3 != param_1) {
      iVar2 = *(int *)(param_1 + 0x20);
      *(int *)(iVar2 + 0x1c) = iVar5;
      if (iVar5 != 0) {
        *(int *)(iVar5 + 0x20) = iVar2;
      }
      iVar2 = *(int *)(iVar3 + 0x20);
      *(int *)(param_1 + 0x1c) = iVar3;
      *(int *)(iVar2 + 0x1c) = param_1;
      uVar1 = 1;
      *(int *)(iVar3 + 0x20) = param_1;
      *(int *)(param_1 + 0x20) = iVar4;
    }
    param_1 = iVar5;
  }
  return uVar1;
}
