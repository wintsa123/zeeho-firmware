// 功能：调用 memset 按字节填充内存。
// 名称：FUN_001b2bb4
// 地址：0x1b2bb4
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void FUN_001b2bb4(void *param_1)

{
  FUN_001b28f0();
  memset(param_1,0,0x34);
  return;
}
