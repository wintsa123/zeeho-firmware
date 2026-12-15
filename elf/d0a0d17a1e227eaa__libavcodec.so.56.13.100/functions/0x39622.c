// 功能：调用 memset 按字节填充内存。
// 名称：FUN_00039622
// 地址：0x39622
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

uint FUN_00039622(int param_1)

{
  uint uVar1;

  memset(*(void **)(param_1 + 0x3c),0,0x1e8c);
  uVar1 = FUN_00039590(param_1);
  return uVar1 & (int)uVar1 >> 0x1f;
}
