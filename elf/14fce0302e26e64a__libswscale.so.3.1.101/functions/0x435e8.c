// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x5cb8、0x1920、0x3120。
// 名称：FUN_000435e8
// 地址：0x435e8
// 组件：libswscale.so.3.1.101
// 反编译器：Ghidra 12.2

int FUN_000435e8(int param_1,undefined4 *param_2,int *param_3,int param_4,int param_5,int *param_6,
                int *param_7)

{
  byte *pbVar1;
  byte *pbVar2;
  short *psVar3;
  short *psVar4;
  byte *pbVar5;
  byte *pbVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  uint uVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  short *local_10c;
  short *local_108;
  byte *local_104;
  byte *local_100;
  int local_fc;
  int local_58;
  byte *local_54;
  byte *local_50;
  short *local_4c;
  short *local_48;

  if (*(int *)(param_1 + 0x38) == 4) {
    param_3[1] = param_3[1] << 1;
    param_3[2] = param_3[2] << 1;
  }
  if (0 < param_5) {
    iVar13 = *(int *)(param_1 + 0x5cb8) >> 3;
    iVar12 = param_2[1];
    local_50 = (byte *)*param_2;
    iVar7 = param_2[2];
    iVar8 = param_3[1];
    iVar9 = param_3[2];
    iVar11 = *param_7;
    if (iVar13 != 0) {
      local_54 = local_50 + *param_3;
      iVar10 = *param_3 * 2;
      local_58 = 0;
      local_48 = (short *)(*param_6 + param_4 * iVar11);
      local_4c = (short *)(*param_6 + iVar11 + param_4 * iVar11);
      do {
        pbVar1 = local_50;
        pbVar2 = local_54;
        local_fc = iVar13 + -1;
        psVar3 = local_48;
        psVar4 = local_4c;
        pbVar5 = (byte *)(iVar8 * (local_58 >> 1) + iVar12);
        pbVar6 = (byte *)(iVar9 * (local_58 >> 1) + iVar7);
        do {
          local_100 = pbVar6 + 4;
          local_104 = pbVar5 + 4;
          local_108 = psVar4 + 8;
          local_10c = psVar3 + 8;
          uVar14 = (uint)*pbVar1;
          local_fc = local_fc + -1;
          iVar15 = param_1 + (uint)*pbVar6 * 4;
          iVar16 = *(int *)(iVar15 + 0x1920);
          iVar17 = param_1 + (uint)*pbVar5 * 4;
          iVar18 = *(int *)(iVar17 + 0x3120);
          iVar15 = *(int *)(iVar17 + 0x2520) + *(int *)(iVar15 + 0xd20);
          *psVar3 = *(short *)(iVar16 + (uVar14 + 6) * 2) + *(short *)(iVar18 + uVar14 * 2) +
                    *(short *)(iVar15 + (uVar14 + 1) * 2);
          uVar14 = (uint)pbVar1[1];
          psVar3[1] = *(short *)(iVar16 + (uVar14 + 2) * 2) + *(short *)(iVar18 + (uVar14 + 4) * 2)
                      + *(short *)(iVar15 + (uVar14 + 3) * 2);
          uVar14 = (uint)*pbVar2;
          *psVar4 = *(short *)(iVar16 + uVar14 * 2) + *(short *)(iVar18 + (uVar14 + 6) * 2) +
                    *(short *)(iVar15 + (uVar14 + 2) * 2);
          uVar14 = (uint)pbVar2[1];
          psVar4[1] = *(short *)(iVar16 + (uVar14 + 4) * 2) + *(short *)(iVar18 + (uVar14 + 2) * 2)
                      + *(short *)(iVar15 + uVar14 * 2);
          uVar14 = (uint)pbVar2[2];
          iVar15 = param_1 + (uint)pbVar6[1] * 4;
          iVar17 = param_1 + (uint)pbVar5[1] * 4;
          iVar16 = *(int *)(iVar15 + 0x1920);
          iVar18 = *(int *)(iVar17 + 0x3120);
          iVar15 = *(int *)(iVar15 + 0xd20) + *(int *)(iVar17 + 0x2520);
          psVar4[2] = *(short *)(iVar16 + uVar14 * 2) + *(short *)(iVar18 + (uVar14 + 6) * 2) +
                      *(short *)(iVar15 + (uVar14 + 2) * 2);
          uVar14 = (uint)pbVar2[3];
          psVar4[3] = *(short *)(iVar16 + (uVar14 + 4) * 2) + *(short *)(iVar18 + (uVar14 + 2) * 2)
                      + *(short *)(iVar15 + uVar14 * 2);
          uVar14 = (uint)pbVar1[2];
          psVar3[2] = *(short *)(iVar16 + (uVar14 + 6) * 2) + *(short *)(iVar18 + uVar14 * 2) +
                      *(short *)(iVar15 + (uVar14 + 1) * 2);
          uVar14 = (uint)pbVar1[3];
          psVar3[3] = *(short *)(iVar16 + (uVar14 + 2) * 2) + *(short *)(iVar18 + (uVar14 + 4) * 2)
                      + *(short *)(iVar15 + (uVar14 + 3) * 2);
          uVar14 = (uint)pbVar1[4];
          iVar15 = param_1 + (uint)pbVar6[2] * 4;
          iVar16 = *(int *)(iVar15 + 0x1920);
          iVar17 = param_1 + (uint)pbVar5[2] * 4;
          iVar15 = *(int *)(iVar17 + 0x2520) + *(int *)(iVar15 + 0xd20);
          iVar17 = *(int *)(iVar17 + 0x3120);
          psVar3[4] = *(short *)(iVar16 + (uVar14 + 6) * 2) + *(short *)(iVar17 + uVar14 * 2) +
                      *(short *)(iVar15 + (uVar14 + 1) * 2);
          uVar14 = (uint)pbVar1[5];
          psVar3[5] = *(short *)(iVar16 + (uVar14 + 2) * 2) + *(short *)(iVar17 + (uVar14 + 4) * 2)
                      + *(short *)(iVar15 + (uVar14 + 3) * 2);
          uVar14 = (uint)pbVar2[4];
          psVar4[4] = *(short *)(iVar16 + uVar14 * 2) + *(short *)(iVar17 + (uVar14 + 6) * 2) +
                      *(short *)(iVar15 + (uVar14 + 2) * 2);
          uVar14 = (uint)pbVar2[5];
          psVar4[5] = *(short *)(iVar16 + (uVar14 + 4) * 2) + *(short *)(iVar17 + (uVar14 + 2) * 2)
                      + *(short *)(iVar15 + uVar14 * 2);
          uVar14 = (uint)pbVar2[6];
          iVar15 = param_1 + (uint)pbVar6[3] * 4;
          iVar17 = param_1 + (uint)pbVar5[3] * 4;
          iVar16 = *(int *)(iVar15 + 0x1920);
          iVar18 = *(int *)(iVar17 + 0x3120);
          iVar15 = *(int *)(iVar17 + 0x2520) + *(int *)(iVar15 + 0xd20);
          psVar4[6] = *(short *)(iVar16 + uVar14 * 2) + *(short *)(iVar18 + (uVar14 + 6) * 2) +
                      *(short *)(iVar15 + (uVar14 + 2) * 2);
          uVar14 = (uint)pbVar2[7];
          psVar4[7] = *(short *)(iVar16 + (uVar14 + 4) * 2) + *(short *)(iVar18 + (uVar14 + 2) * 2)
                      + *(short *)(iVar15 + uVar14 * 2);
          uVar14 = (uint)pbVar1[6];
          psVar3[6] = *(short *)(iVar16 + (uVar14 + 6) * 2) + *(short *)(iVar18 + uVar14 * 2) +
                      *(short *)(iVar15 + (uVar14 + 1) * 2);
          uVar14 = (uint)pbVar1[7];
          psVar3[7] = *(short *)(iVar16 + (uVar14 + 2) * 2) + *(short *)(iVar18 + (uVar14 + 4) * 2)
                      + *(short *)(iVar15 + (uVar14 + 3) * 2);
          pbVar1 = pbVar1 + 8;
          pbVar2 = pbVar2 + 8;
          psVar3 = local_10c;
          psVar4 = local_108;
          pbVar5 = local_104;
          pbVar6 = local_100;
        } while (local_fc != -1);
        local_48 = local_48 + iVar11;
        local_4c = local_4c + iVar11;
        local_58 = local_58 + 2;
        local_50 = local_50 + iVar10;
        local_54 = local_54 + iVar10;
      } while (local_58 < param_5);
    }
  }
  return param_5;
}
