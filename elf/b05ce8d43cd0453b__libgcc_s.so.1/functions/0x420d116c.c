// 功能：返回表达式 0x1f - LZCOUNT(param_1 & -param_1) 的值。
// 名称：__ctzsi2
// 地址：0x420d116c
// 组件：libgcc_s.so.1
// 反编译器：Ghidra 12.2

int __ctzsi2(uint param_1)

{
  return 0x1f - LZCOUNT(param_1 & -param_1);
}
