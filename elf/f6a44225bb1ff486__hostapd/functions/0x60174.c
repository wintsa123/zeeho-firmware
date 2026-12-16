// 功能：调用 memset 按字节填充内存。
// 名称：FUN_00060174
// 地址：0x60174
// 组件：hostapd
// 反编译器：Ghidra 12.2

void FUN_00060174(int param_1)

{
  FUN_000337a0(2,"DPP: Authentication success - clear temporary keys");
  memset((void *)(param_1 + 400),0,0x42);
  *(undefined4 *)(param_1 + 0x1d4) = 0;
  memset((void *)(param_1 + 0x1d8),0,0x42);
  *(undefined4 *)(param_1 + 0x21c) = 0;
  memset((void *)(param_1 + 0x220),0,0x42);
  *(undefined4 *)(param_1 + 0x264) = 0;
  memset((void *)(param_1 + 0x268),0,0x40);
  memset((void *)(param_1 + 0x2a8),0,0x40);
  *(undefined4 *)(param_1 + 0x394) = 1;
  return;
}
