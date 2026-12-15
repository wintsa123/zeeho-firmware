// 功能：返回表达式 (int)(uint)param_1 >> (param_2 & 0xff) 的值。
// 名称：__gnu_lshruha3
// 地址：0x420d452c
// 组件：libgcc_s.so.1
// 反编译器：Ghidra 12.2

int __gnu_lshruha3(ushort param_1,uint param_2)

{
  return (int)(uint)param_1 >> (param_2 & 0xff);
}
