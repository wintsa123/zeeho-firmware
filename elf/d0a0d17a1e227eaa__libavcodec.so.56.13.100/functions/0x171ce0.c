// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0xffffff00。
// 名称：FUN_00171ce0
// 地址：0x171ce0
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_00171ce0(byte *param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  byte *pbVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  bool bVar10;

  iVar4 = -param_2;
  iVar3 = param_2 * 8 + -1;
  pbVar6 = param_1 + param_2 * -2 + iVar3;
  if (param_2 == 1) {
    uVar8 = (uint)param_1[0xe];
    iVar3 = ((uint)param_1[0xc] - (uint)pbVar6[-5]) * 6 +
            ((uint)param_1[0xb] - (uint)pbVar6[-4]) * 5 +
            ((uint)param_1[9] - (uint)pbVar6[-2]) * 3 +
            ((uint)param_1[iVar3] - (uint)*pbVar6) + ((uint)param_1[8] - (uint)pbVar6[-1]) * 2 +
            ((uint)param_1[10] - (uint)pbVar6[-3]) * 4 + ((uint)param_1[0xd] - (uint)pbVar6[-6]) * 7
            + (uVar8 - pbVar6[-7]) * 8;
    iVar4 = ((uint)param_1[0xd] - (uint)param_1[-1]) * 7 +
            ((uint)param_1[0xc] - (uint)*param_1) * 6 +
            ((uint)param_1[0xb] - (uint)param_1[1]) * 5 +
            ((uint)param_1[9] - (uint)param_1[3]) * 3 +
            ((uint)param_1[iVar4 + 8] - (uint)param_1[iVar4 + 6]) +
            ((uint)param_1[8] - (uint)param_1[4]) * 2 + ((uint)param_1[10] - (uint)param_1[2]) * 4 +
            ((uint)param_1[0xe] - (uint)param_1[-2]) * 8;
  }
  else {
    iVar5 = param_2 + param_2 + iVar3;
    iVar7 = param_2 + iVar5;
    iVar9 = param_2 + iVar7;
    uVar8 = (uint)param_1[param_2 * 3 + iVar9];
    iVar3 = ((uint)param_1[param_2 * 2 + iVar7] - (uint)pbVar6[param_2 * -5]) * 6 +
            ((uint)param_1[param_2 * 2 + iVar5] - (uint)pbVar6[param_2 * -4]) * 5 +
            ((uint)param_1[param_2 * 2 + iVar3] - (uint)pbVar6[param_2 * -2]) * 3 +
            ((uint)param_1[iVar3] - (uint)*pbVar6) +
            ((uint)param_1[param_2 + iVar3] - (uint)pbVar6[-param_2]) * 2 +
            ((uint)param_1[param_2 * 2 + param_2 + iVar3] - (uint)pbVar6[param_2 * -3]) * 4 +
            ((uint)param_1[param_2 * 2 + iVar9] - (uint)pbVar6[param_2 * -6]) * 7 +
            (uVar8 - pbVar6[param_2 * -7]) * 8;
    iVar4 = ((uint)param_1[iVar4 + 0xe] - (uint)param_1[iVar4]) * 7 +
            ((uint)param_1[iVar4 + 0xd] - (uint)param_1[iVar4 + 1]) * 6 +
            ((uint)param_1[iVar4 + 0xc] - (uint)param_1[iVar4 + 2]) * 5 +
            ((uint)param_1[iVar4 + 10] - (uint)param_1[iVar4 + 4]) * 3 +
            ((uint)param_1[iVar4 + 8] - (uint)param_1[iVar4 + 6]) +
            ((uint)param_1[iVar4 + 9] - (uint)param_1[iVar4 + 5]) * 2 +
            ((uint)param_1[iVar4 + 0xb] - (uint)param_1[iVar4 + 3]) * 4 +
            ((uint)param_1[iVar4 + 0xf] - (uint)param_1[iVar4 + -1]) * 8;
  }
  iVar7 = 0x10;
  iVar5 = iVar4 + (iVar4 >> 2) >> 4;
  iVar4 = iVar3 + (iVar3 >> 2) >> 4;
  iVar9 = (iVar5 + iVar4) * -7 + (uVar8 + pbVar6[param_2 * -7 + 0x10] + 1) * 0x10;
  iVar3 = iVar9 + iVar5 * 8;
  do {
    while( true ) {
      uVar8 = iVar9 >> 5;
      if ((uVar8 & 0xffffff00) != 0) {
        uVar8 = (int)-uVar8 >> 0x1f;
      }
      *param_1 = (byte)uVar8;
      uVar8 = iVar5 + iVar9 >> 5;
      iVar1 = iVar5 + iVar9 + iVar5;
      if ((uVar8 & 0xffffff00) != 0) {
        uVar8 = (int)-uVar8 >> 0x1f;
      }
      param_1[1] = (byte)uVar8;
      uVar8 = iVar1 >> 5;
      iVar1 = iVar1 + iVar5;
      if ((uVar8 & 0xffffff00) != 0) {
        uVar8 = (int)-uVar8 >> 0x1f;
      }
      param_1[2] = (byte)uVar8;
      uVar8 = iVar1 >> 5;
      bVar10 = (uVar8 & 0xffffff00) != 0;
      if (bVar10) {
        uVar8 = -uVar8;
      }
      uVar2 = iVar1 + iVar5 >> 5;
      if (bVar10) {
        uVar8 = (int)uVar8 >> 0x1f;
      }
      param_1[3] = (byte)uVar8;
      if ((uVar2 & 0xffffff00) != 0) {
        uVar2 = (int)-uVar2 >> 0x1f;
      }
      param_1[4] = (byte)uVar2;
      uVar8 = iVar5 * 5 + iVar9 >> 5;
      if ((uVar8 & 0xffffff00) != 0) {
        uVar8 = (int)-uVar8 >> 0x1f;
      }
      param_1[5] = (byte)uVar8;
      uVar8 = iVar5 * 6 + iVar9 >> 5;
      if ((uVar8 & 0xffffff00) != 0) {
        uVar8 = (int)-uVar8 >> 0x1f;
      }
      param_1[6] = (byte)uVar8;
      uVar2 = iVar9 + iVar5 * 7 >> 5;
      uVar8 = iVar3 >> 5;
      if ((uVar2 & 0xffffff00) != 0) {
        uVar2 = (int)-uVar2 >> 0x1f;
      }
      param_1[7] = (byte)uVar2;
      if ((uVar8 & 0xffffff00) != 0) {
        uVar8 = (int)-uVar8 >> 0x1f;
      }
      param_1[8] = (byte)uVar8;
      uVar8 = iVar3 + iVar5 >> 5;
      iVar1 = iVar3 + iVar5 + iVar5;
      if ((uVar8 & 0xffffff00) != 0) {
        uVar8 = (int)-uVar8 >> 0x1f;
      }
      param_1[9] = (byte)uVar8;
      uVar8 = iVar1 >> 5;
      iVar1 = iVar1 + iVar5;
      if ((uVar8 & 0xffffff00) != 0) {
        uVar8 = (int)-uVar8 >> 0x1f;
      }
      param_1[10] = (byte)uVar8;
      uVar8 = iVar1 >> 5;
      bVar10 = (uVar8 & 0xffffff00) != 0;
      if (bVar10) {
        uVar8 = -uVar8;
      }
      uVar2 = iVar1 + iVar5 >> 5;
      if (bVar10) {
        uVar8 = (int)uVar8 >> 0x1f;
      }
      param_1[0xb] = (byte)uVar8;
      if ((uVar2 & 0xffffff00) != 0) {
        uVar2 = (int)-uVar2 >> 0x1f;
      }
      param_1[0xc] = (byte)uVar2;
      uVar8 = iVar5 * 5 + iVar3 >> 5;
      if ((uVar8 & 0xffffff00) != 0) {
        uVar8 = (int)-uVar8 >> 0x1f;
      }
      param_1[0xd] = (byte)uVar8;
      uVar8 = iVar5 * 6 + iVar3 >> 5;
      if ((uVar8 & 0xffffff00) != 0) {
        uVar8 = (int)-uVar8 >> 0x1f;
      }
      param_1[0xe] = (byte)uVar8;
      uVar8 = iVar3 + iVar5 * 7 >> 5;
      if ((uVar8 & 0xffffff00) != 0) break;
      iVar7 = iVar7 + -1;
      param_1[0xf] = (byte)uVar8;
      iVar9 = iVar9 + iVar4;
      param_1 = param_1 + param_2;
      iVar3 = iVar3 + iVar4;
      if (iVar7 == 0) {
        return;
      }
    }
    iVar7 = iVar7 + -1;
    iVar9 = iVar9 + iVar4;
    iVar3 = iVar3 + iVar4;
    param_1[0xf] = (byte)((int)-uVar8 >> 0x1f);
    param_1 = param_1 + param_2;
  } while (iVar7 != 0);
  return;
}
