// 功能：返回表达式 *(undefined1 **)(param_1 + 0x2a0) == &LAB_0002a3d0_1 的值。
// 名称：FUN_0002cca4
// 地址：0x2cca4
// 组件：mdnsd
// 反编译器：Ghidra 12.2

bool FUN_0002cca4(int param_1)

{
  return *(undefined1 **)(param_1 + 0x2a0) == &LAB_0002a3d0_1;
}
