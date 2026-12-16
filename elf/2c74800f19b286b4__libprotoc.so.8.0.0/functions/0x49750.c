// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000491b4、operator_delete，操作全局量 LAB_0004996e、LAB_00049778，根据条件分支处理，包含循环遍历。
// 名称：FUN_00049750
// 地址：0x49750
// 组件：libprotoc.so.8.0.0
// 反编译器：Ghidra 12.2

void FUN_00049750(float *param_1,float *param_2,int param_3)

{
  float *pfVar1;
  float *pfVar2;
  float *pfVar3;
  int iVar4;
  float fVar5;
  float *pfVar6;
  float fVar7;
  float fVar8;
  int iVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float local_38;
  void *local_34;
  float local_30;
  float fStack_2c;

  iVar4 = (int)param_2 - (int)param_1;
  if (iVar4 < 0x101) {
    return;
  }
  if (param_3 == 0) {
LAB_0004996e:
    iVar9 = (iVar4 >> 4) + -2 >> 1;
    pfVar1 = param_1 + iVar9 * 4;
    while( true ) {
      local_34 = (void *)pfVar1[1];
      local_30 = pfVar1[2];
      local_38 = *pfVar1;
      fStack_2c = pfVar1[3];
      pfVar1[1] = 0.0;
      pfVar1[2] = 0.0;
      pfVar1[3] = 0.0;
      FUN_000491b4(param_1,iVar9,iVar4 >> 4,&local_38);
      if (local_34 != (void *)0x0) {
        operator_delete(local_34);
      }
      if (iVar9 == 0) break;
      iVar9 = iVar9 + -1;
      pfVar1 = pfVar1 + -4;
    }
    do {
      local_34 = (void *)param_2[-3];
      param_2[-3] = 0.0;
      iVar4 = (int)(param_2 + -4) - (int)param_1;
      local_30 = param_2[-2];
      param_2[-2] = 0.0;
      fStack_2c = param_2[-1];
      param_2[-1] = 0.0;
      fVar11 = *param_1;
      local_38 = param_2[-4];
      param_2[-3] = param_1[1];
      fVar12 = param_1[2];
      param_2[-4] = fVar11;
      param_2[-2] = fVar12;
      param_2[-1] = param_1[3];
      param_1[1] = 0.0;
      param_1[2] = 0.0;
      param_1[3] = 0.0;
      FUN_000491b4(param_1,0,iVar4 >> 4,&local_38);
      if (local_34 != (void *)0x0) {
        operator_delete(local_34);
      }
      param_2 = param_2 + -4;
    } while (0x10 < iVar4);
    return;
  }
  pfVar1 = param_2;
LAB_00049778:
  fVar14 = param_1[4];
  param_3 = param_3 + -1;
  fVar11 = pfVar1[-4];
  pfVar3 = param_1 + (((int)pfVar1 - (int)param_1 >> 4) - ((int)pfVar1 - (int)param_1 >> 0x1f) >> 1)
                     * 4;
  fVar12 = *pfVar3;
  if (fVar12 <= fVar14) {
    if (fVar11 <= fVar14) {
      if (fVar12 < fVar11) goto LAB_000497b8;
      goto LAB_0004989c;
    }
  }
  else {
    if (fVar12 < fVar11) {
LAB_0004989c:
      fVar7 = param_1[1];
      fVar13 = param_1[2];
      param_1[1] = 0.0;
      param_1[2] = 0.0;
      fVar14 = pfVar3[1];
      fVar11 = param_1[3];
      fVar5 = *param_1;
      param_1[3] = 0.0;
      fVar8 = pfVar3[2];
      param_1[1] = fVar14;
      fVar14 = pfVar3[3];
      *param_1 = fVar12;
      param_1[2] = fVar8;
      param_1[3] = fVar14;
      *pfVar3 = fVar5;
      pfVar3[1] = fVar7;
      fVar12 = param_1[4];
      pfVar3[2] = fVar13;
      pfVar3[3] = fVar11;
      fVar14 = *param_1;
      fVar13 = pfVar1[-4];
      goto LAB_000497f0;
    }
    if (fVar14 < fVar11) {
LAB_000497b8:
      fVar13 = *param_1;
      fVar7 = param_1[1];
      fVar12 = param_1[2];
      fVar5 = param_1[3];
      param_1[1] = 0.0;
      param_1[2] = 0.0;
      fVar10 = pfVar1[-3];
      param_1[3] = 0.0;
      fVar8 = pfVar1[-2];
      fVar14 = pfVar1[-1];
      *param_1 = fVar11;
      param_1[1] = fVar10;
      param_1[2] = fVar8;
      param_1[3] = fVar14;
      pfVar1[-4] = fVar13;
      pfVar1[-3] = fVar7;
      pfVar1[-2] = fVar12;
      pfVar1[-1] = fVar5;
      fVar12 = param_1[4];
      fVar14 = *param_1;
      goto LAB_000497f0;
    }
  }
  fVar12 = *param_1;
  fVar11 = param_1[5];
  *param_1 = fVar14;
  fVar5 = param_1[6];
  param_1[4] = fVar12;
  param_1[5] = param_1[1];
  param_1[1] = fVar11;
  fVar11 = param_1[7];
  fVar13 = pfVar1[-4];
  param_1[6] = param_1[2];
  param_1[2] = fVar5;
  param_1[7] = param_1[3];
  param_1[3] = fVar11;
LAB_000497f0:
  pfVar3 = pfVar1;
  pfVar6 = param_1 + 8;
  param_2 = param_1;
  do {
    param_2 = param_2 + 4;
    if (fVar14 <= fVar12) {
      pfVar2 = pfVar3 + -4;
      if (fVar14 < fVar13) {
        pfVar3 = pfVar3 + -8;
        do {
          pfVar2 = pfVar3;
          fVar13 = *pfVar2;
          pfVar3 = pfVar2 + -4;
        } while (fVar14 < fVar13);
      }
      pfVar3 = pfVar2;
      if (pfVar3 <= param_2) break;
      fVar5 = pfVar6[-2];
      fVar14 = pfVar6[-1];
      pfVar6[-2] = 0.0;
      pfVar6[-1] = 0.0;
      fVar7 = pfVar6[-3];
      pfVar6[-3] = 0.0;
      fVar11 = pfVar3[1];
      pfVar6[-4] = fVar13;
      pfVar6[-3] = fVar11;
      fVar13 = pfVar3[-4];
      pfVar6[-2] = pfVar3[2];
      pfVar6[-1] = pfVar3[3];
      *pfVar3 = fVar12;
      pfVar3[1] = fVar7;
      pfVar3[2] = fVar5;
      pfVar3[3] = fVar14;
      fVar14 = *param_1;
    }
    fVar12 = *pfVar6;
    pfVar6 = pfVar6 + 4;
  } while( true );
  FUN_00049750(param_2,pfVar1,param_3);
  iVar4 = (int)param_2 - (int)param_1;
  if (iVar4 < 0x101) {
    return;
  }
  if (param_3 == 0) goto LAB_0004996e;
  pfVar1 = param_2;
  goto LAB_00049778;
}
