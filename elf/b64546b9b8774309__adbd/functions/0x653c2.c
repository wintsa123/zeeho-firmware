// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002dd30，读写参数对象字段，返回处理结果。
// 名称：FUN_000653c2
// 地址：0x653c2
// 组件：adbd
// 反编译器：Ghidra 12.2

int FUN_000653c2(int param_1)

{
  int iVar1;

  iVar1 = FUN_0002dd30(param_1 + 0x48);
  return iVar1 + -1;
}
