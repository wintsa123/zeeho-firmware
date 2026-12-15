// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x7ff、0xffffff00。
// 名称：FUN_00363a3c
// 地址：0x363a3c
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_00363a3c(byte *param_1,int param_2)

{
  int iVar1;
  char cVar2;
  uint uVar3;
  int iVar4;
  byte bVar5;
  uint uVar6;
  byte bVar7;
  uint uVar8;
  bool bVar9;

  iVar1 = param_2 * -2;
  bVar7 = param_1[param_2];
  uVar6 = (uint)param_1[-param_2];
  bVar5 = *param_1;
  iVar4 = (uint)param_1[iVar1] - (uint)bVar7;
  cVar2 = (char)((iVar4 + 4U & 0x7ff) >> 3);
  param_1[iVar1] = param_1[iVar1] - cVar2;
  iVar4 = (int)(((iVar4 + uVar6) - (uint)bVar5) + 3) >> 3;
  uVar8 = uVar6 - iVar4;
  bVar9 = (uVar8 & 0xffffff00) != 0;
  if (bVar9) {
    uVar6 = iVar4 - uVar6;
  }
  uVar3 = iVar4 + (uint)bVar5;
  if (bVar9) {
    bVar5 = (byte)((int)uVar6 >> 0x1f);
  }
  else {
    bVar5 = (byte)uVar8;
  }
  param_1[-param_2] = bVar5;
  if ((uVar3 & 0xffffff00) != 0) {
    uVar3 = (int)-uVar3 >> 0x1f;
  }
  *param_1 = (byte)uVar3;
  param_1[param_2] = cVar2 + bVar7;
  bVar5 = param_1[param_2 + 1];
  uVar8 = (uint)param_1[param_2 + iVar1 + 1];
  bVar7 = param_1[1];
  iVar4 = (uint)param_1[iVar1 + 1] - (uint)bVar5;
  cVar2 = (char)((iVar4 + 3U & 0x7ff) >> 3);
  param_1[iVar1 + 1] = param_1[iVar1 + 1] - cVar2;
  iVar4 = (int)(((uVar8 + iVar4) - (uint)bVar7) + 4) >> 3;
  uVar6 = (uint)bVar7 + iVar4;
  if ((uVar8 - iVar4 & 0xffffff00) == 0) {
    bVar7 = (byte)(uVar8 - iVar4);
  }
  else {
    bVar7 = (byte)((int)(iVar4 - uVar8) >> 0x1f);
  }
  bVar9 = (uVar6 & 0xffffff00) != 0;
  if (bVar9) {
    uVar6 = -uVar6;
  }
  param_1[param_2 + iVar1 + 1] = bVar7;
  if (bVar9) {
    uVar6 = (int)uVar6 >> 0x1f;
  }
  param_1[1] = (byte)uVar6;
  param_1[param_2 + 1] = cVar2 + bVar5;
  bVar5 = param_1[param_2 + 2];
  uVar8 = (uint)param_1[param_2 + iVar1 + 2];
  bVar7 = param_1[2];
  iVar4 = (uint)param_1[iVar1 + 2] - (uint)bVar5;
  cVar2 = (char)((iVar4 + 4U & 0x7ff) >> 3);
  param_1[iVar1 + 2] = param_1[iVar1 + 2] - cVar2;
  iVar4 = (int)(((uVar8 + iVar4) - (uint)bVar7) + 3) >> 3;
  uVar6 = (uint)bVar7 + iVar4;
  if ((uVar8 - iVar4 & 0xffffff00) == 0) {
    bVar7 = (byte)(uVar8 - iVar4);
  }
  else {
    bVar7 = (byte)((int)(iVar4 - uVar8) >> 0x1f);
  }
  bVar9 = (uVar6 & 0xffffff00) != 0;
  if (bVar9) {
    uVar6 = -uVar6;
  }
  param_1[param_2 + iVar1 + 2] = bVar7;
  if (bVar9) {
    uVar6 = (int)uVar6 >> 0x1f;
  }
  param_1[2] = (byte)uVar6;
  param_1[param_2 + 2] = cVar2 + bVar5;
  bVar5 = param_1[param_2 + 3];
  uVar8 = (uint)param_1[param_2 + iVar1 + 3];
  bVar7 = param_1[3];
  iVar4 = (uint)param_1[iVar1 + 3] - (uint)bVar5;
  cVar2 = (char)((iVar4 + 3U & 0x7ff) >> 3);
  param_1[iVar1 + 3] = param_1[iVar1 + 3] - cVar2;
  iVar4 = (int)(((uVar8 + iVar4) - (uint)bVar7) + 4) >> 3;
  uVar6 = (uint)bVar7 + iVar4;
  if ((uVar8 - iVar4 & 0xffffff00) == 0) {
    bVar7 = (byte)(uVar8 - iVar4);
  }
  else {
    bVar7 = (byte)((int)(iVar4 - uVar8) >> 0x1f);
  }
  bVar9 = (uVar6 & 0xffffff00) != 0;
  if (bVar9) {
    uVar6 = -uVar6;
  }
  param_1[param_2 + iVar1 + 3] = bVar7;
  if (bVar9) {
    uVar6 = (int)uVar6 >> 0x1f;
  }
  param_1[3] = (byte)uVar6;
  param_1[param_2 + 3] = cVar2 + bVar5;
  bVar5 = param_1[param_2 + 4];
  uVar8 = (uint)param_1[param_2 + iVar1 + 4];
  bVar7 = param_1[4];
  iVar4 = (uint)param_1[iVar1 + 4] - (uint)bVar5;
  cVar2 = (char)((iVar4 + 4U & 0x7ff) >> 3);
  param_1[iVar1 + 4] = param_1[iVar1 + 4] - cVar2;
  iVar4 = (int)(((uVar8 + iVar4) - (uint)bVar7) + 3) >> 3;
  uVar6 = (uint)bVar7 + iVar4;
  if ((uVar8 - iVar4 & 0xffffff00) == 0) {
    bVar7 = (byte)(uVar8 - iVar4);
  }
  else {
    bVar7 = (byte)((int)(iVar4 - uVar8) >> 0x1f);
  }
  bVar9 = (uVar6 & 0xffffff00) != 0;
  if (bVar9) {
    uVar6 = -uVar6;
  }
  param_1[param_2 + iVar1 + 4] = bVar7;
  if (bVar9) {
    uVar6 = (int)uVar6 >> 0x1f;
  }
  param_1[4] = (byte)uVar6;
  param_1[param_2 + 4] = cVar2 + bVar5;
  bVar5 = param_1[param_2 + 5];
  uVar8 = (uint)param_1[param_2 + iVar1 + 5];
  bVar7 = param_1[5];
  iVar4 = (uint)param_1[iVar1 + 5] - (uint)bVar5;
  cVar2 = (char)((iVar4 + 3U & 0x7ff) >> 3);
  param_1[iVar1 + 5] = param_1[iVar1 + 5] - cVar2;
  iVar4 = (int)(((uVar8 + iVar4) - (uint)bVar7) + 4) >> 3;
  uVar6 = (uint)bVar7 + iVar4;
  if ((uVar8 - iVar4 & 0xffffff00) == 0) {
    bVar7 = (byte)(uVar8 - iVar4);
  }
  else {
    bVar7 = (byte)((int)(iVar4 - uVar8) >> 0x1f);
  }
  bVar9 = (uVar6 & 0xffffff00) != 0;
  if (bVar9) {
    uVar6 = -uVar6;
  }
  param_1[param_2 + iVar1 + 5] = bVar7;
  if (bVar9) {
    uVar6 = (int)uVar6 >> 0x1f;
  }
  param_1[5] = (byte)uVar6;
  param_1[param_2 + 5] = cVar2 + bVar5;
  bVar5 = param_1[param_2 + 6];
  uVar8 = (uint)param_1[param_2 + iVar1 + 6];
  bVar7 = param_1[6];
  iVar4 = (uint)param_1[iVar1 + 6] - (uint)bVar5;
  cVar2 = (char)((iVar4 + 4U & 0x7ff) >> 3);
  param_1[iVar1 + 6] = param_1[iVar1 + 6] - cVar2;
  iVar4 = (int)(((uVar8 + iVar4) - (uint)bVar7) + 3) >> 3;
  uVar6 = (uint)bVar7 + iVar4;
  if ((uVar8 - iVar4 & 0xffffff00) == 0) {
    bVar7 = (byte)(uVar8 - iVar4);
  }
  else {
    bVar7 = (byte)((int)(iVar4 - uVar8) >> 0x1f);
  }
  bVar9 = (uVar6 & 0xffffff00) != 0;
  if (bVar9) {
    uVar6 = -uVar6;
  }
  param_1[param_2 + iVar1 + 6] = bVar7;
  if (bVar9) {
    uVar6 = (int)uVar6 >> 0x1f;
  }
  param_1[6] = (byte)uVar6;
  param_1[param_2 + 6] = cVar2 + bVar5;
  bVar5 = param_1[param_2 + 7];
  uVar8 = (uint)param_1[param_2 + iVar1 + 7];
  bVar7 = param_1[7];
  iVar4 = (uint)param_1[iVar1 + 7] - (uint)bVar5;
  cVar2 = (char)((iVar4 + 3U & 0x7ff) >> 3);
  param_1[iVar1 + 7] = param_1[iVar1 + 7] - cVar2;
  iVar4 = (int)(((iVar4 + uVar8) - (uint)bVar7) + 4) >> 3;
  uVar6 = (uint)bVar7 + iVar4;
  if ((uVar8 - iVar4 & 0xffffff00) == 0) {
    bVar7 = (byte)(uVar8 - iVar4);
  }
  else {
    bVar7 = (byte)((int)(iVar4 - uVar8) >> 0x1f);
  }
  bVar9 = (uVar6 & 0xffffff00) != 0;
  if (bVar9) {
    uVar6 = -uVar6;
  }
  param_1[param_2 + iVar1 + 7] = bVar7;
  if (bVar9) {
    uVar6 = (int)uVar6 >> 0x1f;
  }
  param_1[7] = (byte)uVar6;
  param_1[param_2 + 7] = bVar5 + cVar2;
  return;
}
