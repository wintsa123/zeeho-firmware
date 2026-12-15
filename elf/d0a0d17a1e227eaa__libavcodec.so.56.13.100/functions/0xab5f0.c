// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_0045d888，包含循环遍历，读写参数对象字段，使用常量 0x200。
// 名称：FUN_000ab5f0
// 地址：0xab5f0
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_000ab5f0(int param_1,int param_2,int param_3,int param_4)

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
  int iVar17;
  short *psVar18;
  byte *pbVar19;
  int iVar20;
  short *psVar21;
  undefined1 *puVar22;
  undefined1 *puVar23;
  undefined1 *puVar24;
  int iVar25;
  int iVar26;
  undefined1 *puVar27;
  undefined1 *puVar28;
  undefined1 *local_130;
  undefined1 *local_12c;
  undefined1 *local_128;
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

  pbVar19 = (byte *)(param_2 + param_4 * -2);
  psVar18 = asStack_f8 + 8;
  do {
    bVar1 = pbVar19[3];
    psVar21 = psVar18 + 8;
    bVar8 = pbVar19[6];
    bVar2 = pbVar19[2];
    bVar3 = pbVar19[4];
    bVar4 = pbVar19[1];
    bVar9 = pbVar19[7];
    bVar5 = pbVar19[5];
    bVar6 = *pbVar19;
    bVar11 = pbVar19[-1];
    psVar18[-7] = ((ushort)bVar6 + (ushort)bVar6 * -8 + (ushort)bVar4 * 0x2a + (ushort)bVar1 * -2 +
                  (ushort)bVar2 * 0x60) - (ushort)bVar3;
    sVar14 = (ushort)bVar9 + (ushort)bVar9 * 2;
    bVar10 = pbVar19[8];
    bVar7 = pbVar19[9];
    psVar18[-8] = ((ushort)bVar11 + (ushort)bVar11 * -8 + (ushort)bVar6 * 0x2a + (ushort)bVar2 * -2
                  + (ushort)bVar4 * 0x60) - (ushort)bVar1;
    psVar18[-3] = ((ushort)bVar3 + (ushort)bVar3 * -8 + (ushort)bVar5 * 0x2a + (ushort)bVar9 * -2 +
                  (ushort)bVar8 * 0x60) - (ushort)bVar10;
    bVar6 = pbVar19[10];
    psVar18[-5] = ((ushort)bVar2 * -7 + (ushort)bVar1 * 0x2a + (ushort)bVar5 * -2 +
                  (ushort)bVar3 * 0x60) - (ushort)bVar8;
    pbVar19 = pbVar19 + param_4;
    psVar18[-6] = ((ushort)bVar4 * -7 + (ushort)bVar2 * 0x2a + (ushort)bVar3 * -2 +
                  (ushort)bVar1 * 0x60) - (ushort)bVar5;
    psVar18[-4] = ((ushort)bVar1 + (ushort)bVar1 * -8 + (ushort)bVar3 * 0x2a + (ushort)bVar8 * -2 +
                  (ushort)bVar5 * 0x60) - (ushort)bVar9;
    psVar18[-2] = ((ushort)bVar5 + (ushort)bVar5 * -8 + (ushort)bVar8 * 0x2a + (ushort)bVar10 * -2 +
                  sVar14 * 0x20) - (ushort)bVar7;
    psVar18[-1] = ((ushort)bVar8 + (ushort)bVar8 * -8 + sVar14 * 0xe + (ushort)bVar7 * -2 +
                  (ushort)bVar10 * 0x60) - (ushort)bVar6;
    psVar18 = psVar21;
  } while (local_48 + 0x18 != psVar21);
  local_12c = (undefined1 *)(param_1 + param_3) + param_3;
  puVar22 = (undefined1 *)(param_1 + -1);
  puVar24 = local_12c + param_3;
  puVar23 = puVar24 + param_3;
  puVar28 = puVar23 + param_3;
  psVar18 = asStack_f8 + 7;
  puVar27 = puVar28 + param_3;
  local_130 = puVar28 + param_3 + param_3;
  local_128 = (undefined1 *)(param_1 + param_3);
  do {
    sVar14 = psVar18[9];
    sVar12 = psVar18[0x11];
    iVar17 = (int)psVar18[0x19];
    iVar15 = sVar12 * 5;
    iVar25 = (int)psVar18[0x21];
    iVar16 = (int)psVar18[0x29];
    puVar22 = puVar22 + 1;
    *puVar22 = (&DAT_0045d888)[(((sVar14 * 5 - (int)psVar18[1]) + iVar15) - iVar17) + 0x200 >> 10];
    iVar26 = (int)psVar18[0x31];
    *local_128 = (&DAT_0045d888)[(((iVar15 - sVar14) + iVar17 * 5) - iVar25) + 0x200 >> 10];
    iVar20 = (int)psVar18[0x39];
    *local_12c = (&DAT_0045d888)[(((iVar17 * 5 - (int)sVar12) + iVar25 * 5) - iVar16) + 0x200 >> 10]
    ;
    sVar14 = psVar18[0x41];
    *puVar24 = (&DAT_0045d888)[(((iVar25 * 5 - iVar17) + iVar16 * 5) - iVar26) + 0x200 >> 10];
    sVar12 = psVar18[0x49];
    iVar15 = sVar14 * 5;
    sVar13 = psVar18[0x51];
    *puVar23 = (&DAT_0045d888)[(((iVar16 * 5 - iVar25) + iVar26 * 5) - iVar20) + 0x200 >> 10];
    *puVar28 = (&DAT_0045d888)[(((iVar26 * 5 - iVar16) + iVar20 * 5) - (int)sVar14) + 0x200 >> 10];
    *puVar27 = (&DAT_0045d888)[((iVar15 + (iVar20 * 5 - iVar26)) - (int)sVar12) + 0x200 >> 10];
    *local_130 = (&DAT_0045d888)[((sVar12 * 5 + (iVar15 - iVar20)) - (int)sVar13) + 0x200 >> 10];
    psVar18 = psVar18 + 1;
    puVar23 = puVar23 + 1;
    puVar24 = puVar24 + 1;
    puVar27 = puVar27 + 1;
    puVar28 = puVar28 + 1;
    local_130 = local_130 + 1;
    local_12c = local_12c + 1;
    local_128 = local_128 + 1;
  } while ((undefined1 *)(param_1 + 7) != puVar22);
  return;
}
