// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41d916ec，操作全局量 DAT_41e644b4，根据条件分支处理，包含循环遍历。
// 名称：FUN_41d91384
// 地址：0x41d91384
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

void FUN_41d91384(int param_1,int param_2)

{
  int iVar1;
  int iVar2;

  iVar2 = *(int *)(param_2 + 0x18) + -1;
  *(int *)(param_2 + 0x18) = iVar2;
  if (iVar2 != 0) {
    return;
  }
  if (*(int *)(param_2 + 0xc) != 2) {
    iVar2 = (&DAT_41e644b4)[param_1];
    iVar1 = *(int *)(iVar2 + 8);
    while (param_2 != iVar1) {
      iVar2 = *(int *)(iVar2 + 0xc);
      iVar1 = *(int *)(iVar2 + 8);
    }
    *(undefined4 *)(iVar2 + 4) = 0;
    *(undefined4 *)(iVar2 + 8) = 0;
  }
  FUN_41d916ec(param_2);
  return;
}
