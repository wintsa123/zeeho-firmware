// 功能：计算标准 SBC 帧 CRC：从帧偏移 1 开始对帧头/scale factor 区域逐字节查表计算 CRC-8，跳过部分特殊位置。
// 名称：OI_SBC_CalculateChecksum
// 地址：0x7e0f4
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

uint OI_SBC_CalculateChecksum(int param_1,int param_2)

{
  byte *pbVar1;
  byte bVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;

  iVar5 = 1;
  bVar2 = *(byte *)(param_1 + 5);
  uVar3 = 0xf;
  uVar4 = (uint)((int)(short)(ushort)*(byte *)(param_1 + 8) * (int)(short)(ushort)bVar2) >> 1;
  if (bVar2 == 8 && *(char *)(param_1 + 7) == '\x03') {
    iVar6 = uVar4 + 5;
  }
  else {
    iVar6 = uVar4 + 4;
  }
  do {
    if ((iVar5 == 3) && (iVar5 = 4, iVar6 == 4)) break;
    pbVar1 = (byte *)(param_2 + iVar5);
    iVar5 = iVar5 + 1;
    uVar3 = (uint)(byte)(&DAT_000be0a0)[(int)(*pbVar1 ^ uVar3) >> 4] ^ uVar3 << 4;
    uVar3 = ((uint)(byte)(&DAT_000be0a0)[((uint)*pbVar1 ^ uVar3 >> 4) & 0xf] ^ (uVar3 & 0xff) << 4)
            & 0xff;
  } while (iVar6 != iVar5);
  if (bVar2 == 4 && *(char *)(param_1 + 7) == '\x03') {
    return ((uint)(byte)(&DAT_000be0a0)[(int)(*(byte *)(param_2 + iVar6) ^ uVar3) >> 4] ^ uVar3 << 4
           ) & 0xff;
  }
  return uVar3;
}
