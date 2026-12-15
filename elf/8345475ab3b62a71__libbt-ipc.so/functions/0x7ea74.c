// 功能：实现 16×32 有符号乘法的高 32 位结果：按高低 16 位分解部分积并返回。
// 名称：default_mul_16s_32s_hi
// 地址：0x7ea74
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

/* default_mul_16s_32s_hi(short, int) */

int default_mul_16s_32s_hi(short param_1,int param_2)

{
  return (int)param_1 * (param_2 >> 0x10) + ((int)((int)param_1 * (param_2 & 0xffffU)) >> 0x10);
}
