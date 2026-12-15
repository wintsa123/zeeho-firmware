// 功能：调用 FUN_0007ec72 并返回其结果。
// 名称：FUN_00045e96
// 地址：0x45e96
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_00045e96(int *param_1,undefined4 param_2)

{
  undefined4 uVar1;

  uVar1 = FUN_0007ec72(*(undefined4 *)(*param_1 + 0x24),param_2);
  return uVar1;
}
