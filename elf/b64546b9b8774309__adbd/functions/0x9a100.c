// 功能：调用 FUN_0002cda6 并返回其结果。
// 名称：FUN_0009a100
// 地址：0x9a100
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_0009a100(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 uVar1;

  uVar1 = FUN_0002cda6(*(undefined4 *)(*(int *)*param_1 + 4),*(undefined4 *)(*(int *)*param_2 + 4));
  return uVar1;
}
