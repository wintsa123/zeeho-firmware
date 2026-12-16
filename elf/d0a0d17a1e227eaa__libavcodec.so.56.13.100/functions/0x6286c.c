// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x200、0x100、0x980。
// 名称：FUN_0006286c
// 地址：0x6286c
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_0006286c(undefined4 *param_1,float *param_2,float *param_3,int param_4)

{
  float fVar1;
  float *pfVar2;
  float *pfVar3;
  float *pfVar4;
  float *pfVar5;
  float *pfVar6;
  float *pfVar7;
  float *pfVar8;
  float *pfVar9;
  float *pfVar10;
  float *pfVar11;
  float *pfVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;

  if (param_4 == 0) {
    pfVar2 = param_3 + 0x200;
    pfVar3 = param_3 + 0x100;
    pfVar4 = param_3;
    pfVar6 = param_2;
    pfVar7 = param_2 + 0x980;
    do {
      pfVar8 = pfVar4 + 2;
      *pfVar6 = *pfVar4 + pfVar4[0x40] + pfVar4[0x80] + pfVar4[0xc0] + *pfVar3 + pfVar3[0x40];
      *pfVar7 = pfVar4[1] + pfVar4[0x41] + pfVar4[0x81] + pfVar4[0xc1] + pfVar3[1] + pfVar3[0x41];
      pfVar6[1] = pfVar3[0x80] + pfVar3[0xc0];
      pfVar7[1] = pfVar3[0x81] + pfVar3[0xc1];
      pfVar6[2] = *pfVar2 + pfVar2[0x40];
      pfVar7[2] = pfVar2[1] + pfVar2[0x41];
      pfVar2 = pfVar2 + 2;
      pfVar3 = pfVar3 + 2;
      pfVar4 = pfVar8;
      pfVar6 = pfVar6 + 0x40;
      pfVar7 = pfVar7 + 0x40;
    } while (param_3 + 0x40 != pfVar8);
                    /* WARNING: Could not recover jumptable at 0x00062d52. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)*param_1)(param_2,param_3 + 0x1c0,3,0x20);
    return;
  }
  fVar1 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  pfVar2 = param_2 + 0x980;
  pfVar3 = param_2;
  pfVar4 = param_3 + 0x100;
  pfVar6 = param_3;
  pfVar7 = param_3 + 0x700;
  pfVar8 = param_3 + 0x600;
  pfVar9 = param_3 + 0x300;
  pfVar10 = param_3 + 0x200;
  pfVar11 = param_3 + 0x500;
  pfVar12 = param_3 + 0x400;
  do {
    *pfVar3 = 0.0;
    pfVar3[1] = fVar1;
    pfVar3[2] = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    pfVar3[3] = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    pfVar5 = pfVar4 + 2;
    pfVar3[3] = 0.0;
    pfVar3[4] = fVar1;
    *pfVar2 = 0.0;
    pfVar2[1] = fVar1;
    pfVar2[2] = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    pfVar2[3] = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    pfVar2[3] = 0.0;
    pfVar2[4] = fVar1;
    fVar15 = *pfVar6;
    fVar14 = *pfVar3;
    *pfVar3 = fVar14 + fVar15;
    fVar13 = pfVar6[1];
    fVar16 = *pfVar2;
    *pfVar2 = fVar16 + fVar13;
    fVar14 = fVar14 + fVar15 + pfVar6[0x40];
    *pfVar3 = fVar14;
    fVar13 = fVar16 + fVar13 + pfVar6[0x41];
    *pfVar2 = fVar13;
    fVar14 = fVar14 + pfVar6[0x80];
    *pfVar3 = fVar14;
    fVar13 = fVar13 + pfVar6[0x81];
    *pfVar2 = fVar13;
    fVar14 = fVar14 + pfVar6[0xc0];
    *pfVar3 = fVar14;
    fVar13 = fVar13 + pfVar6[0xc1];
    *pfVar2 = fVar13;
    fVar14 = fVar14 + *pfVar4;
    *pfVar3 = fVar14;
    fVar13 = fVar13 + pfVar4[1];
    *pfVar2 = fVar13;
    fVar14 = fVar14 + pfVar4[0x40];
    *pfVar3 = fVar14;
    fVar13 = fVar13 + pfVar4[0x41];
    *pfVar2 = fVar13;
    fVar14 = fVar14 + pfVar4[0x80];
    *pfVar3 = fVar14;
    fVar13 = fVar13 + pfVar4[0x81];
    *pfVar2 = fVar13;
    fVar14 = fVar14 + pfVar4[0xc0];
    *pfVar3 = fVar14;
    fVar13 = fVar13 + pfVar4[0xc1];
    *pfVar2 = fVar13;
    fVar14 = fVar14 + *pfVar10;
    *pfVar3 = fVar14;
    fVar13 = fVar13 + pfVar10[1];
    *pfVar2 = fVar13;
    fVar14 = fVar14 + pfVar10[0x40];
    *pfVar3 = fVar14;
    fVar13 = fVar13 + pfVar10[0x41];
    *pfVar2 = fVar13;
    fVar14 = fVar14 + pfVar10[0x80];
    *pfVar3 = fVar14;
    fVar13 = fVar13 + pfVar10[0x81];
    *pfVar2 = fVar13;
    *pfVar3 = pfVar10[0xc0] + fVar14;
    *pfVar2 = pfVar10[0xc1] + fVar13;
    fVar15 = *pfVar9;
    fVar14 = pfVar3[1];
    pfVar3[1] = fVar14 + fVar15;
    fVar13 = pfVar9[1];
    fVar16 = pfVar2[1];
    pfVar2[1] = fVar16 + fVar13;
    fVar14 = fVar14 + fVar15 + pfVar9[0x40];
    pfVar3[1] = fVar14;
    fVar13 = fVar16 + fVar13 + pfVar9[0x41];
    pfVar2[1] = fVar13;
    fVar14 = fVar14 + pfVar9[0x80];
    pfVar3[1] = fVar14;
    fVar13 = fVar13 + pfVar9[0x81];
    pfVar2[1] = fVar13;
    fVar14 = fVar14 + pfVar9[0xc0];
    pfVar3[1] = fVar14;
    fVar13 = fVar13 + pfVar9[0xc1];
    pfVar2[1] = fVar13;
    fVar14 = fVar14 + *pfVar12;
    pfVar3[1] = fVar14;
    fVar13 = fVar13 + pfVar12[1];
    pfVar2[1] = fVar13;
    fVar14 = fVar14 + pfVar12[0x40];
    pfVar3[1] = fVar14;
    fVar13 = fVar13 + pfVar12[0x41];
    pfVar2[1] = fVar13;
    fVar14 = fVar14 + pfVar12[0x80];
    pfVar3[1] = fVar14;
    fVar13 = fVar13 + pfVar12[0x81];
    pfVar2[1] = fVar13;
    pfVar3[1] = pfVar12[0xc0] + fVar14;
    pfVar2[1] = pfVar12[0xc1] + fVar13;
    pfVar3[2] = pfVar3[2] + *pfVar11;
    pfVar2[2] = pfVar2[2] + pfVar11[1];
    pfVar3[3] = pfVar3[3] + *pfVar8;
    pfVar2[3] = pfVar2[3] + pfVar8[1];
    pfVar3[4] = pfVar3[4] + *pfVar7;
    pfVar2[4] = pfVar2[4] + pfVar7[1];
    pfVar3[2] = pfVar3[2] + pfVar11[0x40];
    pfVar2[2] = pfVar2[2] + pfVar11[0x41];
    pfVar3[3] = pfVar3[3] + pfVar8[0x40];
    pfVar2[3] = pfVar2[3] + pfVar8[0x41];
    pfVar3[4] = pfVar3[4] + pfVar7[0x40];
    pfVar2[4] = pfVar2[4] + pfVar7[0x41];
    pfVar3[2] = pfVar3[2] + pfVar11[0x80];
    pfVar2[2] = pfVar2[2] + pfVar11[0x81];
    pfVar3[3] = pfVar3[3] + pfVar8[0x80];
    pfVar2[3] = pfVar2[3] + pfVar8[0x81];
    pfVar3[4] = pfVar3[4] + pfVar7[0x80];
    pfVar2[4] = pfVar2[4] + pfVar7[0x81];
    pfVar3[2] = pfVar3[2] + pfVar11[0xc0];
    pfVar2[2] = pfVar2[2] + pfVar11[0xc1];
    pfVar3[3] = pfVar3[3] + pfVar8[0xc0];
    pfVar2[3] = pfVar2[3] + pfVar8[0xc1];
    pfVar3[4] = pfVar3[4] + pfVar7[0xc0];
    pfVar2[4] = pfVar2[4] + pfVar7[0xc1];
    pfVar2 = pfVar2 + 0x40;
    pfVar3 = pfVar3 + 0x40;
    pfVar4 = pfVar5;
    pfVar6 = pfVar6 + 2;
    pfVar7 = pfVar7 + 2;
    pfVar8 = pfVar8 + 2;
    pfVar9 = pfVar9 + 2;
    pfVar10 = pfVar10 + 2;
    pfVar11 = pfVar11 + 2;
    pfVar12 = pfVar12 + 2;
  } while (param_3 + 0x140 != pfVar5);
                    /* WARNING: Could not recover jumptable at 0x00062c74. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*param_1)(param_2,param_3 + 0x6c0,5,0x20);
  return;
}
