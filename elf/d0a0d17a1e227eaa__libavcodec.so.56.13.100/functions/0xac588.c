// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_0045d888，包含循环遍历，读写参数对象字段，使用常量 0x200。
// 名称：FUN_000ac588
// 地址：0xac588
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_000ac588(int param_1,int param_2,int param_3,int param_4)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  byte bVar7;
  byte bVar8;
  byte bVar9;
  byte bVar10;
  byte bVar11;
  short sVar12;
  short sVar13;
  short sVar14;
  int iVar15;
  int iVar16;
  short *psVar17;
  byte *pbVar18;
  short *psVar19;
  int iVar20;
  int iVar21;
  int iVar22;
  int iVar23;
  byte *pbVar24;
  byte *pbVar25;
  byte *local_130;
  byte *local_12c;
  byte *local_128;
  byte *local_124;
  byte *local_120;
  short asStack_f8 [16];
  short local_d8 [8];
  short local_c8 [8];
  short local_b8 [8];
  short local_a8 [8];
  short local_98 [8];
  short local_88 [8];
  short local_78 [8];
  short local_68 [8];
  short local_58 [8];
  short local_48 [18];

  pbVar18 = (byte *)(param_2 + param_4 * -2);
  psVar17 = asStack_f8 + 8;
  do {
    bVar1 = pbVar18[3];
    psVar19 = psVar17 + 8;
    bVar8 = pbVar18[6];
    bVar2 = pbVar18[2];
    bVar3 = pbVar18[4];
    bVar4 = pbVar18[1];
    bVar9 = pbVar18[7];
    bVar5 = pbVar18[5];
    bVar6 = *pbVar18;
    bVar11 = pbVar18[-1];
    psVar17[-7] = ((ushort)bVar6 + (ushort)bVar6 * -8 + (ushort)bVar4 * 0x2a + (ushort)bVar1 * -2 +
                  (ushort)bVar2 * 0x60) - (ushort)bVar3;
    sVar14 = (ushort)bVar9 + (ushort)bVar9 * 2;
    bVar10 = pbVar18[8];
    bVar7 = pbVar18[9];
    psVar17[-8] = ((ushort)bVar11 + (ushort)bVar11 * -8 + (ushort)bVar6 * 0x2a + (ushort)bVar2 * -2
                  + (ushort)bVar4 * 0x60) - (ushort)bVar1;
    psVar17[-3] = ((ushort)bVar3 + (ushort)bVar3 * -8 + (ushort)bVar5 * 0x2a + (ushort)bVar9 * -2 +
                  (ushort)bVar8 * 0x60) - (ushort)bVar10;
    bVar6 = pbVar18[10];
    psVar17[-5] = ((ushort)bVar2 * -7 + (ushort)bVar1 * 0x2a + (ushort)bVar5 * -2 +
                  (ushort)bVar3 * 0x60) - (ushort)bVar8;
    pbVar18 = pbVar18 + param_4;
    psVar17[-6] = ((ushort)bVar4 * -7 + (ushort)bVar2 * 0x2a + (ushort)bVar3 * -2 +
                  (ushort)bVar1 * 0x60) - (ushort)bVar5;
    psVar17[-4] = ((ushort)bVar1 + (ushort)bVar1 * -8 + (ushort)bVar3 * 0x2a + (ushort)bVar8 * -2 +
                  (ushort)bVar5 * 0x60) - (ushort)bVar9;
    psVar17[-2] = ((ushort)bVar5 + (ushort)bVar5 * -8 + (ushort)bVar8 * 0x2a + (ushort)bVar10 * -2 +
                  sVar14 * 0x20) - (ushort)bVar7;
    psVar17[-1] = ((ushort)bVar8 + (ushort)bVar8 * -8 + sVar14 * 0xe + (ushort)bVar7 * -2 +
                  (ushort)bVar10 * 0x60) - (ushort)bVar6;
    psVar17 = psVar19;
  } while (local_48 + 0x18 != psVar19);
  local_12c = (byte *)(param_1 + param_3) + param_3;
  pbVar18 = (byte *)(param_1 + -1);
  pbVar25 = local_12c + param_3;
  pbVar24 = pbVar25 + param_3;
  local_120 = pbVar24 + param_3;
  psVar17 = asStack_f8 + 7;
  local_130 = local_120 + param_3 + param_3;
  local_128 = (byte *)(param_1 + param_3);
  local_124 = local_120 + param_3;
  do {
    sVar14 = psVar17[9];
    sVar12 = psVar17[0x11];
    iVar23 = (int)psVar17[0x19];
    iVar15 = sVar12 * 5;
    iVar21 = (int)psVar17[0x21];
    pbVar18 = pbVar18 + 1;
    iVar16 = (int)psVar17[0x29];
    *pbVar18 = (byte)((int)((uint)(byte)(&DAT_0045d888)
                                        [(((sVar14 * 5 - (int)psVar17[1]) + iVar15) - iVar23) +
                                         0x200 >> 10] + (uint)*pbVar18 + 1) >> 1);
    iVar20 = (int)psVar17[0x31];
    *local_128 = (byte)((int)((uint)(byte)(&DAT_0045d888)
                                          [(((iVar15 - sVar14) + iVar23 * 5) - iVar21) + 0x200 >> 10
                                          ] + (uint)*local_128 + 1) >> 1);
    iVar22 = (int)psVar17[0x39];
    *local_12c = (byte)((int)((uint)(byte)(&DAT_0045d888)
                                          [(((iVar23 * 5 - (int)sVar12) + iVar21 * 5) - iVar16) +
                                           0x200 >> 10] + (uint)*local_12c + 1) >> 1);
    sVar14 = psVar17[0x41];
    *pbVar25 = (byte)((int)((uint)(byte)(&DAT_0045d888)
                                        [(((iVar21 * 5 - iVar23) + iVar16 * 5) - iVar20) + 0x200 >>
                                         10] + (uint)*pbVar25 + 1) >> 1);
    iVar15 = sVar14 * 5;
    sVar12 = psVar17[0x49];
    *pbVar24 = (byte)((int)((uint)*pbVar24 +
                            (uint)(byte)(&DAT_0045d888)
                                        [(((iVar16 * 5 - iVar21) + iVar20 * 5) - iVar22) + 0x200 >>
                                         10] + 1) >> 1);
    sVar13 = psVar17[0x51];
    *local_120 = (byte)((int)((uint)*local_120 +
                              (uint)(byte)(&DAT_0045d888)
                                          [(((iVar20 * 5 - iVar16) + iVar22 * 5) - (int)sVar14) +
                                           0x200 >> 10] + 1) >> 1);
    *local_124 = (byte)((int)((uint)*local_124 +
                              (uint)(byte)(&DAT_0045d888)
                                          [(((iVar22 * 5 - iVar20) + iVar15) - (int)sVar12) + 0x200
                                           >> 10] + 1) >> 1);
    *local_130 = (byte)((int)((uint)(byte)(&DAT_0045d888)
                                          [((sVar12 * 5 + (iVar15 - iVar22)) - (int)sVar13) + 0x200
                                           >> 10] + (uint)*local_130 + 1) >> 1);
    psVar17 = psVar17 + 1;
    pbVar24 = pbVar24 + 1;
    pbVar25 = pbVar25 + 1;
    local_130 = local_130 + 1;
    local_12c = local_12c + 1;
    local_128 = local_128 + 1;
    local_124 = local_124 + 1;
    local_120 = local_120 + 1;
  } while ((byte *)(param_1 + 7) != pbVar18);
  return;
}
