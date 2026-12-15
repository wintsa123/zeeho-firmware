// 功能：按字节填充内存（memset）。
// 名称：FUN_4202e11c
// 地址：0x4202e11c
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

void FUN_4202e11c(int *param_1)

{
  memset((void *)(*param_1 - ((*(byte *)(param_1 + 3) & 0x3f) >> 3)),0,param_1[2]);
  return;
}
