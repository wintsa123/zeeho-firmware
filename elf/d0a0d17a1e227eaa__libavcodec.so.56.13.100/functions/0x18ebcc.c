// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x200、0xffffff00。
// 名称：FUN_0018ebcc
// 地址：0x18ebcc
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_0018ebcc(undefined1 *param_1,short *param_2,int param_3,int param_4,int param_5)

{
  short sVar1;
  short sVar2;
  short sVar3;
  short sVar4;
  short sVar5;
  short sVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  byte *pbVar10;
  uint uVar11;
  bool bVar12;

  pbVar10 = (byte *)(param_3 + param_5 * -2);
  iVar7 = param_5 * 2;
  *param_2 = (ushort)pbVar10[3] + (ushort)pbVar10[-2] +
             ((ushort)pbVar10[1] + (ushort)*pbVar10) * 0x14 +
             ((ushort)pbVar10[2] + (ushort)pbVar10[-1]) * -5;
  iVar8 = param_5 * 3;
  iVar9 = param_5 * 4;
  param_2[1] = (ushort)pbVar10[4] + (ushort)pbVar10[-1] +
               ((ushort)pbVar10[2] + (ushort)pbVar10[1]) * 0x14 +
               ((ushort)pbVar10[3] + (ushort)*pbVar10) * -5;
  param_2[2] = (ushort)pbVar10[param_5 + -2] + (ushort)pbVar10[param_5 + 3] +
               ((ushort)pbVar10[param_5] + (ushort)pbVar10[param_5 + 1]) * 0x14 +
               ((ushort)pbVar10[param_5 + 2] + (ushort)pbVar10[param_5 + -1]) * -5;
  param_2[3] = (ushort)pbVar10[param_5 + -1] + (ushort)pbVar10[param_5 + 4] +
               ((ushort)pbVar10[param_5 + 1] + (ushort)pbVar10[param_5 + 2]) * 0x14 +
               ((ushort)pbVar10[param_5 + 3] + (ushort)pbVar10[param_5]) * -5;
  param_2[4] = (ushort)pbVar10[iVar7 + -2] + (ushort)pbVar10[iVar7 + 3] +
               ((ushort)pbVar10[param_5 * 2] + (ushort)pbVar10[iVar7 + 1]) * 0x14 +
               ((ushort)pbVar10[iVar7 + 2] + (ushort)pbVar10[iVar7 + -1]) * -5;
  param_2[5] = (ushort)pbVar10[iVar7 + -1] + (ushort)pbVar10[iVar7 + 4] +
               ((ushort)pbVar10[iVar7 + 2] + (ushort)pbVar10[iVar7 + 1]) * 0x14 +
               ((ushort)pbVar10[iVar7 + 3] + (ushort)pbVar10[param_5 * 2]) * -5;
  iVar7 = param_5 * 5;
  param_2[6] = (ushort)pbVar10[iVar8 + -2] + (ushort)pbVar10[iVar8 + 3] +
               ((ushort)pbVar10[param_5 * 3] + (ushort)pbVar10[iVar8 + 1]) * 0x14 +
               ((ushort)pbVar10[iVar8 + 2] + (ushort)pbVar10[iVar8 + -1]) * -5;
  param_2[7] = (ushort)pbVar10[iVar8 + -1] + (ushort)pbVar10[iVar8 + 4] +
               ((ushort)pbVar10[iVar8 + 2] + (ushort)pbVar10[iVar8 + 1]) * 0x14 +
               ((ushort)pbVar10[iVar8 + 3] + (ushort)pbVar10[param_5 * 3]) * -5;
  iVar8 = param_5 * 6;
  param_2[8] = (ushort)pbVar10[iVar9 + -2] + (ushort)pbVar10[iVar9 + 3] +
               ((ushort)pbVar10[param_5 * 4] + (ushort)pbVar10[iVar9 + 1]) * 0x14 +
               ((ushort)pbVar10[iVar9 + 2] + (ushort)pbVar10[iVar9 + -1]) * -5;
  param_2[9] = (ushort)pbVar10[iVar9 + -1] + (ushort)pbVar10[iVar9 + 4] +
               ((ushort)pbVar10[iVar9 + 1] + (ushort)pbVar10[iVar9 + 2]) * 0x14 +
               ((ushort)pbVar10[param_5 * 4] + (ushort)pbVar10[iVar9 + 3]) * -5;
  param_2[10] = (ushort)pbVar10[iVar7 + -2] + (ushort)pbVar10[iVar7 + 3] +
                ((ushort)pbVar10[param_5 * 5] + (ushort)pbVar10[iVar7 + 1]) * 0x14 +
                ((ushort)pbVar10[iVar7 + -1] + (ushort)pbVar10[iVar7 + 2]) * -5;
  param_2[0xb] = (ushort)pbVar10[iVar7 + 4] + (ushort)pbVar10[iVar7 + -1] +
                 ((ushort)pbVar10[iVar7 + 2] + (ushort)pbVar10[iVar7 + 1]) * 0x14 +
                 ((ushort)pbVar10[param_5 * 5] + (ushort)pbVar10[iVar7 + 3]) * -5;
  sVar6 = (ushort)pbVar10[iVar8 + -2] + (ushort)pbVar10[iVar8 + 3] +
          ((ushort)pbVar10[param_5 * 6] + (ushort)pbVar10[iVar8 + 1]) * 0x14 +
          ((ushort)pbVar10[iVar8 + -1] + (ushort)pbVar10[iVar8 + 2]) * -5;
  param_2[0xc] = sVar6;
  sVar1 = param_2[4];
  sVar2 = param_2[6];
  sVar3 = param_2[8];
  sVar4 = param_2[2];
  sVar5 = param_2[10];
  param_2[0xd] = (ushort)pbVar10[iVar8 + 4] + (ushort)pbVar10[iVar8 + -1] +
                 ((ushort)pbVar10[iVar8 + 1] + (ushort)pbVar10[iVar8 + 2]) * 0x14 +
                 ((ushort)pbVar10[iVar8 + 3] + (ushort)pbVar10[param_5 * 6]) * -5;
  uVar11 = ((int)sVar3 + (int)sVar4) * -5 + ((int)sVar2 + (int)sVar1) * 0x14 +
           (int)*param_2 + (int)sVar5 + 0x200 >> 10;
  if ((uVar11 & 0xffffff00) != 0) {
    uVar11 = (int)-uVar11 >> 0x1f;
  }
  *param_1 = (char)uVar11;
  uVar11 = ((int)sVar5 + (int)sVar1) * -5 + ((int)sVar3 + (int)sVar2) * 0x14 +
           (int)sVar6 + (int)sVar4 + 0x200 >> 10;
  if ((uVar11 & 0xffffff00) != 0) {
    uVar11 = (int)-uVar11 >> 0x1f;
  }
  param_1[param_4] = (char)uVar11;
  sVar1 = param_2[3];
  sVar2 = param_2[9];
  sVar3 = param_2[5];
  sVar4 = param_2[7];
  sVar5 = param_2[0xb];
  sVar6 = param_2[0xd];
  uVar11 = (int)param_2[1] + (int)sVar5 +
           ((int)sVar3 + (int)sVar4) * 0x14 + ((int)sVar1 + (int)sVar2) * -5 + 0x200 >> 10;
  bVar12 = (uVar11 & 0xffffff00) != 0;
  if (bVar12) {
    uVar11 = -uVar11;
  }
  if (bVar12) {
    uVar11 = (int)uVar11 >> 0x1f;
  }
  param_1[1] = (char)uVar11;
  uVar11 = ((int)sVar4 + (int)sVar2) * 0x14 + ((int)sVar3 + (int)sVar5) * -5 +
           (int)sVar1 + (int)sVar6 + 0x200 >> 10;
  if ((uVar11 & 0xffffff00) != 0) {
    uVar11 = (int)-uVar11 >> 0x1f;
  }
  param_1[param_4 + 1] = (char)uVar11;
  return;
}
