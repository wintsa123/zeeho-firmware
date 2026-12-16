// 功能：从缓冲区指定偏移读取大端32位无符号整数。
// 名称：big_endian_read_32
// 地址：0x54364
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

uint big_endian_read_32(int param_1,int param_2)

{
  int iVar1;

  iVar1 = param_1 + param_2;
  return (uint)*(byte *)(iVar1 + 3) | (uint)*(byte *)(param_1 + param_2) << 0x18 |
         (uint)*(byte *)(iVar1 + 2) << 8 | (uint)*(byte *)(iVar1 + 1) << 0x10;
}
