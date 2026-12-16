// 功能：返回表达式 param_1 >> 0x10 | param_2 << 0x10 的值。
// 名称：__gnu_fractudausa2
// 地址：0x420d50a8
// 组件：libgcc_s.so.1
// 反编译器：Ghidra 12.2

uint __gnu_fractudausa2(uint param_1,int param_2)

{
  return param_1 >> 0x10 | param_2 << 0x10;
}
