// 功能：内部函数：作为内部辅助例程执行数据处理；读写参数对象字段。
// 名称：FUN_000162a8
// 地址：0x162a8
// 组件：adbd
// 反编译器：Ghidra 12.2

void FUN_000162a8(undefined4 param_1,int param_2)

{
  int iVar1;
  int iVar2;

  iVar2 = *(int *)(param_2 + 8);
  iVar1 = *(int *)(param_2 + 0xc);
  *(int *)(iVar1 + 8) = iVar2;
  *(int *)(iVar2 + 0xc) = iVar1;
  *(int *)(param_2 + 8) = param_2;
  *(int *)(param_2 + 0xc) = param_2;
  return;
}
