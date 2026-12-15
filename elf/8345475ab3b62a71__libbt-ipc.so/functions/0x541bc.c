// 功能：从缓冲区指定偏移读取小端32位无符号整数。
// 名称：little_endian_read_32
// 地址：0x541bc
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

uint little_endian_read_32(int param_1,int param_2)

{
  int iVar1;

  iVar1 = param_1 + param_2;
  return (uint)*(byte *)(iVar1 + 2) << 0x10 | (uint)*(byte *)(iVar1 + 1) << 8 |
         (uint)*(byte *)(param_1 + param_2) | (uint)*(byte *)(iVar1 + 3) << 0x18;
}
