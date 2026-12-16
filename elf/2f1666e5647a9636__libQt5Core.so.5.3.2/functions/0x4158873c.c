// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_4158c5e6，操作全局量 LAB_41588794、LAB_415887be，根据条件分支处理，包含循环遍历。
// 名称：FUN_4158873c
// 地址：0x4158873c
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_4158873c(int *param_1,int *param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  int iVar6;
  int *piVar7;
  int iVar8;
  int *piVar9;

  piVar5 = param_2;
  piVar9 = param_1;
  while( true ) {
    iVar3 = (int)piVar5 - (int)param_1;
    if (iVar3 < 0x41) goto LAB_41588794;
    if (param_3 == 0) break;
    iVar8 = param_1[1];
    iVar1 = piVar5[-1];
    param_3 = param_3 + -1;
    iVar6 = param_1[iVar3 >> 3];
    iVar2 = *param_1;
    if (iVar8 < iVar6) {
      if (iVar1 <= iVar6) {
        if (iVar8 < iVar1) goto LAB_415887be;
        goto LAB_415887ca;
      }
LAB_415887b2:
      *param_1 = iVar6;
      param_1[iVar3 >> 3] = iVar2;
    }
    else if (iVar8 < iVar1) {
LAB_415887ca:
      *param_1 = iVar8;
      param_1[1] = iVar2;
    }
    else {
      if (iVar1 <= iVar6) goto LAB_415887b2;
LAB_415887be:
      *param_1 = iVar1;
      piVar5[-1] = iVar2;
    }
    piVar4 = piVar5;
    piVar7 = param_1;
    while( true ) {
      do {
        piVar7 = piVar7 + 1;
        iVar3 = *piVar7;
      } while (iVar3 < *param_1);
      do {
        piVar4 = piVar4 + -1;
      } while (*param_1 < *piVar4);
      if (piVar4 <= piVar7) break;
      *piVar7 = *piVar4;
      *piVar4 = iVar3;
    }
    FUN_4158873c(piVar7,piVar5,param_3,piVar4,piVar9,param_2);
    piVar5 = piVar7;
  }
  iVar6 = (iVar3 >> 2) + -2 >> 1;
  while( true ) {
    piVar9 = (int *)((uint)piVar9 & 0xffffff00);
    FUN_4158c5e6(param_1,iVar6,iVar3 >> 2,param_1[iVar6],piVar9);
    if (iVar6 == 0) break;
    iVar6 = iVar6 + -1;
  }
  do {
    piVar5 = piVar5 + -1;
    iVar3 = *piVar5;
    *piVar5 = *param_1;
    piVar9 = (int *)((uint)piVar9 & 0xffffff00);
    FUN_4158c5e6(param_1,0,(int)piVar5 - (int)param_1 >> 2,iVar3,piVar9);
  } while (4 < (int)piVar5 - (int)param_1);
LAB_41588794:
  return;
}
