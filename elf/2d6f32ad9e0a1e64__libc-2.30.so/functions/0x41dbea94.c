// 功能：返回表达式 *param_1 & 0x200 的值。
// 名称：__flbf
// 地址：0x41dbea94
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

uint __flbf(uint *param_1)

{
  return *param_1 & 0x200;
}
