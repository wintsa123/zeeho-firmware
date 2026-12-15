// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，返回处理结果。
// 名称：FUN_00242760
// 地址：0x242760
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

int FUN_00242760(undefined4 param_1,byte *param_2,undefined4 param_3,int param_4,int param_5)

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
  byte *pbVar32;
  int iVar33;
  byte *pbVar34;
  int iVar35;
  uint uVar36;
  int local_2c;

  if (param_5 < 2) {
    return 0;
  }
  pbVar32 = param_2 + param_4;
  iVar35 = 1;
  local_2c = 0;
  pbVar34 = pbVar32;
  uVar36 = (uint)*param_2;
  do {
    pbVar15 = pbVar32 + 1;
    pbVar16 = param_2 + 1;
    iVar35 = iVar35 + 1;
    pbVar1 = pbVar34 + 4;
    pbVar2 = param_2 + 4;
    pbVar17 = param_2 + 5;
    pbVar18 = pbVar32 + 5;
    pbVar3 = param_2 + 9;
    bVar31 = *pbVar32;
    pbVar19 = pbVar32 + 9;
    pbVar4 = pbVar34 + 8;
    iVar33 = uVar36 - bVar31;
    pbVar5 = param_2 + 8;
    pbVar20 = pbVar32 + 0xd;
    pbVar21 = param_2 + 0xc;
    pbVar22 = param_2 + 0xd;
    pbVar23 = param_2 + 2;
    pbVar6 = pbVar34 + 0xc;
    pbVar34 = pbVar34 + param_4;
    pbVar24 = pbVar32 + 2;
    pbVar25 = param_2 + 6;
    pbVar26 = param_2 + 3;
    pbVar7 = pbVar32 + 3;
    pbVar27 = pbVar32 + 6;
    pbVar8 = pbVar32 + 10;
    pbVar28 = param_2 + 10;
    pbVar9 = param_2 + 0xe;
    pbVar10 = pbVar32 + 0xe;
    pbVar11 = param_2 + 7;
    pbVar12 = param_2 + 0xb;
    pbVar29 = pbVar32 + 0xb;
    pbVar13 = pbVar32 + 7;
    pbVar30 = pbVar32 + 0xf;
    pbVar14 = param_2 + 0xf;
    param_2 = param_2 + param_4;
    pbVar32 = pbVar32 + param_4;
    local_2c = ((uint)*pbVar26 - (uint)*pbVar7) * ((uint)*pbVar26 - (uint)*pbVar7) +
               ((uint)*pbVar23 - (uint)*pbVar24) * ((uint)*pbVar23 - (uint)*pbVar24) +
               iVar33 * iVar33 +
               ((uint)*pbVar16 - (uint)*pbVar15) * ((uint)*pbVar16 - (uint)*pbVar15) + local_2c +
               ((uint)*pbVar11 - (uint)*pbVar13) * ((uint)*pbVar11 - (uint)*pbVar13) +
               ((uint)*pbVar25 - (uint)*pbVar27) * ((uint)*pbVar25 - (uint)*pbVar27) +
               ((uint)*pbVar2 - (uint)*pbVar1) * ((uint)*pbVar2 - (uint)*pbVar1) +
               ((uint)*pbVar17 - (uint)*pbVar18) * ((uint)*pbVar17 - (uint)*pbVar18) +
               ((uint)*pbVar12 - (uint)*pbVar29) * ((uint)*pbVar12 - (uint)*pbVar29) +
               ((uint)*pbVar28 - (uint)*pbVar8) * ((uint)*pbVar28 - (uint)*pbVar8) +
               ((uint)*pbVar5 - (uint)*pbVar4) * ((uint)*pbVar5 - (uint)*pbVar4) +
               ((uint)*pbVar3 - (uint)*pbVar19) * ((uint)*pbVar3 - (uint)*pbVar19) +
               ((uint)*pbVar14 - (uint)*pbVar30) * ((uint)*pbVar14 - (uint)*pbVar30) +
               ((uint)*pbVar9 - (uint)*pbVar10) * ((uint)*pbVar9 - (uint)*pbVar10) +
               ((uint)*pbVar21 - (uint)*pbVar6) * ((uint)*pbVar21 - (uint)*pbVar6) +
               ((uint)*pbVar22 - (uint)*pbVar20) * ((uint)*pbVar22 - (uint)*pbVar20);
    uVar36 = (uint)bVar31;
  } while (param_5 != iVar35);
  return local_2c;
}
