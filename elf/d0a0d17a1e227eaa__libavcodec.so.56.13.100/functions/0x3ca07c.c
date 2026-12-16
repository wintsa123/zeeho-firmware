// 功能：内部函数：作为内部辅助例程执行数据处理；包含循环遍历，读写参数对象字段。
// 名称：FUN_003ca07c
// 地址：0x3ca07c
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_003ca07c(int param_1,int param_2,byte *param_3,int param_4,int param_5,int param_6,
                 int param_7)

{
  byte *pbVar1;
  byte bVar2;
  byte *pbVar3;
  uint uVar4;
  char *pcVar5;
  undefined1 *puVar6;
  int iVar7;
  byte *pbVar8;
  undefined1 local_1068 [63];
  byte abStack_1029 [4101];

  pbVar8 = param_3 + 0x40;
  puVar6 = local_1068;
  iVar7 = param_5 + 1;
  do {
    pcVar5 = puVar6 + -1;
    pbVar3 = param_3;
    uVar4 = (uint)pbVar8[-0x40];
    do {
      pbVar3 = pbVar3 + 1;
      bVar2 = *pbVar3;
      pcVar5 = pcVar5 + 1;
      *pcVar5 = (char)uVar4 + (char)((int)(param_6 * (bVar2 - uVar4) + 8) >> 4);
      uVar4 = (uint)bVar2;
    } while (pbVar8 != pbVar3);
    iVar7 = iVar7 + -1;
    puVar6 = puVar6 + 0x40;
    param_3 = param_3 + param_4;
    pbVar8 = pbVar8 + param_4;
  } while (iVar7 != 0);
  pbVar8 = abStack_1029;
  do {
    pcVar5 = (char *)(param_1 + -1);
    pbVar3 = pbVar8 + -0x40;
    do {
      pbVar1 = pbVar3 + 1;
      pcVar5 = pcVar5 + 1;
      *pcVar5 = *pbVar1 + (char)((int)(param_7 * ((uint)pbVar3[0x41] - (uint)*pbVar1) + 8) >> 4);
      pbVar3 = pbVar1;
    } while (pbVar8 != pbVar1);
    param_5 = param_5 + -1;
    param_1 = param_1 + param_2;
    pbVar8 = pbVar8 + 0x40;
  } while (param_5 != 0);
  return;
}
