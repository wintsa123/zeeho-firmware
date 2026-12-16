// 功能：调用 FUN_00053668 并返回其结果。
// 名称：FUN_00041f26
// 地址：0x41f26
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_00041f26(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;

  uVar1 = FUN_00053668(*(undefined4 *)(param_1 + 0xc),param_2,param_3);
  return uVar1;
}
