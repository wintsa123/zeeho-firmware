// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0xffffff00。
// 名称：FUN_0018e0c8
// 地址：0x18e0c8
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_0018e0c8(undefined1 *param_1,byte *param_2,int param_3)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  bool bVar11;

  uVar9 = (uint)param_2[4];
  uVar7 = (uint)*param_2;
  uVar10 = (uint)param_2[8];
  bVar3 = param_2[-4];
  uVar8 = (uint)param_2[0xc];
  bVar1 = param_2[0x18];
  uVar6 = (uint)param_2[0x10];
  bVar2 = param_2[0x14];
  uVar5 = (int)((uVar10 + bVar3) * -5 + (uVar9 + uVar7) * 0x14 + param_2[-8] + uVar8 + 0x10) >> 5;
  bVar11 = (uVar5 & 0xffffff00) != 0;
  if (bVar11) {
    uVar5 = -uVar5;
  }
  if (bVar11) {
    uVar5 = (int)uVar5 >> 0x1f;
  }
  *param_1 = (char)uVar5;
  uVar5 = (int)((uVar8 + uVar7) * -5 + (uVar10 + uVar9) * 0x14 + bVar3 + uVar6 + 0x10) >> 5;
  bVar11 = (uVar5 & 0xffffff00) != 0;
  if (bVar11) {
    uVar5 = -uVar5;
  }
  uVar7 = (int)(uVar7 + bVar2 + (uVar6 + uVar9) * -5 + (uVar8 + uVar10) * 0x14 + 0x10) >> 5;
  if (bVar11) {
    uVar5 = (int)uVar5 >> 0x1f;
  }
  bVar11 = (uVar7 & 0xffffff00) != 0;
  if (bVar11) {
    uVar7 = -uVar7;
  }
  if (bVar11) {
    uVar7 = (int)uVar7 >> 0x1f;
  }
  param_1[param_3] = (char)uVar5;
  param_1[param_3 * 2] = (char)uVar7;
  uVar5 = (int)((bVar2 + uVar10) * -5 + (uVar6 + uVar8) * 0x14 + bVar1 + uVar9 + 0x10) >> 5;
  if ((uVar5 & 0xffffff00) != 0) {
    uVar5 = (int)-uVar5 >> 0x1f;
  }
  param_1[param_3 * 3] = (char)uVar5;
  uVar8 = (uint)param_2[9];
  bVar3 = param_2[-3];
  uVar7 = (uint)param_2[5];
  uVar9 = (uint)param_2[1];
  uVar6 = (uint)param_2[0xd];
  bVar1 = param_2[0x19];
  uVar10 = (uint)param_2[0x11];
  bVar2 = param_2[0x15];
  uVar5 = (int)((uVar7 + uVar9) * 0x14 + (bVar3 + uVar8) * -5 + param_2[-7] + uVar6 + 0x10) >> 5;
  if ((uVar5 & 0xffffff00) != 0) {
    uVar5 = (int)-uVar5 >> 0x1f;
  }
  iVar4 = param_3 + 1;
  param_1[1] = (char)uVar5;
  uVar5 = (int)((uVar7 + uVar8) * 0x14 + (uVar9 + uVar6) * -5 + bVar3 + uVar10 + 0x10) >> 5;
  bVar11 = (uVar5 & 0xffffff00) != 0;
  if (bVar11) {
    uVar5 = -uVar5;
  }
  if (bVar11) {
    uVar5 = (int)uVar5 >> 0x1f;
  }
  param_1[iVar4] = (char)uVar5;
  uVar5 = (int)(uVar9 + bVar2 + (uVar8 + uVar6) * 0x14 + (uVar7 + uVar10) * -5 + 0x10) >> 5;
  bVar11 = (uVar5 & 0xffffff00) != 0;
  if (bVar11) {
    uVar5 = -uVar5;
  }
  if (bVar11) {
    uVar5 = (int)uVar5 >> 0x1f;
  }
  param_1[param_3 + iVar4] = (char)uVar5;
  uVar5 = (int)((uVar6 + uVar10) * 0x14 + (uVar8 + bVar2) * -5 + uVar7 + bVar1 + 0x10) >> 5;
  if ((uVar5 & 0xffffff00) != 0) {
    uVar5 = (int)-uVar5 >> 0x1f;
  }
  param_1[param_3 * 2 + iVar4] = (char)uVar5;
  bVar3 = param_2[-2];
  uVar8 = (uint)param_2[10];
  uVar7 = (uint)param_2[6];
  uVar10 = (uint)param_2[2];
  uVar6 = (uint)param_2[0xe];
  bVar1 = param_2[0x16];
  uVar9 = (uint)param_2[0x12];
  bVar2 = param_2[0x1a];
  uVar5 = (int)((uVar10 + uVar7) * 0x14 + (bVar3 + uVar8) * -5 + param_2[-6] + uVar6 + 0x10) >> 5;
  bVar11 = (uVar5 & 0xffffff00) != 0;
  if (bVar11) {
    uVar5 = -uVar5;
  }
  if (bVar11) {
    uVar5 = (int)uVar5 >> 0x1f;
  }
  param_1[2] = (char)uVar5;
  uVar5 = (int)((uVar7 + uVar8) * 0x14 + (uVar10 + uVar6) * -5 + bVar3 + uVar9 + 0x10) >> 5;
  bVar11 = (uVar5 & 0xffffff00) != 0;
  if (bVar11) {
    uVar5 = -uVar5;
  }
  if (bVar11) {
    uVar5 = (int)uVar5 >> 0x1f;
  }
  param_1[param_3 + 2] = (char)uVar5;
  uVar5 = (int)(uVar10 + bVar1 + (uVar8 + uVar6) * 0x14 + (uVar7 + uVar9) * -5 + 0x10) >> 5;
  bVar11 = (uVar5 & 0xffffff00) != 0;
  if (bVar11) {
    uVar5 = -uVar5;
  }
  if (bVar11) {
    uVar5 = (int)uVar5 >> 0x1f;
  }
  param_1[param_3 * 2 + 2] = (char)uVar5;
  uVar5 = (int)((uVar6 + uVar9) * 0x14 + (uVar8 + bVar1) * -5 + uVar7 + bVar2 + 0x10) >> 5;
  if ((uVar5 & 0xffffff00) != 0) {
    uVar5 = (int)-uVar5 >> 0x1f;
  }
  param_1[param_3 * 3 + 2] = (char)uVar5;
  uVar8 = (uint)param_2[0xb];
  bVar3 = param_2[-1];
  uVar7 = (uint)param_2[7];
  uVar9 = (uint)param_2[3];
  uVar6 = (uint)param_2[0xf];
  uVar10 = (uint)param_2[0x13];
  bVar1 = param_2[0x17];
  bVar2 = param_2[0x1b];
  uVar5 = (int)((uVar9 + uVar7) * 0x14 + (bVar3 + uVar8) * -5 + param_2[-5] + uVar6 + 0x10) >> 5;
  bVar11 = (uVar5 & 0xffffff00) != 0;
  if (bVar11) {
    uVar5 = -uVar5;
  }
  if (bVar11) {
    uVar5 = (int)uVar5 >> 0x1f;
  }
  param_1[3] = (char)uVar5;
  uVar5 = (int)((uVar7 + uVar8) * 0x14 + (uVar9 + uVar6) * -5 + bVar3 + uVar10 + 0x10) >> 5;
  bVar11 = (uVar5 & 0xffffff00) != 0;
  if (bVar11) {
    uVar5 = -uVar5;
  }
  if (bVar11) {
    uVar5 = (int)uVar5 >> 0x1f;
  }
  uVar9 = (int)((uVar8 + uVar6) * 0x14 + (uVar7 + uVar10) * -5 + uVar9 + bVar1 + 0x10) >> 5;
  param_1[param_3 + 3] = (char)uVar5;
  if ((uVar9 & 0xffffff00) != 0) {
    uVar9 = (int)-uVar9 >> 0x1f;
  }
  uVar5 = (int)((uVar6 + uVar10) * 0x14 + (uVar8 + bVar1) * -5 + uVar7 + bVar2 + 0x10) >> 5;
  param_1[param_3 * 2 + 3] = (char)uVar9;
  if ((uVar5 & 0xffffff00) != 0) {
    uVar5 = (int)-uVar5 >> 0x1f;
  }
  param_1[param_3 * 3 + 3] = (char)uVar5;
  return;
}
