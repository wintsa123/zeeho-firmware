// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_0045d888，包含循环遍历，读写参数对象字段，使用常量 0x200。
// 名称：FUN_000aafe8
// 地址：0xaafe8
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_000aafe8(int param_1,int param_2,int param_3,int param_4)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  short sVar5;
  short sVar6;
  short sVar7;
  short sVar8;
  short sVar9;
  short sVar10;
  short sVar11;
  short sVar12;
  short sVar13;
  byte *pbVar14;
  ushort uVar15;
  ushort uVar16;
  short *psVar17;
  short *psVar18;
  ushort uVar19;
  ushort uVar20;
  ushort uVar21;
  ushort uVar22;
  ushort uVar23;
  undefined1 *local_124;
  undefined1 *local_120;
  undefined1 *local_11c;
  undefined1 *local_118;
  undefined1 *local_114;
  undefined1 *local_110;
  undefined1 *local_10c;
  undefined1 *local_108;
  short asStack_f8 [106];

  pbVar14 = (byte *)(param_2 + param_4 * -2);
  psVar17 = asStack_f8 + 8;
  do {
    bVar2 = pbVar14[2];
    uVar23 = (ushort)bVar2;
    psVar18 = psVar17 + 8;
    uVar21 = (ushort)pbVar14[1];
    uVar22 = (ushort)pbVar14[3];
    bVar3 = *pbVar14;
    uVar20 = (ushort)pbVar14[4];
    bVar1 = pbVar14[5];
    uVar19 = (ushort)bVar1;
    psVar17[-7] = (uVar21 + uVar23) * 5 - (bVar3 + uVar22);
    bVar4 = pbVar14[-1];
    uVar16 = (ushort)pbVar14[6];
    psVar17[-6] = (uVar23 + uVar22) * 5 - (uVar21 + uVar20);
    uVar15 = (ushort)pbVar14[7];
    psVar17[-8] = (bVar3 + uVar21) * 5 - ((ushort)bVar4 + (ushort)bVar2);
    bVar2 = pbVar14[8];
    psVar17[-5] = (uVar22 + uVar20) * 5 - (uVar23 + uVar19);
    psVar17[-4] = (uVar20 + uVar19) * 5 - (uVar22 + uVar16);
    bVar3 = pbVar14[9];
    psVar17[-3] = (uVar19 + uVar16) * 5 - (uVar20 + uVar15);
    pbVar14 = pbVar14 + param_4;
    psVar17[-2] = (uVar15 + uVar16) * 5 - ((ushort)bVar1 + (ushort)bVar2);
    psVar17[-1] = (bVar2 + uVar15) * 5 - (uVar16 + bVar3);
    psVar17 = psVar18;
  } while (asStack_f8 + 0x70 != psVar18);
  local_10c = (undefined1 *)(param_1 + param_3) + param_3;
  local_124 = (undefined1 *)(param_1 + -1);
  local_110 = local_10c + param_3;
  local_114 = local_110 + param_3;
  local_118 = local_114 + param_3;
  psVar17 = asStack_f8;
  local_120 = local_118 + param_3 + param_3;
  local_11c = local_118 + param_3;
  local_108 = (undefined1 *)(param_1 + param_3);
  do {
    sVar5 = psVar17[8];
    sVar6 = psVar17[0x10];
    sVar7 = psVar17[0x18];
    sVar8 = psVar17[0x20];
    sVar9 = psVar17[0x28];
    sVar10 = psVar17[0x30];
    sVar11 = psVar17[0x38];
    sVar12 = psVar17[0x40];
    local_124 = local_124 + 1;
    *local_124 = (&DAT_0045d888)
                 [sVar8 * -7 + sVar7 * 0x2a + sVar6 * 0x60 + (sVar5 * -2 - (int)*psVar17) + 0x200 >>
                  10];
    sVar13 = psVar17[0x48];
    *local_108 = (&DAT_0045d888)
                 [sVar9 * -7 + sVar8 * 0x2a + sVar7 * 0x60 + (sVar6 * -2 - (int)sVar5) + 0x200 >> 10
                 ];
    sVar5 = psVar17[0x50];
    *local_10c = (&DAT_0045d888)
                 [sVar10 * -7 + sVar9 * 0x2a + sVar8 * 0x60 + (sVar7 * -2 - (int)sVar6) + 0x200 >>
                  10];
    sVar6 = psVar17[0x58];
    *local_110 = (&DAT_0045d888)
                 [sVar11 * -7 + sVar10 * 0x2a + sVar9 * 0x60 + (sVar8 * -2 - (int)sVar7) + 0x200 >>
                  10];
    *local_114 = (&DAT_0045d888)
                 [sVar12 * -7 + sVar11 * 0x2a + sVar10 * 0x60 + (sVar9 * -2 - (int)sVar8) + 0x200 >>
                  10];
    *local_118 = (&DAT_0045d888)
                 [sVar13 * -7 + sVar12 * 0x2a + sVar11 * 0x60 + (sVar10 * -2 - (int)sVar9) + 0x200
                  >> 10];
    *local_11c = (&DAT_0045d888)
                 [sVar5 * -7 + sVar13 * 0x2a + sVar12 * 0x60 + (sVar11 * -2 - (int)sVar10) + 0x200
                  >> 10];
    *local_120 = (&DAT_0045d888)
                 [sVar6 * -7 + sVar5 * 0x2a + sVar13 * 0x60 + (sVar12 * -2 - (int)sVar11) + 0x200 >>
                  10];
    psVar17 = psVar17 + 1;
    local_120 = local_120 + 1;
    local_11c = local_11c + 1;
    local_118 = local_118 + 1;
    local_114 = local_114 + 1;
    local_110 = local_110 + 1;
    local_10c = local_10c + 1;
    local_108 = local_108 + 1;
  } while ((undefined1 *)(param_1 + 7) != local_124);
  return;
}
