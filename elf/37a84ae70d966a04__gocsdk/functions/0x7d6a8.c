// 功能：调用 memset 按字节填充内存。
// 名称：FUN_0007d6a8
// 地址：0x7d6a8
// 组件：gocsdk
// 反编译器：Ghidra 12.2

void FUN_0007d6a8(void *param_1)

{
  memset(param_1,0,0x40);
  memset((void *)((int)param_1 + 0x40),0,0x20);
  memset((void *)((int)param_1 + 0x60),0,0x20);
  return;
}
