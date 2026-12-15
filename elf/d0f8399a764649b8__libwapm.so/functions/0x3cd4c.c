// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0003bf48、FUN_0003bff2，操作全局量 LAB_0003cd5c、LAB_0003ce0e，根据条件分支处理，包含循环遍历。
// 名称：FUN_0003cd4c
// 地址：0x3cd4c
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

void FUN_0003cd4c(int *param_1,int *param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  int *piVar9;
  int *piVar10;
  int iVar11;
  int iVar12;
  int *piVar13;
  undefined4 uVar14;

  piVar5 = param_2;
  piVar13 = param_1;
  iVar7 = param_3;
  uVar14 = param_4;
LAB_0003cd5c:
  iVar6 = (int)piVar5 - (int)param_1;
  if (0x80 < iVar6) {
    if (param_3 != 0) {
      iVar6 = iVar6 >> 4;
      iVar12 = param_1[2];
      iVar2 = piVar5[-2];
      param_3 = param_3 + -1;
      iVar1 = param_1[iVar6 * 2];
      piVar9 = param_1 + iVar6 * 2;
      iVar11 = *param_1;
      iVar3 = param_1[1];
      if (iVar12 < iVar1) {
        if (iVar2 <= iVar1) {
          if (iVar12 < iVar2) {
LAB_0003ce0e:
            iVar6 = piVar5[-1];
            *param_1 = piVar5[-2];
            param_1[1] = iVar6;
            piVar5[-2] = iVar11;
            piVar5[-1] = iVar3;
            goto LAB_0003cdd8;
          }
LAB_0003ce20:
          iVar6 = param_1[2];
          iVar1 = param_1[3];
          param_1[2] = iVar11;
          param_1[3] = iVar3;
          *param_1 = iVar6;
          param_1[1] = iVar1;
          goto LAB_0003cdd8;
        }
      }
      else {
        if (iVar12 < iVar2) goto LAB_0003ce20;
        if (iVar1 < iVar2) goto LAB_0003ce0e;
      }
      iVar1 = piVar9[1];
      *param_1 = *piVar9;
      param_1[1] = iVar1;
      param_1[iVar6 * 2] = iVar11;
      piVar9[1] = iVar3;
LAB_0003cdd8:
      piVar4 = param_1 + 4;
      piVar9 = piVar5;
      do {
        iVar6 = piVar4[-2];
        piVar10 = piVar4 + -2;
        if (*param_1 <= iVar6) {
          do {
            piVar8 = piVar9;
            piVar9 = piVar8 + -2;
          } while (*param_1 < piVar8[-2]);
          if (piVar9 <= piVar10) goto code_r0x0003cdfa;
          iVar2 = piVar4[-1];
          iVar1 = piVar8[-1];
          *piVar10 = *piVar9;
          piVar4[-1] = iVar1;
          *piVar9 = iVar6;
          piVar8[-1] = iVar2;
        }
        piVar4 = piVar4 + 2;
      } while( true );
    }
    for (iVar7 = (iVar6 >> 3) + -2 >> 1;
        FUN_0003bf48(param_1,iVar7,iVar6 >> 3,param_1[iVar7 * 2],(param_1 + iVar7 * 2)[1]),
        iVar7 != 0; iVar7 = iVar7 + -1) {
    }
    do {
      piVar5 = piVar5 + -2;
      FUN_0003bff2(param_1,piVar5,piVar5);
    } while (8 < (int)piVar5 - (int)param_1);
  }
  return;
code_r0x0003cdfa:
  FUN_0003cd4c(piVar10,piVar5,param_3,param_4,piVar13,param_2,iVar7,uVar14);
  piVar5 = piVar10;
  goto LAB_0003cd5c;
}
