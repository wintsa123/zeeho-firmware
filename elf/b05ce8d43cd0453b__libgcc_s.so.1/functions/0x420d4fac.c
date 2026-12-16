// 功能：返回表达式 (param_1 & 0x1ffff) >> 9 的值。
// 名称：__gnu_fractusaqq
// 地址：0x420d4fac
// 组件：libgcc_s.so.1
// 反编译器：Ghidra 12.2

uint __gnu_fractusaqq(uint param_1)

{
  return (param_1 & 0x1ffff) >> 9;
}
