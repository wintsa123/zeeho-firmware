// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0003b8c8、FUN_0003b98a，操作全局量 LAB_0003c6f6、LAB_0003c7e2，根据条件分支处理，包含循环遍历。
// 名称：FUN_0003c6e6
// 地址：0x3c6e6
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

void FUN_0003c6e6(float *param_1,float *param_2,int param_3,undefined4 param_4)

{
  float fVar1;
  float fVar2;
  float *pfVar3;
  float *pfVar4;
  int iVar5;
  int iVar6;
  float *pfVar7;
  float *pfVar8;
  float *pfVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float *pfVar13;
  undefined4 uVar14;

  pfVar4 = param_2;
  pfVar13 = param_1;
  iVar6 = param_3;
  uVar14 = param_4;
LAB_0003c6f6:
  iVar5 = (int)pfVar4 - (int)param_1;
  if (0x80 < iVar5) {
    if (param_3 != 0) {
      fVar10 = param_1[2];
      fVar1 = *param_1;
      param_3 = param_3 + -1;
      pfVar8 = param_1 + (iVar5 >> 4) * 2;
      fVar2 = param_1[1];
      fVar12 = pfVar4[-2];
      fVar11 = *pfVar8;
      if (fVar11 <= fVar10) {
        if (fVar10 < fVar12) goto LAB_0003c7e2;
        if (fVar11 < fVar12) goto LAB_0003c7c6;
      }
      else if (fVar12 <= fVar11) {
        if (fVar10 < fVar12) {
LAB_0003c7c6:
          fVar10 = pfVar4[-1];
          *param_1 = pfVar4[-2];
          param_1[1] = fVar10;
          pfVar4[-2] = fVar1;
          pfVar4[-1] = fVar2;
          goto LAB_0003c77c;
        }
LAB_0003c7e2:
        fVar10 = param_1[2];
        fVar11 = param_1[3];
        param_1[2] = fVar1;
        param_1[3] = fVar2;
        *param_1 = fVar10;
        param_1[1] = fVar11;
        goto LAB_0003c77c;
      }
      fVar10 = pfVar8[1];
      *param_1 = *pfVar8;
      param_1[1] = fVar10;
      *pfVar8 = fVar1;
      pfVar8[1] = fVar2;
LAB_0003c77c:
      pfVar3 = param_1 + 4;
      pfVar8 = pfVar4;
      do {
        fVar1 = pfVar3[-2];
        pfVar9 = pfVar3 + -2;
        if (*param_1 <= fVar1) {
          do {
            pfVar7 = pfVar8;
            pfVar8 = pfVar7 + -2;
          } while (*param_1 < pfVar7[-2]);
          if (pfVar8 <= pfVar9) goto code_r0x0003c7ac;
          fVar2 = pfVar7[-1];
          fVar10 = pfVar3[-1];
          *pfVar9 = *pfVar8;
          pfVar3[-1] = fVar2;
          *pfVar8 = fVar1;
          pfVar7[-1] = fVar10;
        }
        pfVar3 = pfVar3 + 2;
      } while( true );
    }
    for (iVar6 = (iVar5 >> 3) + -2 >> 1;
        FUN_0003b8c8(param_1,iVar6,iVar5 >> 3,param_1[iVar6 * 2],(param_1 + iVar6 * 2)[1]),
        iVar6 != 0; iVar6 = iVar6 + -1) {
    }
    do {
      pfVar4 = pfVar4 + -2;
      FUN_0003b98a(param_1,pfVar4,pfVar4);
    } while (8 < (int)pfVar4 - (int)param_1);
  }
  return;
code_r0x0003c7ac:
  FUN_0003c6e6(pfVar9,pfVar4,param_3,param_4,pfVar13,param_2,iVar6,uVar14);
  pfVar4 = pfVar9;
  goto LAB_0003c6f6;
}
