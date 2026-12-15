// 功能：内部函数：作为内部辅助例程执行数据处理；包含循环遍历，读写参数对象字段。
// 名称：FUN_003ca7f0
// 地址：0x3ca7f0
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_003ca7f0(char *param_1,int param_2,byte *param_3,int param_4,int param_5,int param_6,
                 int param_7)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  byte *pbVar6;
  undefined1 *puVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  byte local_1068;
  byte local_1067;
  byte local_1066;
  byte local_1065;
  undefined1 local_1028 [4100];

  iVar9 = param_5 + 1;
  puVar7 = local_1028;
  do {
    bVar1 = param_3[1];
    iVar9 = iVar9 + -1;
    bVar2 = param_3[2];
    bVar4 = param_3[3];
    bVar5 = *param_3;
    bVar3 = param_3[4];
    param_3 = param_3 + param_4;
    puVar7[-0x40] = bVar5 + (char)((int)(param_6 * ((uint)bVar1 - (uint)bVar5) + 8) >> 4);
    puVar7[-0x3d] = bVar4 + (char)((int)(param_6 * ((uint)bVar3 - (uint)bVar4) + 8) >> 4);
    puVar7[-0x3f] = bVar1 + (char)((int)(param_6 * ((uint)bVar2 - (uint)bVar1) + 8) >> 4);
    puVar7[-0x3e] = bVar2 + (char)((int)(param_6 * ((uint)bVar4 - (uint)bVar2) + 8) >> 4);
    puVar7 = puVar7 + 0x40;
  } while (iVar9 != 0);
  pbVar6 = &local_1068;
  uVar8 = (uint)local_1065;
  uVar10 = (uint)local_1066;
  uVar11 = (uint)local_1067;
  uVar12 = (uint)local_1068;
  do {
    bVar1 = pbVar6[0x42];
    bVar2 = pbVar6[0x43];
    bVar3 = pbVar6[0x40];
    bVar4 = pbVar6[0x41];
    param_1[2] = (char)uVar10 + (char)((int)(param_7 * (bVar1 - uVar10) + 8) >> 4);
    param_1[3] = (char)uVar8 + (char)((int)(param_7 * (bVar2 - uVar8) + 8) >> 4);
    *param_1 = (char)uVar12 + (char)((int)(param_7 * (bVar3 - uVar12) + 8) >> 4);
    param_1[1] = (char)uVar11 + (char)((int)(param_7 * (bVar4 - uVar11) + 8) >> 4);
    param_1 = param_1 + param_2;
    param_5 = param_5 + -1;
    pbVar6 = pbVar6 + 0x40;
    uVar8 = (uint)bVar2;
    uVar10 = (uint)bVar1;
    uVar11 = (uint)bVar4;
    uVar12 = (uint)bVar3;
  } while (param_5 != 0);
  return;
}
