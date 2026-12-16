// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000da9e0，返回处理结果。
// 名称：FUN_000daa24
// 地址：0xdaa24
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

undefined4 FUN_000daa24(int param_1)

{
  int iVar1;

  iVar1 = FUN_000da9e0();
  return *(undefined4 *)(*(int *)(iVar1 + 0x5c) + param_1 * 4);
}
