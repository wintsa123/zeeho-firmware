// 功能：按 CRC-16/CCITT-FALSE 多项式 0x1021 计算缓冲的16位校验值（初值0xffff）。
// 名称：crc16_ccitt_false
// 地址：0x540b4
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

uint crc16_ccitt_false(byte *param_1,int param_2)

{
  short sVar1;
  ushort uVar2;
  uint uVar3;
  byte *pbVar5;
  byte *pbVar4;
  uint uVar6;
  bool bVar7;

  if (param_2 == 0) {
    return 0xffff;
  }
  uVar3 = 0xffff;
  pbVar5 = param_1;
  do {
    pbVar4 = pbVar5 + 1;
    uVar3 = uVar3 ^ (uint)*pbVar5 << 8;
    uVar6 = uVar3 << 0x10;
    bVar7 = -1 < (int)uVar6;
    if (bVar7) {
      uVar6 = uVar3 << 1;
    }
    if (bVar7) {
      sVar1 = (short)uVar6;
    }
    else {
      uVar6 = uVar3 << 1 ^ 0x1021;
      sVar1 = (short)uVar6;
    }
    uVar3 = (uint)sVar1;
    bVar7 = -1 < (int)uVar3;
    if (bVar7) {
      uVar3 = (uVar6 & 0xffff) << 1;
    }
    if (bVar7) {
      sVar1 = (short)uVar3;
    }
    else {
      uVar3 = (uVar6 & 0xffff) << 1 ^ 0x1021;
      sVar1 = (short)uVar3;
    }
    uVar6 = (uint)sVar1;
    bVar7 = -1 < (int)uVar6;
    if (bVar7) {
      uVar6 = (uVar3 & 0xffff) << 1;
    }
    if (bVar7) {
      sVar1 = (short)uVar6;
    }
    else {
      uVar6 = (uVar3 & 0xffff) << 1 ^ 0x1021;
      sVar1 = (short)uVar6;
    }
    uVar3 = (uint)sVar1;
    bVar7 = -1 < (int)uVar3;
    if (bVar7) {
      uVar3 = (uVar6 & 0xffff) << 1;
    }
    if (bVar7) {
      sVar1 = (short)uVar3;
    }
    else {
      uVar3 = (uVar6 & 0xffff) << 1 ^ 0x1021;
      sVar1 = (short)uVar3;
    }
    uVar6 = (uint)sVar1;
    bVar7 = -1 < (int)uVar6;
    if (bVar7) {
      uVar6 = (uVar3 & 0xffff) << 1;
    }
    if (bVar7) {
      sVar1 = (short)uVar6;
    }
    else {
      uVar6 = (uVar3 & 0xffff) << 1 ^ 0x1021;
      sVar1 = (short)uVar6;
    }
    uVar3 = (uint)sVar1;
    bVar7 = -1 < (int)uVar3;
    if (bVar7) {
      uVar3 = (uVar6 & 0xffff) << 1;
    }
    if (bVar7) {
      sVar1 = (short)uVar3;
    }
    else {
      uVar3 = (uVar6 & 0xffff) << 1 ^ 0x1021;
      sVar1 = (short)uVar3;
    }
    uVar6 = (uint)sVar1;
    bVar7 = -1 < (int)uVar6;
    if (bVar7) {
      uVar6 = (uVar3 & 0xffff) << 1;
    }
    if (bVar7) {
      sVar1 = (short)uVar6;
    }
    else {
      uVar6 = (uVar3 & 0xffff) << 1 ^ 0x1021;
      sVar1 = (short)uVar6;
    }
    uVar6 = uVar6 & 0xffff;
    if (-1 < sVar1) {
      uVar6 = uVar6 << 1;
    }
    uVar2 = (ushort)uVar6;
    if (-1 >= sVar1) {
      uVar2 = (ushort)(uVar6 << 1) ^ 0x1021;
    }
    uVar3 = (uint)uVar2;
    pbVar5 = pbVar4;
  } while (pbVar4 != param_1 + param_2);
  return uVar3;
}
