// 功能：返回表达式 -(*param_1 ^ 1) 的值。
// 名称：invalid
// 地址：0x16d2c
// 组件：libxosal.so
// 反编译器：Ghidra 12.2

/* XOSAL::ShareMemory::invalid(unsigned char*, int) */

int XOSAL::ShareMemory::invalid(uchar *param_1,int param_2)

{
  return -(*param_1 ^ 1);
}
