// 功能：调用 FUN_0007f0a6 并返回其结果。
// 名称：FUN_00099f76
// 地址：0x99f76
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_00099f76(int *param_1,undefined4 param_2)

{
  undefined4 uVar1;

  uVar1 = FUN_0007f0a6(*(undefined4 *)(*param_1 + 0x18),param_2);
  return uVar1;
}
