// 功能：对 128 点浮点实数序列执行正向 RDFT：先位反转，再执行一阶和分组蝶形及正弦后处理。
// 名称：aec_rdft_forward_128
// 地址：0x80f68
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

/* aec_rdft_forward_128(float*) */

void aec_rdft_forward_128(float *param_1)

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

  FUN_0007ff78();
  (*cft1st_128)();
  (*cftmdl_128)(param_1);
  pfVar1 = param_1;
  do {
    pfVar2 = pfVar1 + 2;
    fVar5 = *pfVar1 + pfVar1[0x20];
    fVar9 = *pfVar1 - pfVar1[0x20];
    fVar3 = pfVar1[0x40] + pfVar1[0x60];
    fVar8 = pfVar1[0x40] - pfVar1[0x60];
    fVar4 = pfVar1[0x41] - pfVar1[0x61];
    fVar7 = pfVar1[0x41] + pfVar1[0x61];
    fVar6 = pfVar1[1] + pfVar1[0x21];
    fVar10 = pfVar1[1] - pfVar1[0x21];
    *pfVar1 = fVar5 + fVar3;
    pfVar1[0x40] = fVar5 - fVar3;
    pfVar1[0x20] = fVar9 - fVar4;
    pfVar1[0x60] = fVar9 + fVar4;
    pfVar1[1] = fVar6 + fVar7;
    pfVar1[0x21] = fVar10 + fVar8;
    pfVar1[0x41] = fVar6 - fVar7;
    pfVar1[0x61] = fVar10 - fVar8;
    pfVar1 = pfVar2;
  } while (param_1 + 0x20 != pfVar2);
  (*rftfsub_128)(param_1);
  fVar3 = *param_1;
  *param_1 = fVar3 + param_1[1];
  param_1[1] = fVar3 - param_1[1];
  return;
}
