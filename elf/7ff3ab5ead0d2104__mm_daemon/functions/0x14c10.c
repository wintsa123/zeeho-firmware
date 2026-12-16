// 功能：调用 FUN_00014ef0 并返回其结果。
// 名称：FUN_00014c10
// 地址：0x14c10
// 组件：mm_daemon
// 反编译器：Ghidra 12.2

undefined4 FUN_00014c10(int param_1)

{
  undefined4 uVar1;

  uVar1 = FUN_00014ef0(param_1 + 0x10);
  return uVar1;
}
