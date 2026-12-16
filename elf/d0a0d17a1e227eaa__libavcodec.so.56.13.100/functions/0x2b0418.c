// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_002b0210，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_002b0418
// 地址：0x2b0418
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_002b0418(float param_1,undefined4 *param_2,int param_3,float *param_4,int param_5)

{
  float *pfVar1;
  int iVar2;
  float *pfVar3;
  float *pfVar4;
  float *pfVar5;
  float *pfVar6;
  int iVar7;
  int iVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;

  iVar8 = param_2[2];
  pfVar1 = param_4 + param_5 * (param_2[1] + -1);
  if (iVar8 < 1) {
    FUN_002b0210(param_2,param_3,param_2[3],*param_2,1);
    return;
  }
  iVar2 = param_2[4];
  pfVar4 = (float *)param_2[3];
  pfVar3 = pfVar4;
  pfVar6 = (float *)(iVar2 + 4);
  do {
    fVar12 = *pfVar6;
    pfVar5 = pfVar6 + 2;
    fVar13 = *param_4;
    param_4 = param_4 + param_5 * 2;
    fVar15 = *pfVar1;
    pfVar1 = pfVar1 + param_5 * -2;
    *pfVar3 = fVar15 * pfVar6[-1] - fVar13 * fVar12;
    pfVar3[1] = fVar15 * fVar12 + fVar13 * pfVar6[-1];
    pfVar3 = pfVar3 + 2;
    pfVar6 = pfVar5;
  } while ((float *)(iVar2 + 4) + iVar8 * 2 != pfVar5);
  FUN_002b0210(param_2,param_3,pfVar4,*param_2,1);
  if (iVar8 != 1) {
    iVar2 = (iVar8 / 2) * 8;
    pfVar3 = (float *)(param_3 + iVar2);
    iVar7 = 0;
    pfVar4 = (float *)(param_2[4] + iVar2);
    pfVar1 = pfVar4;
    pfVar6 = pfVar3;
    do {
      fVar12 = pfVar4[-1];
      iVar7 = iVar7 + 1;
      pfVar4 = pfVar4 + -2;
      fVar11 = pfVar1[1];
      pfVar5 = pfVar3 + -2;
      fVar9 = *pfVar1;
      fVar15 = *pfVar4;
      fVar14 = *pfVar5;
      fVar16 = *pfVar6;
      fVar13 = pfVar3[-1];
      fVar10 = pfVar6[1];
      *pfVar5 = (fVar13 * fVar12 - fVar14 * fVar15) * param_1;
      pfVar3[-1] = (fVar11 * fVar16 + fVar10 * fVar9) * param_1;
      pfVar6[1] = (fVar12 * fVar14 + fVar13 * fVar15) * param_1;
      *pfVar6 = (fVar10 * fVar11 - fVar16 * fVar9) * param_1;
      pfVar1 = pfVar1 + 2;
      pfVar3 = pfVar5;
      pfVar6 = pfVar6 + 2;
    } while (iVar7 < iVar8 / 2);
  }
  return;
}
