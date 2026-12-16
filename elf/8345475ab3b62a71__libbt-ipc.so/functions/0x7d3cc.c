// 功能：从 SBC 位流读取指定数量的位：支持跨字节补充，按当前位偏移移位并返回大端位域值。
// 名称：OI_BITSTREAM_ReadUINT
// 地址：0x7d3cc
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

/* OI_BITSTREAM_ReadUINT(OI_BITSTREAM*, unsigned int) */

uint OI_BITSTREAM_ReadUINT(OI_BITSTREAM *param_1,uint param_2)

{
  byte bVar1;
  uint uVar2;
  uint uVar3;
  byte *pbVar4;
  uint uVar5;

  uVar3 = *(uint *)(param_1 + 8);
  uVar5 = *(uint *)(param_1 + 4);
  uVar2 = param_2 + uVar3;
  *(uint *)(param_1 + 8) = uVar2;
  uVar3 = uVar5 << (uVar3 & 0xff);
  if (0xf < uVar2) {
    pbVar4 = *(byte **)param_1;
    do {
      uVar2 = uVar2 - 8;
      *(byte **)param_1 = pbVar4 + 1;
      bVar1 = *pbVar4;
      *(uint *)(param_1 + 8) = uVar2;
      uVar5 = (uint)bVar1 | uVar5 << 8;
      *(uint *)(param_1 + 4) = uVar5;
      pbVar4 = pbVar4 + 1;
    } while (0xf < uVar2);
  }
  return uVar3 >> (0x20 - param_2 & 0xff);
}
