// 功能：调用 FUN_000552a4 并返回其结果。
// 名称：FUN_00041f80
// 地址：0x41f80
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_00041f80(int param_1)

{
  undefined4 uVar1;

  uVar1 = FUN_000552a4(*(undefined4 *)(param_1 + 0xc));
  return uVar1;
}
