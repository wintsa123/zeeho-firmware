// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_000362a4
// 地址：0x362a4
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

void FUN_000362a4(int param_1,float *param_2,float *param_3)

{
  float *pfVar1;
  float *pfVar2;
  float *pfVar3;
  float *pfVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;

  fVar8 = param_2[1] + param_2[3];
  fVar17 = param_2[1] - param_2[3];
  fVar7 = *param_2 + param_2[2];
  fVar5 = param_2[4] + param_2[6];
  fVar14 = *param_2 - param_2[2];
  fVar6 = param_2[5] + param_2[7];
  fVar10 = param_2[5] - param_2[7];
  *param_2 = fVar7 + fVar5;
  param_2[1] = fVar8 + fVar6;
  fVar12 = param_2[4] - param_2[6];
  param_2[5] = fVar8 - fVar6;
  param_2[2] = fVar14 - fVar10;
  param_2[6] = fVar14 + fVar10;
  param_2[3] = fVar17 + fVar12;
  fVar6 = param_2[9] + param_2[0xb];
  param_2[7] = fVar17 - fVar12;
  fVar14 = param_2[9] - param_2[0xb];
  fVar17 = param_2[8] + param_2[10];
  fVar8 = param_2[0xc] + param_2[0xe];
  param_2[4] = fVar7 - fVar5;
  fVar10 = param_3[2];
  fVar18 = param_2[8] - param_2[10];
  fVar15 = param_2[0xc] - param_2[0xe];
  fVar7 = param_2[0xd] + param_2[0xf];
  fVar12 = param_2[0xd] - param_2[0xf];
  param_2[8] = fVar17 + fVar8;
  fVar5 = fVar14 + fVar15;
  param_2[0xd] = fVar17 - fVar8;
  fVar8 = fVar18 - fVar12;
  param_2[9] = fVar6 + fVar7;
  param_2[0xc] = fVar7 - fVar6;
  fVar18 = fVar18 + fVar12;
  param_2[0xb] = (fVar8 + fVar5) * fVar10;
  fVar15 = fVar15 - fVar14;
  param_2[10] = (fVar8 - fVar5) * fVar10;
  param_2[0xe] = (fVar15 - fVar18) * fVar10;
  param_2[0xf] = (fVar18 + fVar15) * fVar10;
  pfVar3 = param_3 + 2;
  pfVar1 = param_3;
  while( true ) {
    pfVar4 = pfVar1 + 4;
    pfVar2 = param_2 + 0x10;
    if (param_1 <= (int)pfVar4 - (int)param_3) break;
    fVar14 = pfVar3[1];
    fVar5 = *pfVar4;
    fVar6 = pfVar1[5];
    fVar15 = param_2[0x11] + param_2[0x13];
    fVar19 = *pfVar3;
    fVar13 = param_2[0x11] - param_2[0x13];
    fVar11 = param_2[0x14];
    fVar10 = fVar5 - (fVar14 + fVar14) * fVar6;
    fVar12 = (fVar14 + fVar14) * fVar5 - fVar6;
    fVar7 = fVar11 + param_2[0x16];
    fVar16 = *pfVar2 + param_2[0x12];
    fVar8 = *pfVar2 - param_2[0x12];
    fVar17 = param_2[0x15] + param_2[0x17];
    fVar9 = param_2[0x15] - param_2[0x17];
    *pfVar2 = fVar16 + fVar7;
    fVar18 = fVar15 - fVar17;
    param_2[0x11] = fVar15 + fVar17;
    fVar16 = fVar16 - fVar7;
    param_2[0x14] = fVar19 * fVar16 - fVar14 * fVar18;
    fVar7 = fVar8 - fVar9;
    param_2[0x15] = fVar14 * fVar16 + fVar19 * fVar18;
    fVar11 = fVar11 - param_2[0x16];
    fVar17 = fVar13 + fVar11;
    fVar13 = fVar13 - fVar11;
    param_2[0x13] = fVar6 * fVar7 + fVar5 * fVar17;
    fVar8 = fVar8 + fVar9;
    param_2[0x16] = fVar10 * fVar8 - fVar12 * fVar13;
    param_2[0x12] = fVar5 * fVar7 - fVar6 * fVar17;
    fVar15 = param_2[0x18] + param_2[0x1a];
    param_2[0x17] = fVar12 * fVar8 + fVar10 * fVar13;
    fVar5 = pfVar1[6];
    fVar6 = pfVar1[7];
    fVar10 = fVar5 - (fVar19 + fVar19) * fVar6;
    fVar17 = (fVar19 + fVar19) * fVar5 - fVar6;
    fVar9 = param_2[0x19] + param_2[0x1b];
    fVar16 = param_2[0x19] - param_2[0x1b];
    fVar13 = param_2[0x1c];
    fVar7 = fVar13 + param_2[0x1e];
    fVar8 = param_2[0x18] - param_2[0x1a];
    fVar12 = param_2[0x1d] + param_2[0x1f];
    fVar11 = param_2[0x1d] - param_2[0x1f];
    fVar18 = fVar15 - fVar7;
    param_2[0x18] = fVar15 + fVar7;
    fVar15 = fVar9 - fVar12;
    param_2[0x19] = fVar9 + fVar12;
    param_2[0x1c] = -(fVar19 * fVar15) + -(fVar14 * fVar18);
    fVar7 = fVar8 - fVar11;
    param_2[0x1d] = fVar19 * fVar18 - fVar14 * fVar15;
    fVar13 = fVar13 - param_2[0x1e];
    fVar12 = fVar16 + fVar13;
    fVar16 = fVar16 - fVar13;
    param_2[0x1b] = fVar6 * fVar7 + fVar5 * fVar12;
    fVar8 = fVar8 + fVar11;
    param_2[0x1e] = fVar10 * fVar8 - fVar17 * fVar16;
    param_2[0x1a] = fVar5 * fVar7 - fVar6 * fVar12;
    param_2[0x1f] = fVar17 * fVar8 + fVar10 * fVar16;
    pfVar3 = pfVar3 + 2;
    param_2 = pfVar2;
    pfVar1 = pfVar4;
  }
  return;
}
