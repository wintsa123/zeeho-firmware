// 功能：实现 32×32 有符号乘法的高 32 位结果：拆分高低 16 位进行部分积计算。
// 名称：default_mul_32s_32s_hi
// 地址：0x7e83c
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

/* default_mul_32s_32s_hi(int, int) */

int default_mul_32s_32s_hi(int param_1,int param_2)

{
  uint uVar1;

  uVar1 = (param_2 & 0xffffU) * (param_1 >> 0x10) +
          ((param_2 & 0xffffU) * (param_1 & 0xffffU) >> 0x10);
  return (param_2 >> 0x10) * (param_1 >> 0x10) + ((int)uVar1 >> 0x10) +
         ((int)((param_1 & 0xffffU) * (param_2 >> 0x10) + (uVar1 & 0xffff)) >> 0x10);
}
