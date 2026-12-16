// 功能：统计缓冲中完整 SBC 帧数：按同步字节和帧头计算每帧长度并逐帧前进。
// 名称：OI_CODEC_SBC_FrameCount
// 地址：0x7db4c
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

char OI_CODEC_SBC_FrameCount(byte *param_1,uint param_2)

{
  byte bVar1;
  char cVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;

  if (param_2 == 0) {
    return '\0';
  }
  cVar2 = '\0';
  do {
    while ((*param_1 & 0xfe) != 0x9c) {
      param_2 = param_2 - 1;
      param_1 = param_1 + 1;
      if (param_2 == 0) {
        return cVar2;
      }
    }
    if (param_2 < 4) {
      return cVar2;
    }
    uVar3 = (uint)param_1[1];
    uVar4 = (uVar3 & 0xf) >> 2;
    bVar1 = (&DAT_000be094)[uVar3 & 1];
    iVar5 = (int)(short)(ushort)(byte)(&DAT_000be098)[(uVar3 & 0x3f) >> 4] *
            (int)(short)(ushort)param_1[2];
    if (uVar4 == 1) {
      iVar5 = iVar5 * 2;
LAB_0007dbcc:
      iVar5 = (short)(ushort)bVar1 * 8 + iVar5;
    }
    else if (uVar4 == 3) {
      iVar5 = (short)(ushort)bVar1 * 9 + iVar5;
    }
    else {
      if (uVar4 != 0) goto LAB_0007dbcc;
      iVar5 = (short)(ushort)bVar1 * 4 + iVar5;
    }
    cVar2 = cVar2 + '\x01';
    uVar3 = (iVar5 + 7U >> 3) + 4;
    if (param_2 <= uVar3) {
      return cVar2;
    }
    param_2 = param_2 - uVar3;
    param_1 = param_1 + uVar3;
    if (param_2 == 0) {
      return cVar2;
    }
  } while( true );
}
