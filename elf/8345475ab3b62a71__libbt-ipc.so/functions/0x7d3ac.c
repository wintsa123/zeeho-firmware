// 功能：初始化 SBC 位流读取器：跳过 3 字节头同步字，缓存前 3 字节到位缓冲，并设置当前位偏移为 8。
// 名称：OI_BITSTREAM_ReadInit
// 地址：0x7d3ac
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

/* OI_BITSTREAM_ReadInit(OI_BITSTREAM*, unsigned char const*) */

void OI_BITSTREAM_ReadInit(OI_BITSTREAM *param_1,uchar *param_2)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;

  bVar1 = param_2[1];
  bVar2 = *param_2;
  bVar3 = param_2[2];
  *(undefined4 *)(param_1 + 8) = 8;
  *(uchar **)param_1 = param_2 + 3;
  *(uint *)(param_1 + 4) = (uint)bVar1 << 8 | (uint)bVar2 << 0x10 | (uint)bVar3;
  return;
}
