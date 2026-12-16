// 功能：返回表达式 -(*param_1 ^ 1) 的值。
// 名称：flush
// 地址：0x16d20
// 组件：libxosal.so
// 反编译器：Ghidra 12.2

/* XOSAL::ShareMemory::flush(unsigned char*, int) */

int XOSAL::ShareMemory::flush(uchar *param_1,int param_2)

{
  return -(*param_1 ^ 1);
}
