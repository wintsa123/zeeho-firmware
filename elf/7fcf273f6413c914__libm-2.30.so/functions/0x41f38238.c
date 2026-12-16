// 功能：返回表达式 0x7fc00000 < ((param_1 ^ 0x400000) & 0x7fffffff) 的值。
// 名称：__issignalingf
// 地址：0x41f38238
// 组件：libm-2.30.so
// 反编译器：Ghidra 12.2

bool __issignalingf(uint param_1)

{
  return 0x7fc00000 < ((param_1 ^ 0x400000) & 0x7fffffff);
}
