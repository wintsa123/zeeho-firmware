// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_007ab77c，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00240840
// 地址：0x240840
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

int FUN_00240840(undefined4 param_1,byte *param_2,byte *param_3,int param_4,int param_5)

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
  byte *pbVar15;
  byte *pbVar16;
  byte *pbVar17;
  byte *pbVar18;
  byte *pbVar19;
  byte *pbVar20;
  byte *pbVar21;
  byte *pbVar22;
  byte *pbVar23;
  byte *pbVar24;
  byte *pbVar25;
  byte *pbVar26;
  byte *pbVar27;
  byte *pbVar28;
  byte *pbVar29;
  byte *pbVar30;
  byte bVar31;
  byte bVar32;
  int iVar33;
  int iVar34;

  if (param_5 < 1) {
    return 0;
  }
  iVar34 = 0;
  iVar33 = 0;
  do {
    bVar31 = *param_2;
    iVar34 = iVar34 + 1;
    pbVar14 = param_3 + 1;
    bVar32 = *param_3;
    pbVar15 = param_2 + 1;
    pbVar1 = param_2 + 2;
    pbVar16 = param_3 + 2;
    pbVar2 = param_2 + 3;
    pbVar17 = param_3 + 3;
    pbVar18 = param_3 + 4;
    pbVar3 = param_2 + 4;
    pbVar4 = param_3 + 5;
    pbVar19 = param_3 + 6;
    pbVar5 = param_2 + 5;
    pbVar6 = param_2 + 6;
    pbVar20 = param_3 + 7;
    pbVar21 = param_3 + 8;
    pbVar7 = param_2 + 7;
    pbVar22 = param_2 + 8;
    pbVar8 = param_2 + 9;
    pbVar23 = param_3 + 9;
    pbVar9 = param_2 + 10;
    pbVar10 = param_3 + 10;
    pbVar24 = param_2 + 0xb;
    pbVar25 = param_3 + 0xb;
    pbVar26 = param_3 + 0xc;
    pbVar11 = param_2 + 0xc;
    pbVar12 = param_2 + 0xe;
    pbVar27 = param_3 + 0xd;
    pbVar28 = param_2 + 0xd;
    pbVar29 = param_3 + 0xe;
    pbVar30 = param_2 + 0xf;
    pbVar13 = param_3 + 0xf;
    param_2 = param_2 + param_4;
    param_3 = param_3 + param_4;
    iVar33 = *(int *)(&DAT_007ab77c + ((uint)*pbVar24 - (uint)*pbVar25) * 4) +
             *(int *)(&DAT_007ab77c + ((uint)*pbVar5 - (uint)*pbVar4) * 4) +
             *(int *)(&DAT_007ab77c + ((uint)*pbVar3 - (uint)*pbVar18) * 4) +
             *(int *)(&DAT_007ab77c + ((uint)bVar31 - (uint)bVar32) * 4) +
             *(int *)(&DAT_007ab77c + ((uint)*pbVar15 - (uint)*pbVar14) * 4) + iVar33 +
             *(int *)(&DAT_007ab77c + ((uint)*pbVar1 - (uint)*pbVar16) * 4) +
             *(int *)(&DAT_007ab77c + ((uint)*pbVar2 - (uint)*pbVar17) * 4) +
             *(int *)(&DAT_007ab77c + ((uint)*pbVar6 - (uint)*pbVar19) * 4) +
             *(int *)(&DAT_007ab77c + ((uint)*pbVar7 - (uint)*pbVar20) * 4) +
             *(int *)(&DAT_007ab77c + ((uint)*pbVar22 - (uint)*pbVar21) * 4) +
             *(int *)(&DAT_007ab77c + ((uint)*pbVar8 - (uint)*pbVar23) * 4) +
             *(int *)(&DAT_007ab77c + ((uint)*pbVar9 - (uint)*pbVar10) * 4) +
             *(int *)(&DAT_007ab77c + ((uint)*pbVar11 - (uint)*pbVar26) * 4) +
             *(int *)(&DAT_007ab77c + ((uint)*pbVar28 - (uint)*pbVar27) * 4) +
             *(int *)(&DAT_007ab77c + ((uint)*pbVar12 - (uint)*pbVar29) * 4) +
             *(int *)(&DAT_007ab77c + ((uint)*pbVar30 - (uint)*pbVar13) * 4);
  } while (param_5 != iVar34);
  return iVar33;
}
