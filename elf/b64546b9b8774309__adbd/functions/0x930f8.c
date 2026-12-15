// 功能：调用 FUN_0002dd30 并返回其结果。
// 名称：FUN_000930f8
// 地址：0x930f8
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_000930f8(int param_1)

{
  undefined4 uVar1;

  uVar1 = FUN_0002dd30(*(undefined4 *)(*(int *)(param_1 + 0x14) + 0x10));
  return uVar1;
}
