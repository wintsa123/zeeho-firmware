// 功能：调用 memset 按字节填充内存。
// 名称：FUN_002c34b8
// 地址：0x2c34b8
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_002c34b8(int param_1)

{
  int iVar1;

  iVar1 = *(int *)(*(int *)(param_1 + 0x40) + 0x1c);
  memset(*(void **)(iVar1 + 0xa4),0,*(int *)(iVar1 + 0xa8) << 2);
  return;
}
