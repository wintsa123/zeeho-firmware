// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_0045d888，包含循环遍历，读写参数对象字段，使用常量 0x200。
// 名称：FUN_000ab2c4
// 地址：0xab2c4
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_000ab2c4(int param_1,int param_2,int param_3,int param_4)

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
  ushort uVar17;
  int iVar18;
  byte *pbVar19;
  short *psVar20;
  short *psVar21;
  int iVar22;
  undefined1 *puVar23;
  undefined1 *puVar24;
  undefined1 *puVar25;
  int iVar26;
  int iVar27;
  undefined1 *puVar28;
  undefined1 *puVar29;
  undefined1 *local_12c;
  undefined1 *local_128;
  undefined1 *local_124;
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
  psVar20 = asStack_f8 + 8;
  do {
    bVar1 = pbVar19[3];
    uVar17 = (ushort)bVar1;
    psVar21 = psVar20 + 8;
    bVar2 = pbVar19[7];
    bVar7 = pbVar19[1];
    bVar3 = pbVar19[5];
    bVar8 = pbVar19[2];
    bVar9 = *pbVar19;
    bVar4 = pbVar19[8];
    bVar5 = pbVar19[4];
    sVar14 = (ushort)bVar1 + uVar17 * 2;
    bVar6 = pbVar19[6];
    bVar11 = pbVar19[-1];
    psVar20[-6] = (((ushort)bVar8 * 0x60 + (ushort)bVar7 * -2) - (ushort)bVar9) +
                  (ushort)bVar5 + (ushort)bVar5 * -8 + sVar14 * 0xe;
    psVar20[-5] = ((sVar14 * 0x20 + (ushort)bVar8 * -2) - (ushort)bVar7) +
                  (ushort)bVar3 + (ushort)bVar3 * -8 + (ushort)bVar5 * 0x2a;
    bVar10 = pbVar19[9];
    psVar20[-3] = (((ushort)bVar3 * 0x60 + (ushort)bVar5 * -2) - (ushort)bVar1) +
                  (ushort)bVar2 + (ushort)bVar2 * -8 + (ushort)bVar6 * 0x2a;
    bVar1 = pbVar19[-2];
    psVar20[-2] = (((ushort)bVar6 * 0x60 + (ushort)bVar3 * -2) - (ushort)bVar5) +
                  (ushort)bVar4 + (ushort)bVar4 * -8 + (ushort)bVar2 * 0x2a;
    psVar20[-7] = uVar17 * -7 + (((ushort)bVar7 * 0x60 + (ushort)bVar9 * -2) - (ushort)bVar11) +
                  (ushort)bVar8 * 0x2a;
    pbVar19 = pbVar19 + param_4;
    psVar20[-4] = (((ushort)bVar5 * 0x60 + uVar17 * -2) - (ushort)bVar8) +
                  (ushort)bVar6 + (ushort)bVar6 * -8 + (ushort)bVar3 * 0x2a;
    psVar20[-1] = (((ushort)bVar2 * 0x60 + (ushort)bVar6 * -2) - (ushort)bVar3) +
                  (ushort)bVar10 + (ushort)bVar10 * -8 + (ushort)bVar4 * 0x2a;
    psVar20[-8] = (ushort)bVar8 + (ushort)bVar8 * -8 +
                  (((ushort)bVar9 * 0x60 + (ushort)bVar11 * -2) - (ushort)bVar1) +
                  (ushort)bVar7 * 0x2a;
    psVar20 = psVar21;
  } while (local_48 + 0x18 != psVar21);
  local_128 = (undefined1 *)(param_1 + param_3) + param_3;
  puVar23 = (undefined1 *)(param_1 + -1);
  puVar25 = local_128 + param_3;
  puVar24 = puVar25 + param_3;
  puVar29 = puVar24 + param_3;
  psVar20 = asStack_f8 + 7;
  puVar28 = puVar29 + param_3;
  local_12c = puVar29 + param_3 + param_3;
  local_124 = (undefined1 *)(param_1 + param_3);
  do {
    sVar14 = psVar20[9];
    sVar12 = psVar20[0x11];
    iVar18 = (int)psVar20[0x19];
    iVar15 = sVar12 * 5;
    iVar26 = (int)psVar20[0x21];
    iVar16 = (int)psVar20[0x29];
    puVar23 = puVar23 + 1;
    *puVar23 = (&DAT_0045d888)[(((sVar14 * 5 - (int)psVar20[1]) + iVar15) - iVar18) + 0x200 >> 10];
    iVar27 = (int)psVar20[0x31];
    *local_124 = (&DAT_0045d888)[(((iVar15 - sVar14) + iVar18 * 5) - iVar26) + 0x200 >> 10];
    iVar22 = (int)psVar20[0x39];
    *local_128 = (&DAT_0045d888)[(((iVar18 * 5 - (int)sVar12) + iVar26 * 5) - iVar16) + 0x200 >> 10]
    ;
    sVar14 = psVar20[0x41];
    *puVar25 = (&DAT_0045d888)[(((iVar26 * 5 - iVar18) + iVar16 * 5) - iVar27) + 0x200 >> 10];
    sVar12 = psVar20[0x49];
    iVar15 = sVar14 * 5;
    sVar13 = psVar20[0x51];
    *puVar24 = (&DAT_0045d888)[(((iVar16 * 5 - iVar26) + iVar27 * 5) - iVar22) + 0x200 >> 10];
    *puVar29 = (&DAT_0045d888)[(((iVar27 * 5 - iVar16) + iVar22 * 5) - (int)sVar14) + 0x200 >> 10];
    *puVar28 = (&DAT_0045d888)[((iVar15 + (iVar22 * 5 - iVar27)) - (int)sVar12) + 0x200 >> 10];
    *local_12c = (&DAT_0045d888)[((sVar12 * 5 + (iVar15 - iVar22)) - (int)sVar13) + 0x200 >> 10];
    psVar20 = psVar20 + 1;
    puVar24 = puVar24 + 1;
    puVar25 = puVar25 + 1;
    puVar28 = puVar28 + 1;
    puVar29 = puVar29 + 1;
    local_12c = local_12c + 1;
    local_128 = local_128 + 1;
    local_124 = local_124 + 1;
  } while ((undefined1 *)(param_1 + 7) != puVar23);
  return;
}
