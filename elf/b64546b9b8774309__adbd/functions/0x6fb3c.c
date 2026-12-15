// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0003d3a6，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0006fb3c
// 地址：0x6fb3c
// 组件：adbd
// 反编译器：Ghidra 12.2

bool FUN_0006fb3c(int param_1)

{
  int iVar1;

  iVar1 = FUN_0003d3a6();
  if (iVar1 != 0) {
    *(undefined4 *)(param_1 + 0x10) = 1;
    *(undefined4 *)(param_1 + 0xc) = 1;
    *(undefined4 *)(param_1 + 0x1c) = 0xffffffff;
    *(int *)(param_1 + 0x20) = iVar1;
  }
  return iVar1 != 0;
}
