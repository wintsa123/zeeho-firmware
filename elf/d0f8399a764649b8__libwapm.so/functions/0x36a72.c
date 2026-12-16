// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000362a4、FUN_0003658c，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00036a72
// 地址：0x36a72
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

void FUN_00036a72(int param_1,float *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  float *pfVar2;
  int iVar3;
  float *pfVar4;
  float *pfVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;

  if (param_1 < 9) {
    iVar3 = 2;
  }
  else {
    FUN_000362a4();
    iVar3 = 8;
    while (iVar3 * 4 < param_1) {
      FUN_0003658c(param_1,iVar3,param_2,param_3,param_4);
      iVar3 = iVar3 << 2;
    }
  }
  if (param_1 == iVar3 * 4) {
    pfVar4 = (float *)((int)param_2 + param_1 * 2);
    iVar1 = 0;
    pfVar2 = (float *)((int)param_2 + param_1);
    pfVar5 = (float *)(param_1 + (int)pfVar4);
    while( true ) {
      if (iVar3 <= iVar1) break;
      iVar1 = iVar1 + 2;
      fVar6 = *pfVar5;
      fVar7 = param_2[1] + pfVar2[1];
      fVar14 = param_2[1] - pfVar2[1];
      fVar10 = *pfVar4;
      fVar13 = *param_2 + *pfVar2;
      fVar8 = fVar10 + fVar6;
      fVar12 = *param_2 - *pfVar2;
      fVar11 = pfVar4[1] + pfVar5[1];
      fVar9 = pfVar4[1] - pfVar5[1];
      *param_2 = fVar13 + fVar8;
      param_2[1] = fVar7 + fVar11;
      fVar10 = fVar10 - fVar6;
      pfVar4[1] = fVar7 - fVar11;
      *pfVar4 = fVar13 - fVar8;
      *pfVar2 = fVar12 - fVar9;
      pfVar2[1] = fVar14 + fVar10;
      *pfVar5 = fVar12 + fVar9;
      pfVar5[1] = fVar14 - fVar10;
      pfVar2 = pfVar2 + 2;
      param_2 = param_2 + 2;
      pfVar4 = pfVar4 + 2;
      pfVar5 = pfVar5 + 2;
    }
  }
  else {
    iVar1 = 0;
    pfVar2 = param_2 + iVar3;
    while( true ) {
      if (iVar3 <= iVar1) break;
      fVar13 = *param_2;
      iVar1 = iVar1 + 2;
      fVar8 = *pfVar2;
      fVar11 = pfVar2[1];
      fVar6 = param_2[1];
      *param_2 = fVar13 + fVar8;
      param_2[1] = pfVar2[1] + fVar6;
      *pfVar2 = fVar13 - fVar8;
      pfVar2[1] = fVar6 - fVar11;
      param_2 = param_2 + 2;
      pfVar2 = pfVar2 + 2;
    }
  }
  return;
}
