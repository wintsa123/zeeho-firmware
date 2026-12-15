// 功能：对 128 点浮点实数谱执行逆向 RDFT：执行反向旋转因子处理、位反转和分组蝶形合成。
// 名称：aec_rdft_inverse_128
// 地址：0x81048
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

/* aec_rdft_inverse_128(float*) */

void aec_rdft_inverse_128(float *param_1)

{
  float *pfVar1;
  float *pfVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;

  fVar9 = (*param_1 - param_1[1]) * 0.5;
  param_1[1] = fVar9;
  *param_1 = *param_1 - fVar9;
  (*rftbsub_128)();
  FUN_0007ff78(param_1);
  (*cft1st_128)();
  (*cftmdl_128)(param_1);
  pfVar1 = param_1;
  do {
    pfVar2 = pfVar1 + 2;
    fVar7 = -pfVar1[1] - pfVar1[0x21];
    fVar10 = pfVar1[0x21] - pfVar1[1];
    fVar9 = pfVar1[0x41] + pfVar1[0x61];
    fVar5 = pfVar1[0x41] - pfVar1[0x61];
    fVar4 = *pfVar1 - pfVar1[0x20];
    fVar8 = *pfVar1 + pfVar1[0x20];
    fVar3 = pfVar1[0x40] + pfVar1[0x60];
    fVar6 = pfVar1[0x40] - pfVar1[0x60];
    pfVar1[1] = fVar7 - fVar9;
    pfVar1[0x41] = fVar7 + fVar9;
    *pfVar1 = fVar8 + fVar3;
    pfVar1[0x20] = fVar4 - fVar5;
    pfVar1[0x60] = fVar4 + fVar5;
    pfVar1[0x21] = fVar10 - fVar6;
    pfVar1[0x40] = fVar8 - fVar3;
    pfVar1[0x61] = fVar10 + fVar6;
    pfVar1 = pfVar2;
  } while (param_1 + 0x20 != pfVar2);
  return;
}
