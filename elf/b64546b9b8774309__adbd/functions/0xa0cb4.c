// 功能：调用 FUN_0009ff00 并返回其结果。
// 名称：FUN_000a0cb4
// 地址：0xa0cb4
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_000a0cb4(int param_1)

{
  undefined4 uVar1;

  uVar1 = FUN_0009ff00(*(undefined4 *)(*(int *)(param_1 + 4) + 4));
  return uVar1;
}
