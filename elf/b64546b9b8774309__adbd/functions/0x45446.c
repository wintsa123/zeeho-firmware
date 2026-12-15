// 功能：调用 FUN_000455b8 并返回其结果。
// 名称：FUN_00045446
// 地址：0x45446
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_00045446(int *param_1)

{
  undefined4 uVar1;

  uVar1 = FUN_000455b8(*(undefined4 *)(*param_1 + 0xc));
  return uVar1;
}
