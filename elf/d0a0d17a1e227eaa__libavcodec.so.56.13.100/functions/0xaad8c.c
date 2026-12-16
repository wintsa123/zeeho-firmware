// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_0045d888，包含循环遍历，读写参数对象字段。
// 名称：FUN_000aad8c
// 地址：0xaad8c
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_000aad8c(int param_1,int param_2,int param_3,int param_4)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  short sVar5;
  short sVar6;
  short sVar7;
  int iVar8;
  ushort uVar9;
  int iVar10;
  byte *pbVar11;
  int iVar12;
  ushort uVar13;
  short *psVar14;
  short *psVar15;
  int iVar16;
  ushort uVar17;
  ushort uVar18;
  undefined1 *puVar19;
  undefined1 *puVar20;
  ushort uVar21;
  int iVar22;
  int iVar23;
  ushort uVar24;
  undefined1 *puVar25;
  ushort uVar26;
  undefined1 *puVar27;
  undefined1 *local_10c;
  undefined1 *local_108;
  undefined1 *local_104;
  undefined1 *local_100;
  short asStack_f8 [106];

  pbVar11 = (byte *)(param_2 + param_4 * -2);
  psVar14 = asStack_f8 + 8;
  do {
    bVar3 = pbVar11[2];
    uVar18 = (ushort)bVar3;
    psVar15 = psVar14 + 8;
    uVar21 = (ushort)pbVar11[1];
    bVar1 = *pbVar11;
    uVar26 = (ushort)pbVar11[3];
    uVar24 = (ushort)pbVar11[4];
    bVar4 = pbVar11[-1];
    bVar2 = pbVar11[5];
    uVar17 = (ushort)bVar2;
    psVar14[-7] = (uVar21 + uVar18) * 5 - (bVar1 + uVar26);
    uVar9 = (ushort)pbVar11[6];
    uVar13 = (ushort)pbVar11[7];
    psVar14[-8] = (bVar1 + uVar21) * 5 - ((ushort)bVar4 + (ushort)bVar3);
    bVar1 = pbVar11[8];
    psVar14[-6] = (uVar18 + uVar26) * 5 - (uVar21 + uVar24);
    psVar14[-5] = (uVar26 + uVar24) * 5 - (uVar18 + uVar17);
    bVar3 = pbVar11[9];
    psVar14[-4] = (uVar24 + uVar17) * 5 - (uVar26 + uVar9);
    pbVar11 = pbVar11 + param_4;
    psVar14[-3] = (uVar17 + uVar9) * 5 - (uVar24 + uVar13);
    psVar14[-2] = (uVar13 + uVar9) * 5 - ((ushort)bVar2 + (ushort)bVar1);
    psVar14[-1] = (uVar13 + bVar1) * 5 - (uVar9 + bVar3);
    psVar14 = psVar15;
  } while (asStack_f8 + 0x70 != psVar15);
  local_108 = (undefined1 *)(param_1 + param_3) + param_3;
  local_10c = local_108 + param_3;
  puVar20 = local_10c + param_3;
  puVar19 = puVar20 + param_3;
  puVar25 = (undefined1 *)(param_1 + -1);
  psVar14 = asStack_f8 + 7;
  puVar27 = puVar19 + param_3;
  local_104 = (undefined1 *)(param_1 + param_3);
  local_100 = puVar19 + param_3 + param_3;
  do {
    sVar5 = psVar14[9];
    sVar6 = psVar14[0x11];
    iVar12 = (int)psVar14[0x19];
    iVar8 = sVar6 * 5;
    iVar22 = (int)psVar14[0x21];
    iVar10 = (int)psVar14[0x29];
    puVar25 = puVar25 + 1;
    *puVar25 = (&DAT_0045d888)[(((sVar5 * 5 - (int)psVar14[1]) + iVar8) - iVar12) + 0x20 >> 6];
    iVar23 = (int)psVar14[0x31];
    *local_104 = (&DAT_0045d888)[(((iVar8 - sVar5) + iVar12 * 5) - iVar22) + 0x20 >> 6];
    iVar16 = (int)psVar14[0x39];
    *local_108 = (&DAT_0045d888)[(((iVar12 * 5 - (int)sVar6) + iVar22 * 5) - iVar10) + 0x20 >> 6];
    sVar5 = psVar14[0x41];
    *local_10c = (&DAT_0045d888)[(((iVar22 * 5 - iVar12) + iVar10 * 5) - iVar23) + 0x20 >> 6];
    sVar6 = psVar14[0x49];
    iVar8 = sVar5 * 5;
    sVar7 = psVar14[0x51];
    *puVar20 = (&DAT_0045d888)[(((iVar10 * 5 - iVar22) + iVar23 * 5) - iVar16) + 0x20 >> 6];
    *puVar19 = (&DAT_0045d888)[(((iVar23 * 5 - iVar10) + iVar16 * 5) - (int)sVar5) + 0x20 >> 6];
    *puVar27 = (&DAT_0045d888)[((iVar8 + (iVar16 * 5 - iVar23)) - (int)sVar6) + 0x20 >> 6];
    *local_100 = (&DAT_0045d888)[((sVar6 * 5 + (iVar8 - iVar16)) - (int)sVar7) + 0x20 >> 6];
    psVar14 = psVar14 + 1;
    puVar19 = puVar19 + 1;
    puVar20 = puVar20 + 1;
    puVar27 = puVar27 + 1;
    local_10c = local_10c + 1;
    local_108 = local_108 + 1;
    local_104 = local_104 + 1;
    local_100 = local_100 + 1;
  } while ((undefined1 *)(param_1 + 7) != puVar25);
  return;
}
