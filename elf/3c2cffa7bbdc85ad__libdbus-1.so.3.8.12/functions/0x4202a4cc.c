// 功能：返回表达式 *(undefined4 *)(*(int *)(param_1 + 0xc) + 0x1c) 的值。
// 名称：FUN_4202a4cc
// 地址：0x4202a4cc
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

undefined4 FUN_4202a4cc(int param_1)

{
  return *(undefined4 *)(*(int *)(param_1 + 0xc) + 0x1c);
}
