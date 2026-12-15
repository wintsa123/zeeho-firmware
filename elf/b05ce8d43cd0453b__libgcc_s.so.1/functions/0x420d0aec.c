// 功能：返回表达式 param_1 ^ 0x80000000 的值。
// 名称：__aeabi_fneg
// 地址：0x420d0aec
// 组件：libgcc_s.so.1
// 反编译器：Ghidra 12.2

uint __aeabi_fneg(uint param_1)

{
  return param_1 ^ 0x80000000;
}
