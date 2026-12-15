// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memmove，操作全局量 DAT_00439aec、DAT_00439a04，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00104e88
// 地址：0x104e88
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_00104e88(ushort *param_1,int param_2)

{
  char cVar1;
  int iVar2;
  short sVar3;
  int iVar4;
  ushort uVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  short sVar10;
  short sVar11;
  short sVar12;
  bool bVar13;

  uVar5 = param_1[4];
  cVar1 = *(char *)((int)param_1 + 9);
  sVar3 = *(short *)(&DAT_00439aec + param_2 * 2);
  *(char *)((int)param_1 + 9) = (char)uVar5;
  iVar2 = (int)(short)param_1[6];
  iVar4 = 0x1fff;
  if (iVar2 < 0x2000) {
    iVar4 = iVar2;
  }
  uVar9 = (int)(short)param_1[0x1b] * (int)sVar3 >> 10;
  if (iVar4 < -0x1fff) {
    iVar4 = -0x1fff;
  }
  iVar8 = (int)(*(int *)(param_1 + 2) + uVar9) >> 0x1f;
  *(byte *)(param_1 + 4) = (byte)(*(int *)(param_1 + 2) + uVar9 >> 0x1f);
  iVar7 = (char)(&DAT_00439a04)[cVar1 + iVar8 == 0] * 0x80 +
          ((char)(&DAT_00439a04)[(char)uVar5 + iVar8 != 0] * iVar4 >> 5) +
          ((short)param_1[7] * 0x7f >> 7);
  iVar4 = (char)(&DAT_00439a04)[(char)uVar5 + iVar8 != 0] * -0xc0 + (iVar2 * 0xff >> 8);
  if (0x2fff < iVar7) {
    iVar7 = 0x3000;
  }
  if (iVar7 < -0x3000) {
    iVar7 = -0x3000;
  }
  param_1[7] = (ushort)iVar7;
  iVar2 = iVar7 + -0x3c00;
  if ((iVar7 + -0x3c00 <= iVar4) && (iVar2 = 0x3c00 - iVar7, iVar4 <= 0x3c00 - iVar7)) {
    iVar2 = iVar4;
  }
  param_1[6] = (ushort)iVar2;
  if (uVar9 == 0) {
    param_1[0x17] = (ushort)((uint)((short)param_1[0x17] * 0xff) >> 8);
    param_1[0x18] = (ushort)((uint)((short)param_1[0x18] * 0xff) >> 8);
    param_1[0x19] = (ushort)((uint)((short)param_1[0x19] * 0xff) >> 8);
    param_1[0x14] = (ushort)((uint)((short)param_1[0x14] * 0xff) >> 8);
    param_1[0x15] = (ushort)((uint)((short)param_1[0x15] * 0xff) >> 8);
    param_1[0x16] = (ushort)((uint)((short)param_1[0x16] * 0xff) >> 8);
    memmove(param_1 + 10,param_1 + 8,0x14);
    iVar4 = 0;
  }
  else {
    sVar3 = -0x80;
    if ((int)(uVar9 ^ *(uint *)(param_1 + 8)) < 0) {
      sVar12 = -0x80;
    }
    else {
      sVar12 = 0x80;
    }
    if ((int)(uVar9 ^ *(uint *)(param_1 + 10)) < 0) {
      sVar11 = -0x80;
    }
    else {
      sVar11 = 0x80;
    }
    if ((int)(uVar9 ^ *(uint *)(param_1 + 0xc)) < 0) {
      sVar10 = -0x80;
    }
    else {
      sVar10 = 0x80;
    }
    bVar13 = (int)(uVar9 ^ *(uint *)(param_1 + 0xe)) < 0;
    uVar5 = (short)((uint)((short)param_1[0x15] * 0xff00) >> 0x10) + sVar11;
    param_1[0x14] = (short)((uint)((short)param_1[0x14] * 0xff00) >> 0x10) + sVar12;
    if (bVar13) {
      sVar11 = -0x80;
    }
    param_1[0x15] = uVar5;
    if (!bVar13) {
      sVar11 = 0x80;
    }
    if ((int)(uVar9 ^ *(uint *)(param_1 + 0x10)) < 0) {
      sVar12 = -0x80;
    }
    else {
      sVar12 = 0x80;
    }
    if (-1 < (int)(uVar9 ^ *(uint *)(param_1 + 0x12))) {
      sVar3 = 0x80;
    }
    param_1[0x18] = (short)((uint)((short)param_1[0x18] * 0xff00) >> 0x10) + sVar12;
    param_1[0x16] = sVar10 + (short)((uint)((short)param_1[0x16] * 0xff00) >> 0x10);
    param_1[0x19] = sVar3 + (short)((uint)((short)param_1[0x19] * 0xff00) >> 0x10);
    param_1[0x17] = (short)((uint)((short)param_1[0x17] * 0xff00) >> 0x10) + sVar11;
    memmove(param_1 + 10,param_1 + 8,0x14);
    iVar4 = uVar9 * 2;
    if ((iVar4 + 0x8000U & 0xffff0000) != 0) {
      uVar6 = iVar4 >> 0x1f ^ 0x7fff;
      goto LAB_0010502c;
    }
  }
  uVar6 = (uint)(short)iVar4;
LAB_0010502c:
  param_1[2] = 0;
  param_1[3] = 0;
  *(uint *)(param_1 + 8) = uVar6;
  iVar8 = (uVar9 + (int)(short)*param_1) * 2;
  iVar4 = (*(int *)(param_1 + 0x12) * (int)(short)param_1[0x19] >> 0xf) +
          (*(int *)(param_1 + 0x10) * (int)(short)param_1[0x18] >> 0xf) +
          (*(int *)(param_1 + 0xe) * (int)(short)param_1[0x17] >> 0xf) +
          (*(int *)(param_1 + 0xc) * (int)(short)param_1[0x16] >> 0xf) +
          (*(int *)(param_1 + 10) * (int)(short)param_1[0x15] >> 0xf) +
          ((int)(*(uint *)(param_1 + 8) * (int)(short)param_1[0x14]) >> 0xf);
  *(int *)(param_1 + 2) = iVar4;
  if ((iVar8 + 0x8000U & 0xffff0000) == 0) {
    uVar9 = (uint)(short)iVar8;
  }
  else {
    uVar9 = iVar8 >> 0x1f ^ 0x7fff;
  }
  iVar4 = iVar4 + ((int)(iVar2 * uVar9) >> 0xf) + (iVar7 * (short)param_1[5] >> 0xf);
  if ((iVar4 + 0x8000U & 0xffff0000) == 0) {
    uVar5 = (ushort)iVar4;
  }
  else {
    uVar5 = (ushort)(iVar4 >> 0x1f) ^ 0x7fff;
  }
  *param_1 = uVar5;
  param_1[5] = (ushort)uVar9;
  uVar9 = (int)*(short *)(&DAT_00439a08 + param_2 * 2) + ((short)param_1[0x1a] * 0x7f >> 7);
  if (0x47ff < (int)uVar9) {
    uVar9 = 0x4800;
  }
  uVar9 = uVar9 & ~((int)uVar9 >> 0x1f);
  param_1[0x1a] = (ushort)uVar9;
  uVar6 = (int)(uVar9 - 0x4000) >> 0xb;
  bVar13 = (int)uVar6 < 0;
  if (bVar13) {
    uVar6 = -uVar6;
  }
  if (bVar13) {
    uVar5 = (ushort)((int)(short)(&DAT_00439a28)[(uVar9 & 0x7ff) >> 6] >> (uVar6 & 0xff));
  }
  else {
    uVar5 = (ushort)((int)(short)(&DAT_00439a28)[(uVar9 & 0x7ff) >> 6] << (uVar6 & 0xff));
  }
  param_1[0x1b] = uVar5;
  return;
}
