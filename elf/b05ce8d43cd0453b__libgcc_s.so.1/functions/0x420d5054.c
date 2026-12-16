// 功能：返回表达式 param_1 >> 1 | param_2 << 0x1f 的值。
// 名称：__gnu_fractudasq
// 地址：0x420d5054
// 组件：libgcc_s.so.1
// 反编译器：Ghidra 12.2

uint __gnu_fractudasq(uint param_1,int param_2)

{
  return param_1 >> 1 | param_2 << 0x1f;
}
