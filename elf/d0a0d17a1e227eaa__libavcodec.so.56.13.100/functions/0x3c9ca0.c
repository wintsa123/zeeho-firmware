// 功能：内部函数：作为内部辅助例程执行数据处理；包含循环遍历，读写参数对象字段。
// 名称：FUN_003c9ca0
// 地址：0x3c9ca0
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_003c9ca0(byte *param_1,int param_2,byte *param_3,int param_4,int param_5,int param_6,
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
  byte *pbVar10;
  undefined1 *puVar11;
  uint local_1090;
  uint local_108c;
  uint local_1088;
  uint local_1084;
  uint local_1080;
  uint local_107c;
  uint local_1078;
  uint local_1074;
  byte local_1068;
  byte local_1067;
  byte local_1066;
  byte local_1065;
  byte local_1064;
  byte local_1063;
  byte local_1062;
  byte local_1061;
  undefined1 local_1028 [4100];

  local_1090 = param_5 + 1;
  puVar11 = local_1028;
  do {
    bVar1 = param_3[8];
    bVar6 = param_3[1];
    bVar7 = param_3[2];
    bVar8 = param_3[3];
    bVar2 = param_3[4];
    bVar3 = param_3[5];
    bVar4 = param_3[6];
    bVar5 = param_3[7];
    bVar9 = *param_3;
    param_3 = param_3 + param_4;
    puVar11[-0x40] = bVar9 + (char)((int)(param_6 * ((uint)bVar6 - (uint)bVar9) + 8) >> 4);
    puVar11[-0x39] = bVar5 + (char)((int)(param_6 * ((uint)bVar1 - (uint)bVar5) + 8) >> 4);
    puVar11[-0x3f] = bVar6 + (char)((int)(param_6 * ((uint)bVar7 - (uint)bVar6) + 8) >> 4);
    puVar11[-0x3a] = bVar4 + (char)((int)(param_6 * ((uint)bVar5 - (uint)bVar4) + 8) >> 4);
    local_1090 = local_1090 + -1;
    puVar11[-0x3e] = bVar7 + (char)((int)(param_6 * ((uint)bVar8 - (uint)bVar7) + 8) >> 4);
    puVar11[-0x3d] = bVar8 + (char)((int)(param_6 * ((uint)bVar2 - (uint)bVar8) + 8) >> 4);
    puVar11[-0x3c] = bVar2 + (char)((int)(param_6 * ((uint)bVar3 - (uint)bVar2) + 8) >> 4);
    puVar11[-0x3b] = bVar3 + (char)((int)(param_6 * ((uint)bVar4 - (uint)bVar3) + 8) >> 4);
    puVar11 = puVar11 + 0x40;
  } while (local_1090 != 0);
  pbVar10 = &local_1068;
  local_1090 = (uint)local_1066;
  local_108c = (uint)local_1065;
  local_1088 = (uint)local_1064;
  local_1084 = (uint)local_1063;
  local_1080 = (uint)local_1061;
  local_107c = (uint)local_1062;
  local_1078 = (uint)local_1068;
  local_1074 = (uint)local_1067;
  do {
    bVar8 = pbVar10[0x40];
    bVar1 = pbVar10[0x42];
    bVar2 = pbVar10[0x43];
    bVar3 = pbVar10[0x45];
    bVar4 = pbVar10[0x41];
    bVar5 = pbVar10[0x46];
    bVar6 = pbVar10[0x47];
    bVar7 = pbVar10[0x44];
    *param_1 = (byte)((int)(local_1078 + ((int)(param_7 * (bVar8 - local_1078) + 8) >> 4) +
                            (uint)*param_1 + 1) >> 1);
    param_1[1] = (byte)((int)(local_1074 + ((int)(param_7 * (bVar4 - local_1074) + 8) >> 4) +
                              (uint)param_1[1] + 1) >> 1);
    param_1[2] = (byte)((int)(local_1090 + ((int)(param_7 * (bVar1 - local_1090) + 8) >> 4) +
                              (uint)param_1[2] + 1) >> 1);
    param_1[7] = (byte)((int)(local_1080 + ((int)(param_7 * (bVar6 - local_1080) + 8) >> 4) +
                              (uint)param_1[7] + 1) >> 1);
    param_1[3] = (byte)((int)(local_108c + ((int)(param_7 * (bVar2 - local_108c) + 8) >> 4) +
                              (uint)param_1[3] + 1) >> 1);
    param_1[4] = (byte)((int)(local_1088 + ((int)(param_7 * (bVar7 - local_1088) + 8) >> 4) +
                              (uint)param_1[4] + 1) >> 1);
    param_1[5] = (byte)((int)(local_1084 + ((int)(param_7 * (bVar3 - local_1084) + 8) >> 4) +
                              (uint)param_1[5] + 1) >> 1);
    param_1[6] = (byte)((int)(local_107c + ((int)(param_7 * (bVar5 - local_107c) + 8) >> 4) +
                              (uint)param_1[6] + 1) >> 1);
    param_1 = param_1 + param_2;
    param_5 = param_5 + -1;
    pbVar10 = pbVar10 + 0x40;
    local_1090 = (uint)bVar1;
    local_108c = (uint)bVar2;
    local_1088 = (uint)bVar7;
    local_1084 = (uint)bVar3;
    local_1080 = (uint)bVar6;
    local_107c = (uint)bVar5;
    local_1078 = (uint)bVar8;
    local_1074 = (uint)bVar4;
  } while (param_5 != 0);
  return;
}
