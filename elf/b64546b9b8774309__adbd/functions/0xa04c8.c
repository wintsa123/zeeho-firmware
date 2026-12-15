// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000717dc、FUN_0004397c，根据条件分支处理，返回处理结果。
// 名称：FUN_000a04c8
// 地址：0xa04c8
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_000a04c8(int param_1,int *param_2)

{
  int iVar1;

  if (param_1 == 3) {
    iVar1 = *param_2;
    if (*(int *)(iVar1 + 0x20) != 0) {
      FUN_000717dc(*(undefined4 *)(iVar1 + 0x20));
    }
    if (*(int *)(iVar1 + 0x1c) != 0) {
      FUN_0004397c(*(undefined4 *)(iVar1 + 0x1c));
    }
  }
  return 1;
}
