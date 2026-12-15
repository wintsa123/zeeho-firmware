// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00064cb0，读写参数对象字段，返回处理结果。
// 名称：FUN_000914dc
// 地址：0x914dc
// 组件：adbd
// 反编译器：Ghidra 12.2

bool FUN_000914dc(int param_1)

{
  int iVar1;

  iVar1 = FUN_00064cb0(*(undefined4 *)(param_1 + 0x14));
  return iVar1 == 0;
}
