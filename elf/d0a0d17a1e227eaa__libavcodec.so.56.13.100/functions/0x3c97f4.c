// 功能：内部函数：作为内部辅助例程执行数据处理；包含循环遍历，读写参数对象字段。
// 名称：FUN_003c97f4
// 地址：0x3c97f4
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_003c97f4(byte *param_1,int param_2,byte *param_3,int param_4,int param_5,int param_6,
                 int param_7)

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
  byte bVar12;
  byte bVar13;
  byte bVar14;
  byte bVar15;
  uint uVar16;
  uint uVar17;
  byte *pbVar18;
  uint uVar19;
  undefined1 *puVar20;
  uint uVar21;
  uint uVar22;
  uint local_10c8;
  uint local_10c4;
  uint local_10c0;
  uint local_10bc;
  uint local_10b8;
  uint local_10b4;
  uint local_10b0;
  uint local_10ac;
  uint local_10a8;
  uint local_10a4;
  uint local_10a0;
  uint local_1078;
  byte local_1068;
  byte local_1067;
  byte local_1066;
  byte local_1065;
  byte local_1064;
  byte local_1063;
  byte local_1062;
  byte local_1061;
  byte local_1060;
  byte local_105f;
  byte local_105e;
  byte local_105d;
  byte local_105c;
  byte local_105b;
  byte local_105a;
  byte local_1059;
  undefined1 local_1028 [4100];

  local_10c0 = param_5 + 1;
  puVar20 = local_1028;
  do {
    bVar1 = param_3[2];
    bVar2 = param_3[3];
    bVar3 = param_3[1];
    bVar4 = param_3[4];
    bVar5 = *param_3;
    bVar6 = param_3[8];
    puVar20[-0x3e] = bVar1 + (char)((int)(param_6 * ((uint)bVar2 - (uint)bVar1) + 8) >> 4);
    bVar7 = param_3[0xf];
    bVar8 = param_3[0x10];
    bVar9 = param_3[9];
    puVar20[-0x3f] = bVar3 + (char)((int)(param_6 * ((uint)bVar1 - (uint)bVar3) + 8) >> 4);
    bVar1 = param_3[10];
    bVar10 = param_3[0xe];
    bVar11 = param_3[0xb];
    bVar12 = param_3[5];
    bVar13 = param_3[6];
    bVar14 = param_3[7];
    puVar20[-0x40] = bVar5 + (char)((int)(param_6 * ((uint)bVar3 - (uint)bVar5) + 8) >> 4);
    bVar3 = param_3[0xd];
    bVar5 = param_3[0xc];
    param_3 = param_3 + param_4;
    puVar20[-0x3d] = bVar2 + (char)((int)(param_6 * ((uint)bVar4 - (uint)bVar2) + 8) >> 4);
    puVar20[-0x32] = bVar10 + (char)((int)(param_6 * ((uint)bVar7 - (uint)bVar10) + 8) >> 4);
    puVar20[-0x3b] = bVar12 + (char)((int)(param_6 * ((uint)bVar13 - (uint)bVar12) + 8) >> 4);
    puVar20[-0x3c] = bVar4 + (char)((int)(param_6 * ((uint)bVar12 - (uint)bVar4) + 8) >> 4);
    puVar20[-0x33] = bVar3 + (char)((int)(param_6 * ((uint)bVar10 - (uint)bVar3) + 8) >> 4);
    puVar20[-0x31] = bVar7 + (char)((int)(param_6 * ((uint)bVar8 - (uint)bVar7) + 8) >> 4);
    puVar20[-0x39] = bVar14 + (char)((int)(param_6 * ((uint)bVar6 - (uint)bVar14) + 8) >> 4);
    puVar20[-0x34] = bVar5 + (char)((int)(param_6 * ((uint)bVar3 - (uint)bVar5) + 8) >> 4);
    puVar20[-0x3a] = bVar13 + (char)((int)(param_6 * ((uint)bVar14 - (uint)bVar13) + 8) >> 4);
    puVar20[-0x36] = bVar1 + (char)((int)(param_6 * ((uint)bVar11 - (uint)bVar1) + 8) >> 4);
    puVar20[-0x38] = bVar6 + (char)((int)(param_6 * ((uint)bVar9 - (uint)bVar6) + 8) >> 4);
    local_10c0 = local_10c0 + -1;
    puVar20[-0x37] = bVar9 + (char)((int)(param_6 * ((uint)bVar1 - (uint)bVar9) + 8) >> 4);
    puVar20[-0x35] = bVar11 + (char)((int)(param_6 * ((uint)bVar5 - (uint)bVar11) + 8) >> 4);
    puVar20 = puVar20 + 0x40;
  } while (local_10c0 != 0);
  uVar16 = (uint)local_105d;
  pbVar18 = &local_1068;
  uVar19 = (uint)local_105c;
  uVar21 = (uint)local_105a;
  uVar22 = (uint)local_105b;
  local_10c8 = (uint)local_1067;
  local_10c4 = (uint)local_1066;
  local_10c0 = (uint)local_1065;
  local_10bc = (uint)local_1064;
  local_10b8 = (uint)local_1063;
  local_10b4 = (uint)local_1062;
  local_10b0 = (uint)local_1061;
  local_10ac = (uint)local_1060;
  local_10a8 = (uint)local_105f;
  local_10a4 = (uint)local_105e;
  local_10a0 = (uint)local_1059;
  local_1078 = (uint)local_1068;
  do {
    uVar17 = (uint)pbVar18[0x40];
    bVar6 = pbVar18[0x44];
    bVar7 = pbVar18[0x45];
    bVar1 = pbVar18[0x41];
    bVar2 = pbVar18[0x42];
    bVar3 = pbVar18[0x43];
    bVar8 = pbVar18[0x46];
    bVar9 = pbVar18[0x47];
    bVar10 = pbVar18[0x48];
    *param_1 = (byte)((int)(local_1078 + ((int)(param_7 * (uVar17 - local_1078) + 8) >> 4) +
                            (uint)*param_1 + 1) >> 1);
    bVar11 = pbVar18[0x49];
    param_1[2] = (byte)((int)(local_10c4 + ((int)(param_7 * (bVar2 - local_10c4) + 8) >> 4) +
                              (uint)param_1[2] + 1) >> 1);
    bVar12 = pbVar18[0x4a];
    param_1[3] = (byte)((int)(local_10c0 + ((int)(param_7 * (bVar3 - local_10c0) + 8) >> 4) +
                              (uint)param_1[3] + 1) >> 1);
    param_1[1] = (byte)((int)(local_10c8 + ((int)(param_7 * (bVar1 - local_10c8) + 8) >> 4) +
                              (uint)param_1[1] + 1) >> 1);
    param_1[4] = (byte)((int)(local_10bc + ((int)(param_7 * (bVar6 - local_10bc) + 8) >> 4) +
                              (uint)param_1[4] + 1) >> 1);
    param_1[6] = (byte)((int)(local_10b4 + ((int)(param_7 * (bVar8 - local_10b4) + 8) >> 4) +
                              (uint)param_1[6] + 1) >> 1);
    param_1[8] = (byte)((int)(local_10ac + ((int)(param_7 * (bVar10 - local_10ac) + 8) >> 4) +
                              (uint)param_1[8] + 1) >> 1);
    param_1[10] = (byte)((int)(local_10a4 + ((int)(param_7 * (bVar12 - local_10a4) + 8) >> 4) +
                               (uint)param_1[10] + 1) >> 1);
    bVar4 = pbVar18[0x4b];
    bVar13 = pbVar18[0x4c];
    bVar5 = pbVar18[0x4f];
    param_1[5] = (byte)((int)(local_10b8 + ((int)(param_7 * (bVar7 - local_10b8) + 8) >> 4) +
                              (uint)param_1[5] + 1) >> 1);
    param_1[7] = (byte)((int)(local_10b0 + ((int)(param_7 * (bVar9 - local_10b0) + 8) >> 4) +
                              (uint)param_1[7] + 1) >> 1);
    param_1[9] = (byte)((int)(local_10a8 + ((int)(param_7 * (bVar11 - local_10a8) + 8) >> 4) +
                              (uint)param_1[9] + 1) >> 1);
    bVar14 = pbVar18[0x4e];
    bVar15 = pbVar18[0x4d];
    param_1[0xb] = (byte)((int)(uVar16 + ((int)(param_7 * (bVar4 - uVar16) + 8) >> 4) +
                                (uint)param_1[0xb] + 1) >> 1);
    param_1[0xd] = (byte)((int)(uVar22 + ((int)(param_7 * (bVar15 - uVar22) + 8) >> 4) +
                                (uint)param_1[0xd] + 1) >> 1);
    param_1[0xe] = (byte)((int)(uVar21 + ((int)(param_7 * (bVar14 - uVar21) + 8) >> 4) +
                                (uint)param_1[0xe] + 1) >> 1);
    param_1[0xc] = (byte)((int)(uVar19 + ((int)(param_7 * (bVar13 - uVar19) + 8) >> 4) +
                                (uint)param_1[0xc] + 1) >> 1);
    param_1[0xf] = (byte)((int)(local_10a0 + ((int)(param_7 * (bVar5 - local_10a0) + 8) >> 4) +
                                (uint)param_1[0xf] + 1) >> 1);
    param_1 = param_1 + param_2;
    param_5 = param_5 + -1;
    uVar16 = (uint)bVar4;
    pbVar18 = pbVar18 + 0x40;
    uVar19 = (uint)bVar13;
    uVar21 = (uint)bVar14;
    uVar22 = (uint)bVar15;
    local_10c8 = (uint)bVar1;
    local_10c4 = (uint)bVar2;
    local_10c0 = (uint)bVar3;
    local_10bc = (uint)bVar6;
    local_10b8 = (uint)bVar7;
    local_10b4 = (uint)bVar8;
    local_10b0 = (uint)bVar9;
    local_10ac = (uint)bVar10;
    local_10a8 = (uint)bVar11;
    local_10a4 = (uint)bVar12;
    local_10a0 = (uint)bVar5;
    local_1078 = uVar17;
  } while (param_5 != 0);
  return;
}
