// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000840e8、__stack_chk_fail，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00084148
// 地址：0x84148
// 组件：gocsdk
// 反编译器：Ghidra 12.2

/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_00084148(float *param_1,float *param_2,float *param_3,double *param_4,double *param_5,
                 int param_6)

{
  float *pfVar1;
  float *pfVar2;
  float *pfVar3;
  float fVar4;
  float *pfVar5;
  float *pfVar6;
  float *pfVar7;
  float *pfVar8;
  float *pfVar9;
  int iVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float local_1eec;
  undefined4 uStack_1ee8;
  undefined4 local_1ee4;
  undefined4 local_1ee0;
  float local_1edc [4];
  float local_1ecc [4];
  float local_1ebc [478];
  float fStack_1744;
  float afStack_1740 [241];
  float afStack_137c [252];
  float local_f8c [24];
  float afStack_f2c [216];
  float afStack_bcc [23];
  float local_b70 [229];
  float local_7dc [23];
  float local_780 [240];
  float local_3c0 [229];
  int local_2c;

  pfVar7 = local_1ebc;
  pfVar2 = param_1 + 0x1e0;
  local_2c = __stack_chk_guard;
  fVar4 = *(float *)(param_6 + 0x314);
  fVar15 = *(float *)(param_6 + 0x310);
  while( true ) {
    fVar13 = *param_1;
    param_1 = param_1 + 1;
    *(float *)(param_6 + 0x314) = fVar15;
    fVar14 = (fVar13 - fVar15 * -1.9489596) - fVar4 * 0.94984514;
    *(float *)(param_6 + 0x310) = fVar14;
    *pfVar7 = fVar13 + fVar15 * -0.05101826 + fVar4 * 0.05015484;
    pfVar7 = pfVar7 + 1;
    if (param_1 == pfVar2) break;
    fVar4 = fVar15;
    fVar15 = fVar14;
  }
  pfVar6 = afStack_1740 + 1;
  local_1eec = 0.0;
  uStack_1ee8 = 0;
  local_1ee4 = 0;
  local_1ee0 = 0;
  pfVar2 = afStack_1740;
  pfVar7 = pfVar6;
  do {
    pfVar9 = pfVar7 + 1;
    *pfVar7 = *pfVar2;
    pfVar2 = pfVar2 + -2;
    pfVar7 = pfVar9;
  } while (pfVar9 != afStack_137c);
  pfVar9 = local_f8c;
  FUN_000840e8(pfVar6,WebRtcIsac_kCompositeApFactorsFloat,0xf0,4,&local_1eec);
  pfVar7 = local_b70 + 1;
  pfVar2 = pfVar6;
  do {
    pfVar7 = pfVar7 + -1;
    *pfVar7 = *pfVar2;
    pfVar2 = pfVar2 + 1;
  } while (pfVar7 != afStack_f2c);
  local_1edc[1] = (float)uStack_1ee8;
  local_1edc[0] = local_1eec;
  local_1edc[2] = (float)local_1ee4;
  local_1edc[3] = (float)local_1ee0;
  FUN_000840e8((float *)(param_6 + 0x240),WebRtcIsac_kCompositeApFactorsFloat,0x18,4,&local_1eec);
  pfVar3 = afStack_f2c;
  pfVar2 = (float *)(param_6 + 0x240);
  pfVar7 = afStack_1740;
  do {
    fVar4 = *pfVar7;
    pfVar3 = pfVar3 + -1;
    *pfVar3 = *pfVar2;
    *pfVar2 = fVar4;
    pfVar2 = pfVar2 + 1;
    pfVar7 = pfVar7 + -2;
  } while (pfVar3 != pfVar9);
  local_1eec = 0.0;
  uStack_1ee8 = 0;
  local_1ee4 = 0;
  local_1ee0 = 0;
  pfVar2 = &fStack_1744;
  pfVar7 = pfVar6;
  do {
    pfVar3 = pfVar7 + 1;
    *pfVar7 = *pfVar2;
    pfVar2 = pfVar2 + -2;
    pfVar7 = pfVar3;
  } while (pfVar3 != afStack_137c);
  FUN_000840e8(pfVar6,WebRtcIsac_kCompositeApFactorsFloat,0xf0,4,&local_1eec);
  pfVar7 = local_7dc;
  pfVar2 = local_3c0 + 1;
  do {
    pfVar2 = pfVar2 + -1;
    *pfVar2 = *pfVar6;
    pfVar6 = pfVar6 + 1;
  } while (pfVar2 != local_780 + 1);
  pfVar3 = local_780 + 1;
  local_1ecc[0] = local_1eec;
  local_1ecc[1] = (float)uStack_1ee8;
  local_1ecc[2] = (float)local_1ee4;
  local_1ecc[3] = (float)local_1ee0;
  FUN_000840e8((float *)(param_6 + 0x2a0),WebRtcIsac_kCompositeApFactorsFloat,0x18,4,&local_1eec);
  pfVar2 = (float *)(param_6 + 0x2a0);
  pfVar6 = &fStack_1744;
  do {
    fVar4 = *pfVar6;
    pfVar3 = pfVar3 + -1;
    *pfVar3 = *pfVar2;
    *pfVar2 = fVar4;
    pfVar2 = pfVar2 + 1;
    pfVar6 = pfVar6 + -2;
  } while (pfVar3 != pfVar7);
  iVar10 = 0;
  pfVar2 = (float *)(param_6 + 0x210);
  pfVar6 = (float *)(param_6 + 0x200);
  do {
    fVar4 = *pfVar2;
    pfVar1 = (float *)(WebRtcIsac_kTransform1Float + iVar10);
    fVar15 = *pfVar6;
    pfVar5 = (float *)(WebRtcIsac_kTransform2Float + iVar10);
    pfVar3 = local_1ecc;
    pfVar8 = local_1edc;
    do {
      fVar13 = *pfVar8;
      pfVar8 = pfVar8 + 1;
      fVar14 = *pfVar1;
      pfVar1 = pfVar1 + 1;
      fVar11 = *pfVar3;
      pfVar3 = pfVar3 + 1;
      fVar12 = *pfVar5;
      pfVar5 = pfVar5 + 1;
      fVar15 = fVar15 + fVar13 * fVar14;
      fVar4 = fVar4 + fVar11 * fVar12;
    } while (pfVar8 != local_1ecc);
    iVar10 = iVar10 + 8;
    *pfVar6 = fVar15;
    pfVar6 = pfVar6 + 1;
    *pfVar2 = fVar4;
    pfVar2 = pfVar2 + 1;
  } while (iVar10 != 0x10);
  FUN_000840e8(pfVar9,&WebRtcIsac_kUpperApFactorsFloat,0xf0,2,(float *)(param_6 + 0x200));
  FUN_000840e8(pfVar7,&WebRtcIsac_kLowerApFactorsFloat,0xf0,2,(float *)(param_6 + 0x210));
  pfVar2 = pfVar7;
  pfVar6 = pfVar9;
  do {
    fVar4 = *pfVar6;
    pfVar6 = pfVar6 + 1;
    fVar15 = *pfVar2;
    pfVar2 = pfVar2 + 1;
    *param_2 = (fVar4 + fVar15) * 0.5;
    param_2 = param_2 + 1;
    *param_3 = (fVar4 - fVar15) * 0.5;
    param_3 = param_3 + 1;
  } while (pfVar6 != afStack_bcc);
  pfVar2 = pfVar7;
  pfVar6 = pfVar9;
  pfVar3 = local_1ebc + 1;
  do {
    pfVar8 = pfVar3 + 2;
    fVar4 = pfVar3[-1];
    *pfVar6 = *pfVar3;
    *pfVar2 = fVar4;
    pfVar2 = pfVar2 + 1;
    pfVar6 = pfVar6 + 1;
    pfVar3 = pfVar8;
  } while (pfVar8 != afStack_1740 + 2);
  FUN_000840e8(pfVar9,&WebRtcIsac_kUpperApFactorsFloat,0xf0,2,param_6 + 0x220);
  FUN_000840e8(pfVar7,&WebRtcIsac_kLowerApFactorsFloat,0xf0,2,param_6 + 0x230);
  do {
    fVar4 = *pfVar9;
    pfVar9 = pfVar9 + 1;
    fVar15 = *pfVar7;
    pfVar7 = pfVar7 + 1;
    *param_4 = (double)((fVar4 + fVar15) * 0.5);
    param_4 = param_4 + 1;
    *param_5 = (double)((fVar4 - fVar15) * 0.5);
    param_5 = param_5 + 1;
  } while (afStack_bcc != pfVar9);
  if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
