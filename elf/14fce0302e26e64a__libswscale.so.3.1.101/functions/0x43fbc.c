// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_000465f0、DAT_000465f1，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00043fbc
// 地址：0x43fbc
// 组件：libswscale.so.3.1.101
// 反编译器：Ghidra 12.2

int FUN_00043fbc(int param_1,undefined4 *param_2,int *param_3,int param_4,int param_5,int *param_6,
                int *param_7)

{
  int iVar1;
  byte *pbVar2;
  short *psVar3;
  byte *pbVar4;
  byte *pbVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  short *psVar12;
  int iVar13;
  int iVar14;
  byte *pbVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  byte *local_64;
  int local_60;
  uint local_5c;
  byte *local_58;
  byte *local_54;
  short *local_50;
  short *local_4c;

  if (*(int *)(param_1 + 0x38) == 4) {
    param_3[1] = param_3[1] << 1;
    param_3[2] = param_3[2] << 1;
  }
  if (0 < param_5) {
    local_54 = (byte *)*param_2;
    iVar11 = *(int *)(param_1 + 0x5cb8) >> 3;
    iVar14 = param_2[1];
    iVar7 = param_2[2];
    iVar8 = param_3[1];
    iVar6 = *param_7;
    iVar9 = param_3[2];
    if (iVar11 != 0) {
      local_58 = local_54 + *param_3;
      iVar10 = *param_3 * 2;
      local_4c = (short *)(*param_6 + param_4 * iVar6);
      local_5c = 0;
      local_50 = (short *)(*param_6 + iVar6 + param_4 * iVar6);
      do {
        iVar1 = (local_5c & 3) * 8;
        pbVar2 = local_58;
        psVar3 = local_4c;
        psVar12 = local_50;
        pbVar4 = local_54;
        pbVar15 = (byte *)(iVar8 * ((int)local_5c >> 1) + iVar14);
        local_60 = iVar11 + -1;
        pbVar5 = (byte *)(iVar9 * ((int)local_5c >> 1) + iVar7);
        do {
          local_64 = pbVar5 + 4;
          local_60 = local_60 + -1;
          iVar17 = param_1 + (uint)*pbVar15 * 4;
          iVar13 = param_1 + (uint)*pbVar5 * 4;
          iVar16 = (uint)*pbVar4 + (uint)(byte)(&DAT_000465f0)[iVar1];
          iVar19 = *(int *)(iVar13 + 0x1920);
          iVar18 = *(int *)(iVar17 + 0x3120);
          iVar13 = *(int *)(iVar13 + 0xd20) + *(int *)(iVar17 + 0x2520);
          *psVar3 = *(short *)(iVar13 + iVar16 * 2) +
                    *(short *)(iVar19 + iVar16 * 2) + *(short *)(iVar18 + iVar16 * 2);
          iVar16 = (uint)(byte)(&DAT_000465f1)[iVar1] + (uint)pbVar4[1];
          psVar3[1] = *(short *)(iVar13 + iVar16 * 2) +
                      *(short *)(iVar19 + iVar16 * 2) + *(short *)(iVar18 + iVar16 * 2);
          iVar16 = (uint)(byte)(&DAT_000465f8)[iVar1] + (uint)*pbVar2;
          *psVar12 = *(short *)(iVar13 + iVar16 * 2) +
                     *(short *)(iVar19 + iVar16 * 2) + *(short *)(iVar18 + iVar16 * 2);
          iVar16 = (uint)(byte)(&DAT_000465f9)[iVar1] + (uint)pbVar2[1];
          psVar12[1] = *(short *)(iVar19 + iVar16 * 2) + *(short *)(iVar18 + iVar16 * 2) +
                       *(short *)(iVar13 + iVar16 * 2);
          iVar16 = (uint)pbVar2[2] + (uint)(byte)(&DAT_000465fa)[iVar1];
          iVar13 = param_1 + (uint)pbVar5[1] * 4;
          iVar18 = *(int *)(iVar13 + 0x1920);
          iVar19 = param_1 + (uint)pbVar15[1] * 4;
          iVar17 = *(int *)(iVar19 + 0x3120);
          iVar13 = *(int *)(iVar13 + 0xd20) + *(int *)(iVar19 + 0x2520);
          psVar12[2] = *(short *)(iVar13 + iVar16 * 2) +
                       *(short *)(iVar18 + iVar16 * 2) + *(short *)(iVar17 + iVar16 * 2);
          iVar16 = (uint)(byte)(&DAT_000465fb)[iVar1] + (uint)pbVar2[3];
          psVar12[3] = *(short *)(iVar13 + iVar16 * 2) +
                       *(short *)(iVar18 + iVar16 * 2) + *(short *)(iVar17 + iVar16 * 2);
          iVar16 = (uint)(byte)(&DAT_000465f2)[iVar1] + (uint)pbVar4[2];
          psVar3[2] = *(short *)(iVar13 + iVar16 * 2) +
                      *(short *)(iVar18 + iVar16 * 2) + *(short *)(iVar17 + iVar16 * 2);
          iVar16 = (uint)(byte)(&DAT_000465f3)[iVar1] + (uint)pbVar4[3];
          psVar3[3] = *(short *)(iVar18 + iVar16 * 2) + *(short *)(iVar17 + iVar16 * 2) +
                      *(short *)(iVar13 + iVar16 * 2);
          iVar16 = param_1 + (uint)pbVar5[2] * 4;
          iVar13 = param_1 + (uint)pbVar15[2] * 4;
          iVar17 = *(int *)(iVar16 + 0x1920);
          iVar18 = *(int *)(iVar13 + 0x3120);
          iVar13 = *(int *)(iVar16 + 0xd20) + *(int *)(iVar13 + 0x2520);
          iVar16 = (uint)(byte)(&DAT_000465f4)[iVar1] + (uint)pbVar4[4];
          psVar3[4] = *(short *)(iVar13 + iVar16 * 2) +
                      *(short *)(iVar17 + iVar16 * 2) + *(short *)(iVar18 + iVar16 * 2);
          iVar16 = (uint)(byte)(&DAT_000465f5)[iVar1] + (uint)pbVar4[5];
          psVar3[5] = *(short *)(iVar13 + iVar16 * 2) +
                      *(short *)(iVar17 + iVar16 * 2) + *(short *)(iVar18 + iVar16 * 2);
          iVar16 = (uint)(byte)(&DAT_000465fc)[iVar1] + (uint)pbVar2[4];
          psVar12[4] = *(short *)(iVar13 + iVar16 * 2) +
                       *(short *)(iVar17 + iVar16 * 2) + *(short *)(iVar18 + iVar16 * 2);
          iVar16 = (uint)(byte)(&DAT_000465fd)[iVar1] + (uint)pbVar2[5];
          psVar12[5] = *(short *)(iVar17 + iVar16 * 2) + *(short *)(iVar18 + iVar16 * 2) +
                       *(short *)(iVar13 + iVar16 * 2);
          iVar13 = param_1 + (uint)pbVar5[3] * 4;
          iVar16 = param_1 + (uint)pbVar15[3] * 4;
          iVar18 = *(int *)(iVar13 + 0x1920);
          iVar17 = *(int *)(iVar16 + 0x3120);
          iVar13 = *(int *)(iVar13 + 0xd20) + *(int *)(iVar16 + 0x2520);
          iVar16 = (uint)(byte)(&DAT_000465fe)[iVar1] + (uint)pbVar2[6];
          psVar12[6] = *(short *)(iVar13 + iVar16 * 2) +
                       *(short *)(iVar18 + iVar16 * 2) + *(short *)(iVar17 + iVar16 * 2);
          iVar16 = (uint)(byte)(&DAT_000465ff)[iVar1] + (uint)pbVar2[7];
          psVar12[7] = *(short *)(iVar13 + iVar16 * 2) +
                       *(short *)(iVar18 + iVar16 * 2) + *(short *)(iVar17 + iVar16 * 2);
          iVar16 = (uint)(byte)(&DAT_000465f6)[iVar1] + (uint)pbVar4[6];
          psVar3[6] = *(short *)(iVar13 + iVar16 * 2) +
                      *(short *)(iVar18 + iVar16 * 2) + *(short *)(iVar17 + iVar16 * 2);
          iVar16 = (uint)(byte)(&DAT_000465f7)[iVar1] + (uint)pbVar4[7];
          psVar3[7] = *(short *)(iVar18 + iVar16 * 2) + *(short *)(iVar17 + iVar16 * 2) +
                      *(short *)(iVar13 + iVar16 * 2);
          pbVar2 = pbVar2 + 8;
          psVar3 = psVar3 + 8;
          psVar12 = psVar12 + 8;
          pbVar4 = pbVar4 + 8;
          pbVar15 = pbVar15 + 4;
          pbVar5 = local_64;
        } while (local_60 != -1);
        local_4c = local_4c + iVar6;
        local_50 = local_50 + iVar6;
        local_5c = local_5c + 2;
        local_54 = local_54 + iVar10;
        local_58 = local_58 + iVar10;
      } while ((int)local_5c < param_5);
    }
  }
  return param_5;
}
