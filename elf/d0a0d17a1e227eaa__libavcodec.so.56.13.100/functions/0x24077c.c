// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_007ab77c，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0024077c
// 地址：0x24077c
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

int FUN_0024077c(undefined4 param_1,byte *param_2,byte *param_3,int param_4,int param_5)

{
  byte *pbVar1;
  byte *pbVar2;
  byte *pbVar3;
  byte *pbVar4;
  byte *pbVar5;
  byte *pbVar6;
  byte *pbVar7;
  byte *pbVar8;
  byte *pbVar9;
  byte *pbVar10;
  byte *pbVar11;
  byte *pbVar12;
  byte *pbVar13;
  byte *pbVar14;
  byte bVar15;
  byte bVar16;
  int iVar17;
  int iVar18;

  if (param_5 < 1) {
    return 0;
  }
  iVar18 = 0;
  iVar17 = 0;
  do {
    bVar16 = *param_2;
    iVar18 = iVar18 + 1;
    pbVar1 = param_3 + 1;
    bVar15 = *param_3;
    pbVar2 = param_2 + 1;
    pbVar3 = param_2 + 2;
    pbVar4 = param_2 + 3;
    pbVar5 = param_3 + 2;
    pbVar6 = param_3 + 3;
    pbVar7 = param_2 + 4;
    pbVar8 = param_3 + 4;
    pbVar9 = param_2 + 5;
    pbVar10 = param_3 + 5;
    pbVar11 = param_2 + 6;
    pbVar12 = param_3 + 6;
    pbVar13 = param_2 + 7;
    pbVar14 = param_3 + 7;
    param_2 = param_2 + param_4;
    param_3 = param_3 + param_4;
    iVar17 = *(int *)(&DAT_007ab77c + ((uint)*pbVar4 - (uint)*pbVar6) * 4) +
             *(int *)(&DAT_007ab77c + ((uint)*pbVar3 - (uint)*pbVar5) * 4) +
             iVar17 + *(int *)(&DAT_007ab77c + ((uint)bVar16 - (uint)bVar15) * 4) +
                      *(int *)(&DAT_007ab77c + ((uint)*pbVar2 - (uint)*pbVar1) * 4) +
             *(int *)(&DAT_007ab77c + ((uint)*pbVar7 - (uint)*pbVar8) * 4) +
             *(int *)(&DAT_007ab77c + ((uint)*pbVar9 - (uint)*pbVar10) * 4) +
             *(int *)(&DAT_007ab77c + ((uint)*pbVar11 - (uint)*pbVar12) * 4) +
             *(int *)(&DAT_007ab77c + ((uint)*pbVar13 - (uint)*pbVar14) * 4);
  } while (param_5 != iVar18);
  return iVar17;
}
