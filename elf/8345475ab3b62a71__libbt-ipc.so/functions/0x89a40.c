// 功能：执行复数 FFT 首级基数-4 蝶形：对 4 组复数做加减和旋转因子乘法。
// 名称：FUN_00089a40
// 地址：0x89a40
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void FUN_00089a40(int param_1,float *param_2,float *param_3)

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
  float fVar20;

  fVar12 = param_2[0xb];
  fVar5 = param_2[9] - fVar12;
  fVar7 = param_2[8] - param_2[10];
  fVar18 = *param_2 + param_2[2];
  fVar11 = param_2[0xc] - param_2[0xe];
  fVar16 = *param_2 - param_2[2];
  fVar14 = param_2[0xd] - param_2[0xf];
  fVar8 = param_2[4] + param_2[6];
  fVar17 = param_2[4] - param_2[6];
  fVar9 = param_2[1] + param_2[3];
  fVar13 = param_2[1] - param_2[3];
  fVar6 = param_2[5] + param_2[7];
  fVar10 = param_2[5] - param_2[7];
  fVar15 = fVar7 - fVar14;
  fVar7 = fVar7 + fVar14;
  fVar14 = fVar5 + fVar11;
  fVar11 = fVar11 - fVar5;
  *param_2 = fVar18 + fVar8;
  param_2[4] = fVar18 - fVar8;
  param_2[1] = fVar9 + fVar6;
  param_2[2] = fVar16 - fVar10;
  param_2[5] = fVar9 - fVar6;
  param_2[6] = fVar16 + fVar10;
  param_2[3] = fVar13 + fVar17;
  param_2[7] = fVar13 - fVar17;
  fVar5 = param_3[2];
  fVar8 = param_2[8] + param_2[10];
  param_2[0xb] = (fVar15 + fVar14) * fVar5;
  fVar6 = param_2[0xc] + param_2[0xe];
  fVar12 = param_2[9] + fVar12;
  param_2[10] = (fVar15 - fVar14) * fVar5;
  fVar14 = param_2[0xd] + param_2[0xf];
  param_2[8] = fVar8 + fVar6;
  param_2[0xe] = (fVar11 - fVar7) * fVar5;
  param_2[9] = fVar12 + fVar14;
  param_2[0xd] = fVar8 - fVar6;
  param_2[0xc] = fVar14 - fVar12;
  param_2[0xf] = (fVar7 + fVar11) * fVar5;
  if (0x10 < param_1) {
    pfVar1 = (float *)((int)param_3 + (param_1 - 0x11U & 0xfffffff0) + 0x10);
    pfVar3 = param_3;
    do {
      fVar7 = param_3[3];
      pfVar4 = pfVar3 + 4;
      param_3 = param_3 + 2;
      pfVar2 = param_2 + 0x10;
      fVar15 = pfVar3[5];
      fVar5 = *pfVar4;
      fVar11 = -fVar15 + (fVar7 + fVar7) * fVar5;
      fVar17 = *param_3;
      fVar10 = param_2[0x11] - param_2[0x13];
      fVar8 = *pfVar2 - param_2[0x12];
      fVar13 = param_2[0x11] + param_2[0x13];
      fVar9 = param_2[0x14] - param_2[0x16];
      fVar6 = param_2[0x14] + param_2[0x16];
      fVar12 = *pfVar2 + param_2[0x12];
      fVar14 = param_2[0x15] - param_2[0x17];
      fVar20 = fVar10 - fVar9;
      fVar18 = fVar8 + fVar14;
      fVar19 = fVar5 + -(fVar7 + fVar7) * fVar15;
      fVar8 = fVar8 - fVar14;
      fVar10 = fVar10 + fVar9;
      fVar14 = param_2[0x15] + param_2[0x17];
      fVar16 = fVar12 - fVar6;
      param_2[0x17] = fVar11 * fVar18 + fVar19 * fVar20;
      fVar9 = fVar13 - fVar14;
      param_2[0x13] = fVar15 * fVar8 + fVar5 * fVar10;
      param_2[0x12] = -(fVar10 * fVar15) + fVar5 * fVar8;
      param_2[0x15] = fVar7 * fVar16 + fVar17 * fVar9;
      param_2[0x14] = -(fVar9 * fVar7) + fVar17 * fVar16;
      param_2[0x16] = -(fVar20 * fVar11) + fVar19 * fVar18;
      *pfVar2 = fVar12 + fVar6;
      param_2[0x11] = fVar13 + fVar14;
      fVar16 = pfVar3[7];
      fVar9 = pfVar3[6];
      fVar15 = -fVar16 + (fVar17 + fVar17) * fVar9;
      fVar5 = param_2[0x1c] - param_2[0x1e];
      fVar10 = param_2[0x18] + param_2[0x1a];
      fVar13 = param_2[0x19] - param_2[0x1b];
      fVar11 = param_2[0x19] + param_2[0x1b];
      fVar14 = param_2[0x1c] + param_2[0x1e];
      fVar6 = param_2[0x1d] - param_2[0x1f];
      fVar12 = param_2[0x18] - param_2[0x1a];
      fVar8 = param_2[0x1d] + param_2[0x1f];
      fVar20 = fVar13 - fVar5;
      fVar18 = fVar12 + fVar6;
      fVar13 = fVar13 + fVar5;
      fVar12 = fVar12 - fVar6;
      fVar5 = fVar10 - fVar14;
      fVar6 = fVar11 - fVar8;
      fVar19 = fVar9 + -(fVar17 + fVar17) * fVar16;
      param_2[0x18] = fVar10 + fVar14;
      param_2[0x19] = fVar11 + fVar8;
      param_2[0x1c] = -(fVar6 * fVar17) + -fVar7 * fVar5;
      param_2[0x1e] = -(fVar20 * fVar15) + fVar19 * fVar18;
      param_2[0x1f] = fVar15 * fVar18 + fVar19 * fVar20;
      param_2[0x1d] = fVar17 * fVar5 + -fVar7 * fVar6;
      param_2[0x1a] = -(fVar13 * fVar16) + fVar9 * fVar12;
      param_2[0x1b] = fVar16 * fVar12 + fVar9 * fVar13;
      param_2 = pfVar2;
      pfVar3 = pfVar4;
    } while (pfVar1 != pfVar4);
  }
  return;
}
