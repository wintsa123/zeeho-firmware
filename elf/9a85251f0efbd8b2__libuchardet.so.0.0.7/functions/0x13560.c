// 功能：调用 FUN_00011d90 并返回其结果。
// 名称：FUN_00013560
// 地址：0x13560
// 组件：libuchardet.so.0.0.7
// 反编译器：Ghidra 12.2

undefined4 FUN_00013560(int param_1)

{
  undefined4 uVar1;

  uVar1 = FUN_00011d90(param_1 + 0xc);
  return uVar1;
}
