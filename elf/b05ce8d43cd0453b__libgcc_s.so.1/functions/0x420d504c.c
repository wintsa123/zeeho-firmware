// 功能：返回表达式 param_1 >> 0x11 | param_2 << 0xf 的值。
// 名称：__gnu_fractudahq
// 地址：0x420d504c
// 组件：libgcc_s.so.1
// 反编译器：Ghidra 12.2

uint __gnu_fractudahq(uint param_1,int param_2)

{
  return param_1 >> 0x11 | param_2 << 0xf;
}
