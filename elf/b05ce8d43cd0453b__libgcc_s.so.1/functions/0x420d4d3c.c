// 功能：返回表达式 (param_1 & 0xffff) >> 9 的值。
// 名称：__gnu_fractuhqha
// 地址：0x420d4d3c
// 组件：libgcc_s.so.1
// 反编译器：Ghidra 12.2

uint __gnu_fractuhqha(uint param_1)

{
  return (param_1 & 0xffff) >> 9;
}
