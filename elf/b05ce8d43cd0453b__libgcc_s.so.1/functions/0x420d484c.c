// 功能：返回表达式 param_1 >> 0x1f | param_2 << 1 的值。
// 名称：__gnu_fractdqusq
// 地址：0x420d484c
// 组件：libgcc_s.so.1
// 反编译器：Ghidra 12.2

uint __gnu_fractdqusq(uint param_1,int param_2)

{
  return param_1 >> 0x1f | param_2 << 1;
}
