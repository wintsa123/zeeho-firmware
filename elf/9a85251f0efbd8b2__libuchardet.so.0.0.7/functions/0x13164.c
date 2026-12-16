// 功能：返回表达式 100 < *(uint *)(param_1 + 0x1c) 的值。
// 名称：FUN_00013164
// 地址：0x13164
// 组件：libuchardet.so.0.0.7
// 反编译器：Ghidra 12.2

bool FUN_00013164(int param_1)

{
  return 100 < *(uint *)(param_1 + 0x1c);
}
