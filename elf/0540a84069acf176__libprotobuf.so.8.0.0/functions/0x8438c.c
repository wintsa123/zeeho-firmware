// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000842cc，操作全局量 LAB_000843a6、LAB_00084448，根据条件分支处理，包含循环遍历。
// 名称：FUN_0008438c
// 地址：0x8438c
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

void FUN_0008438c(int *param_1,int *param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  undefined4 uVar7;

  iVar1 = (int)param_2 - (int)param_1;
  if (0x40 < iVar1) {
    if (param_3 != 0) {
      piVar6 = param_2;
      uVar7 = param_4;
LAB_000843a6:
      param_3 = param_3 + -1;
      iVar1 = *(int *)(param_1[1] + 0x14);
      iVar5 = *(int *)(piVar6[-1] + 0x14);
      iVar4 = ((int)piVar6 - (int)param_1 >> 2) - ((int)piVar6 - (int)param_1 >> 0x1f) >> 1;
      iVar3 = *(int *)(param_1[iVar4] + 0x14);
      if (iVar1 < iVar3) {
        if (iVar3 < iVar5) goto LAB_00084448;
        if (iVar1 < iVar5) goto LAB_0008441a;
      }
      else if (iVar5 <= iVar1) {
        if (iVar3 < iVar5) {
LAB_0008441a:
          iVar3 = *param_1;
          *param_1 = piVar6[-1];
          piVar6[-1] = iVar3;
          iVar4 = param_1[1];
          iVar1 = *(int *)(*param_1 + 0x14);
          goto LAB_000843de;
        }
LAB_00084448:
        iVar1 = *param_1;
        *param_1 = param_1[iVar4];
        param_1[iVar4] = iVar1;
        iVar4 = param_1[1];
        iVar3 = piVar6[-1];
        iVar1 = *(int *)(*param_1 + 0x14);
        goto LAB_000843de;
      }
      iVar4 = *param_1;
      *param_1 = param_1[1];
      param_1[1] = iVar4;
      iVar3 = piVar6[-1];
LAB_000843de:
      piVar2 = piVar6;
      param_2 = param_1 + 1;
      do {
        if (iVar1 <= *(int *)(iVar4 + 0x14)) {
          piVar2 = piVar2 + -1;
          iVar5 = *(int *)(iVar3 + 0x14);
          while (iVar1 < iVar5) {
            piVar2 = piVar2 + -1;
            iVar3 = *piVar2;
            iVar5 = *(int *)(iVar3 + 0x14);
          }
          if (piVar2 <= param_2) goto LAB_0008442c;
          *param_2 = iVar3;
          *piVar2 = iVar4;
          iVar3 = piVar2[-1];
          iVar1 = *(int *)(*param_1 + 0x14);
        }
        param_2 = param_2 + 1;
        iVar4 = *param_2;
      } while( true );
    }
LAB_0008445e:
    iVar3 = (iVar1 >> 2) + -2 >> 1;
    piVar6 = param_1 + iVar3;
    while( true ) {
      FUN_000842cc(param_1,iVar3,iVar1 >> 2,*piVar6);
      if (iVar3 == 0) break;
      iVar3 = iVar3 + -1;
      piVar6 = piVar6 + -1;
    }
    do {
      param_2 = param_2 + -1;
      iVar1 = *param_2;
      *param_2 = *param_1;
      FUN_000842cc(param_1,0,(int)param_2 - (int)param_1 >> 2,iVar1);
    } while (4 < (int)param_2 - (int)param_1);
  }
  return;
LAB_0008442c:
  FUN_0008438c(param_2,piVar6,param_3,param_4,uVar7);
  iVar1 = (int)param_2 - (int)param_1;
  if (iVar1 < 0x41) {
    return;
  }
  if (param_3 == 0) goto LAB_0008445e;
  piVar6 = param_2;
  goto LAB_000843a6;
}
