// 功能：调用 FUN_000539e8 并返回其结果。
// 名称：FUN_00041f0a
// 地址：0x41f0a
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_00041f0a(int param_1)

{
  undefined4 uVar1;

  uVar1 = FUN_000539e8(*(undefined4 *)(param_1 + 0xc));
  return uVar1;
}
