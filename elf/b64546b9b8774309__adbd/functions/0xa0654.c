// 功能：调用 FUN_0007efca 并返回其结果。
// 名称：FUN_000a0654
// 地址：0xa0654
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_000a0654(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;

  uVar1 = FUN_0007efca(*(undefined4 *)(param_1 + 0xc),param_2,param_3);
  return uVar1;
}
