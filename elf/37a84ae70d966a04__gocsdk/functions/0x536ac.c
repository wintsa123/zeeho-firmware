// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000775c0、FUN_000535b8、FUN_00053458、ABS、VectorUnsignedToFloat，操作全局量 LAB_000537a8、LAB_00053778，根据条件分支处理，包含循环遍历。
// 名称：FUN_000536ac
// 地址：0x536ac
// 组件：gocsdk
// 反编译器：Ghidra 12.2

void FUN_000536ac(int param_1,float *param_2,float *param_3,float *param_4)

{
  int iVar1;
  float *pfVar2;
  int iVar3;
  float *pfVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  float *pfVar7;
  int iVar8;
  undefined4 uVar9;
  float *pfVar10;
  uint in_fpscr;
  float fVar11;
  float fVar12;
  float fVar13;

  iVar1 = *(int *)(param_1 + 0xc);
  pfVar2 = *(float **)(param_1 + 0x34);
  if (iVar1 != 0) {
    pfVar7 = *(float **)(param_1 + 0x3c);
    pfVar10 = param_2 + iVar1;
    pfVar4 = pfVar2;
    do {
      fVar13 = *param_2;
      param_2 = param_2 + 1;
      fVar11 = *pfVar7;
      pfVar7 = pfVar7 + 1;
      *pfVar4 = fVar13 * fVar11;
      pfVar4 = pfVar4 + 1;
    } while (param_2 != pfVar10);
  }
  FUN_000775c0(iVar1,1,pfVar2,*(undefined4 *)(param_1 + 0x28),*(undefined4 *)(param_1 + 0x2c));
  iVar3 = *(int *)(param_1 + 0x34);
  iVar1 = *(int *)(param_1 + 0xc);
  iVar8 = *(int *)(param_1 + 0x14);
  puVar6 = (undefined4 *)(iVar3 + iVar1 * 4);
  *puVar6 = *(undefined4 *)(iVar3 + 4);
  puVar6[1] = 0;
  *(undefined4 *)(iVar3 + 4) = 0;
  if (iVar8 == 0) {
    if (*(char *)(param_1 + 0x51) == '\0') goto LAB_000537a8;
LAB_00053778:
    if (*(char *)(param_1 + 0x52) == '\0') {
      FUN_000535b8();
      iVar1 = *(int *)(param_1 + 0xc);
      iVar3 = *(int *)(param_1 + 0x34);
      iVar8 = *(int *)(param_1 + 0x14);
      puVar6 = (undefined4 *)(iVar3 + iVar1 * 4);
    }
    else {
      FUN_00053458(param_1,param_3);
      iVar1 = *(int *)(param_1 + 0xc);
      iVar3 = *(int *)(param_1 + 0x34);
      iVar8 = *(int *)(param_1 + 0x14);
      puVar6 = (undefined4 *)(iVar3 + iVar1 * 4);
    }
    if (iVar8 == 0) goto LAB_000537a8;
  }
  else {
    pfVar4 = *(float **)(param_1 + 0x38);
    pfVar2 = (float *)(iVar3 + 4);
    do {
      pfVar7 = pfVar2 + -1;
      fVar11 = *pfVar2;
      pfVar2 = pfVar2 + 2;
      *pfVar4 = ABS(*pfVar7) + ABS(fVar11);
      pfVar4 = pfVar4 + 1;
    } while (pfVar2 != (float *)(iVar3 + iVar8 * 8 + 4));
    if (*(char *)(param_1 + 0x51) != '\0') goto LAB_00053778;
  }
  pfVar2 = *(float **)(param_1 + 0x38);
  pfVar4 = param_3 + iVar8;
  do {
    fVar11 = *pfVar2;
    pfVar2 = pfVar2 + 1;
    *param_3 = fVar11 * 0.5 + *param_3 * 0.5;
    param_3 = param_3 + 1;
  } while (param_3 != pfVar4);
LAB_000537a8:
  uVar9 = *(undefined4 *)(param_1 + 0x2c);
  uVar5 = *(undefined4 *)(param_1 + 0x28);
  *(undefined4 *)(iVar3 + 4) = *puVar6;
  FUN_000775c0(iVar1,0xffffffff,iVar3,uVar5,uVar9);
  iVar1 = *(int *)(param_1 + 0xc);
  fVar11 = (float)VectorUnsignedToFloat(iVar1,(byte)(in_fpscr >> 0x16) & 3);
  if (iVar1 != 0) {
    pfVar7 = *(float **)(param_1 + 0x34);
    pfVar4 = *(float **)(param_1 + 0x3c);
    pfVar2 = pfVar7 + iVar1;
    do {
      fVar12 = *pfVar7;
      pfVar7 = pfVar7 + 1;
      fVar13 = *pfVar4;
      pfVar4 = pfVar4 + 1;
      *param_4 = *param_4 + fVar12 * fVar13 * (2.0 / fVar11);
      param_4 = param_4 + 1;
    } while (pfVar7 != pfVar2);
  }
  return;
}
