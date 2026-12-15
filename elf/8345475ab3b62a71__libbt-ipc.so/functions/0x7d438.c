// 功能：从 SBC 位流读取 8 位对齐字段：从当前字节指针取一字节并更新位缓冲，返回上一字节保留下来的 8 位。
// 名称：OI_BITSTREAM_ReadUINT8Aligned
// 地址：0x7d438
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

/* OI_BITSTREAM_ReadUINT8Aligned(OI_BITSTREAM*) */

uint OI_BITSTREAM_ReadUINT8Aligned(OI_BITSTREAM *param_1)

{
  uint uVar1;
  byte *pbVar2;

  pbVar2 = *(byte **)param_1;
  uVar1 = *(uint *)(param_1 + 4);
  *(byte **)param_1 = pbVar2 + 1;
  *(uint *)(param_1 + 4) = (uint)*pbVar2 | uVar1 << 8;
  return (uVar1 & 0xffffff) >> 0x10;
}
