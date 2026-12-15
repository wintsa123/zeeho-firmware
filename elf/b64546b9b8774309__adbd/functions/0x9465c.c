// 功能：调用 FUN_0002dd30 并返回其结果。
// 名称：FUN_0009465c
// 地址：0x9465c
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_0009465c(int param_1)

{
  undefined4 uVar1;

  uVar1 = FUN_0002dd30(*(undefined4 *)(*(int *)(param_1 + 0x14) + 0xc));
  return uVar1;
}
