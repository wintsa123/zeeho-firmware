// 功能：内部函数：作为内部辅助例程执行数据处理；包含循环遍历，读写参数对象字段。
// 名称：FUN_003c9674
// 地址：0x3c9674
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_003c9674(int param_1,int param_2,byte *param_3,int param_4,int param_5,int param_6,
                 int param_7)

{
  byte bVar1;
  byte *pbVar2;
  uint uVar3;
  byte *pbVar4;
  undefined1 *puVar5;
  char *pcVar6;
  undefined1 *puVar7;
  int iVar8;
  byte *pbVar9;
  undefined1 local_1068 [4164];

  pbVar9 = param_3 + 0x40;
  puVar5 = local_1068;
  iVar8 = param_5 + 1;
  puVar7 = puVar5;
  do {
    pcVar6 = puVar7 + -1;
    pbVar2 = param_3;
    uVar3 = (uint)pbVar9[-0x40];
    do {
      pbVar2 = pbVar2 + 1;
      bVar1 = *pbVar2;
      pcVar6 = pcVar6 + 1;
      *pcVar6 = (char)uVar3 + (char)((int)(param_6 * (bVar1 - uVar3) + 8) >> 4);
      uVar3 = (uint)bVar1;
    } while (pbVar9 != pbVar2);
    iVar8 = iVar8 + -1;
    puVar7 = puVar7 + 0x40;
    param_3 = param_3 + param_4;
    pbVar9 = pbVar9 + param_4;
  } while (iVar8 != 0);
  pbVar9 = (byte *)(param_1 + 0x3f);
  do {
    pbVar2 = pbVar9 + -0x40;
    pbVar4 = puVar5 + -1;
    do {
      uVar3 = (uint)pbVar4[1];
      pbVar2 = pbVar2 + 1;
      *pbVar2 = (byte)((int)(uVar3 + ((int)(param_7 * (pbVar4[0x41] - uVar3) + 8) >> 4) +
                             (uint)*pbVar2 + 1) >> 1);
      pbVar4 = pbVar4 + 1;
    } while (pbVar9 != pbVar2);
    param_5 = param_5 + -1;
    puVar5 = puVar5 + 0x40;
    pbVar9 = pbVar9 + param_2;
  } while (param_5 != 0);
  return;
}
