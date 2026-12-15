// 功能：内部函数：作为内部辅助例程执行数据处理；调用 block、FUN_0007cb4c、VectorSignedToFloat、sincosf、SQRT，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00054e2c
// 地址：0x54e2c
// 组件：gocsdk
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0005513c) */
/* WARNING: Removing unreachable block (ram,0x00055124) */
/* WARNING: Removing unreachable block (ram,0x00055130) */
/* WARNING: Removing unreachable block (ram,0x00055148) */

void FUN_00054e2c(int param_1,float *param_2,int param_3,float *param_4,float *param_5)

{
  short *psVar1;
  float *pfVar2;
  float *pfVar3;
  float *pfVar4;
  float *pfVar5;
  float *pfVar6;
  float *pfVar7;
  uint in_fpscr;
  float fVar8;
  float fVar9;
  float fVar10;
  double local_3e0;
  double local_3d8;
  float local_3d0;
  float local_3cc;
  short sStack_3c6;
  short local_3c4 [64];
  float local_344 [64];
  float local_244 [130];
  int local_3c;
  float fStack_38;

  pfVar3 = local_344;
  local_3c = __stack_chk_guard;
  FUN_0007cb4c(local_3c4,0x40,param_1 + 0xd8ac);
  psVar1 = &sStack_3c6;
  pfVar2 = pfVar3;
  do {
    psVar1 = psVar1 + 1;
    fVar9 = (float)VectorSignedToFloat((int)*psVar1,(byte)(in_fpscr >> 0x16) & 3);
    *pfVar2 = fVar9 * 3.0517578e-05;
    pfVar2 = pfVar2 + 1;
  } while (pfVar2 != local_244);
  local_244[0] = 0.0;
  local_244[1] = 0.0;
  pfVar6 = local_244 + 3;
  pfVar7 = pfVar3;
  pfVar2 = param_4;
  do {
    pfVar2 = pfVar2 + 1;
    fVar9 = *pfVar7;
    pfVar7 = pfVar7 + 1;
    sincosf(fVar9 * 6.2831855,&local_3cc,&local_3d0);
    fVar9 = *pfVar2;
    pfVar6[-1] = local_3d0 * SQRT(fVar9);
    pfVar5 = pfVar6 + 2;
    *pfVar6 = -(SQRT(fVar9) * local_3cc);
    pfVar6 = pfVar5;
  } while (pfVar5 != &fStack_38);
  pfVar5 = local_244 + 1;
  pfVar7 = param_2 + 0x41;
  local_244[0x81] = 0.0;
  pfVar2 = pfVar5;
  pfVar6 = param_5;
  do {
    fVar9 = *pfVar6;
    pfVar6 = pfVar6 + 1;
    fVar9 = 1.0 - fVar9 * fVar9;
    if (fVar9 <= 0.0) {
      fVar9 = 0.0;
    }
    pfVar4 = pfVar2 + 2;
    fVar8 = *pfVar2;
    *param_2 = *param_2 + SQRT(fVar9) * pfVar2[-1];
    param_2 = param_2 + 1;
    *pfVar7 = *pfVar7 + SQRT(fVar9) * fVar8;
    pfVar7 = pfVar7 + 1;
    pfVar2 = pfVar4;
  } while (&fStack_38 != pfVar4);
  if (1 < *(uint *)(param_1 + 0xd8a8)) {
    fVar9 = 0.0;
    pfVar2 = param_4 + 0x20;
    do {
      fVar8 = *pfVar2;
      pfVar2 = pfVar2 + 1;
      fVar9 = fVar9 + SQRT(fVar8);
    } while (pfVar2 != param_4 + 0x41);
    pfVar2 = param_5 + 0x20;
    fVar8 = 0.0;
    do {
      fVar10 = *pfVar2;
      pfVar2 = pfVar2 + 1;
      fVar10 = 1.0 - fVar10 * fVar10;
      if (fVar10 <= 0.0) {
        fVar10 = 0.0;
      }
      fVar8 = fVar8 + SQRT(fVar10);
    } while (pfVar2 != param_5 + 0x41);
    local_244[0] = 0.0;
    local_244[1] = 0.0;
    pfVar2 = local_244 + 3;
    do {
      fVar10 = *pfVar3;
      pfVar3 = pfVar3 + 1;
      sincos((double)(fVar10 * 6.2831855),&local_3d8,&local_3e0);
      pfVar2[-1] = (float)local_3e0 * (fVar9 / 33.0);
      pfVar6 = pfVar2 + 2;
      *pfVar2 = (float)local_3d8 * -(fVar9 / 33.0);
      pfVar2 = pfVar6;
    } while (&fStack_38 != pfVar6);
    local_244[0x81] = 0.0;
    pfVar2 = (float *)(param_3 + 4);
    do {
      pfVar3 = pfVar5 + -1;
      fVar9 = *pfVar5;
      pfVar5 = pfVar5 + 2;
      pfVar2[-1] = *pfVar3 * (fVar8 / 33.0);
      pfVar3 = pfVar2 + 2;
      *pfVar2 = fVar9 * (fVar8 / 33.0);
      pfVar2 = pfVar3;
    } while (pfVar3 != (float *)(param_3 + 0x20c));
  }
  local_244[0x81] = 0.0;
  if (local_3c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
