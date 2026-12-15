// 功能：内部函数：作为内部辅助例程执行数据处理；调用 VectorSignedToFloat，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_002f5458
// 地址：0x2f5458
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_002f5458(uint *param_1,float *param_2)

{
  int iVar1;
  uint uVar2;
  float *pfVar3;
  float *pfVar4;
  float *pfVar5;
  code *pcVar6;
  uint uVar7;
  float *pfVar8;
  float *pfVar9;
  float *pfVar10;
  uint uVar11;
  int iVar12;
  uint in_fpscr;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  double dVar17;

  uVar2 = param_1[1];
  uVar7 = *param_1;
  uVar11 = param_1[3];
  iVar12 = 1 << (uVar7 & 0xff);
  pfVar10 = (float *)param_1[4];
  dVar17 = (double)VectorSignedToFloat(uVar2,(byte)(in_fpscr >> 0x16) & 3);
  if (uVar2 == 0) {
    (*(code *)param_1[0xd])(param_1 + 5);
    (*(code *)param_1[0xe])(param_1 + 5,param_2);
    uVar2 = param_1[1];
  }
  fVar16 = *param_2;
  iVar1 = iVar12 >> 2;
  *param_2 = fVar16 + param_2[1];
  param_2[1] = fVar16 - param_2[1];
  if (iVar12 < 8) {
    iVar12 = 0xc;
  }
  else {
    pfVar3 = param_2;
    pfVar4 = (float *)((4 << (uVar7 & 0xff)) + (int)param_2);
    pfVar8 = (float *)(uVar11 + 4);
    do {
      pfVar10 = pfVar10 + 1;
      pfVar5 = pfVar4 + -2;
      fVar16 = pfVar4[-1];
      fVar14 = (pfVar3[2] + *pfVar5) * 0.5;
      fVar13 = (pfVar3[3] + fVar16) * (float)(0.5 - dVar17);
      fVar15 = (*pfVar5 - pfVar3[2]) * (float)(0.5 - dVar17);
      pfVar3[2] = (fVar14 + fVar13 * *pfVar8) - fVar15 * *pfVar10;
      pfVar9 = pfVar8 + 1;
      fVar16 = (pfVar3[3] - fVar16) * 0.5;
      pfVar3[3] = fVar16 + fVar15 * *pfVar8 + fVar13 * *pfVar10;
      *pfVar5 = (fVar14 - fVar13 * *pfVar8) + fVar15 * *pfVar10;
      pfVar4[-1] = (fVar15 * *pfVar8 - fVar16) + fVar13 * *pfVar10;
      pfVar3 = pfVar3 + 2;
      pfVar4 = pfVar5;
      pfVar8 = pfVar9;
    } while ((float *)(uVar11 + iVar1 * 4) != pfVar9);
    iVar12 = iVar1 * 8 + 4;
  }
  fVar16 = (float)VectorSignedToFloat(param_1[2],(byte)(in_fpscr >> 0x16) & 3);
  *(float *)(iVar12 + (int)param_2) = *(float *)(iVar12 + (int)param_2) * fVar16;
  if (uVar2 == 0) {
    return;
  }
  pcVar6 = (code *)param_1[0xd];
  *param_2 = *param_2 * 0.5;
  param_2[1] = param_2[1] * 0.5;
  (*pcVar6)(param_1 + 5,param_2);
                    /* WARNING: Could not recover jumptable at 0x002f55c2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)param_1[0xe])(param_1 + 5,param_2);
  return;
}
