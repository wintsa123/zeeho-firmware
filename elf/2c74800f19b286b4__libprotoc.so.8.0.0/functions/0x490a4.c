// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00048db8，操作全局量 LAB_000490be、LAB_00049160，根据条件分支处理，包含循环遍历。
// 名称：FUN_000490a4
// 地址：0x490a4
// 组件：libprotoc.so.8.0.0
// 反编译器：Ghidra 12.2

void FUN_000490a4(undefined4 *param_1,undefined4 *param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  int *piVar4;
  undefined4 uVar5;
  int iVar6;
  int *piVar7;
  undefined4 uVar8;
  int iVar9;
  undefined4 *puVar10;

  iVar1 = (int)param_2 - (int)param_1;
  if (0x40 < iVar1) {
    if (param_3 != 0) {
      puVar10 = param_2;
      uVar8 = param_4;
LAB_000490be:
      param_3 = param_3 + -1;
      iVar1 = *(int *)param_1[1];
      iVar9 = *(int *)puVar10[-1];
      iVar6 = ((int)puVar10 - (int)param_1 >> 2) - ((int)puVar10 - (int)param_1 >> 0x1f) >> 1;
      iVar3 = *(int *)param_1[iVar6];
      if (iVar1 < iVar3) {
        if (iVar3 < iVar9) goto LAB_00049160;
        if (iVar1 < iVar9) goto LAB_00049132;
      }
      else if (iVar9 <= iVar1) {
        if (iVar3 < iVar9) {
LAB_00049132:
          piVar7 = (int *)*param_1;
          *param_1 = (int *)puVar10[-1];
          puVar10[-1] = piVar7;
          piVar4 = (int *)param_1[1];
          iVar1 = *(int *)*param_1;
          goto LAB_000490f6;
        }
LAB_00049160:
        uVar5 = *param_1;
        *param_1 = (int *)param_1[iVar6];
        param_1[iVar6] = uVar5;
        piVar4 = (int *)param_1[1];
        piVar7 = (int *)puVar10[-1];
        iVar1 = *(int *)*param_1;
        goto LAB_000490f6;
      }
      piVar4 = (int *)*param_1;
      *param_1 = (int *)param_1[1];
      param_1[1] = piVar4;
      piVar7 = (int *)puVar10[-1];
LAB_000490f6:
      puVar2 = puVar10;
      param_2 = param_1 + 1;
      do {
        if (iVar1 <= *piVar4) {
          puVar2 = puVar2 + -1;
          iVar3 = *piVar7;
          while (iVar1 < iVar3) {
            puVar2 = puVar2 + -1;
            piVar7 = (int *)*puVar2;
            iVar3 = *piVar7;
          }
          if (puVar2 <= param_2) goto LAB_00049144;
          *param_2 = piVar7;
          *puVar2 = piVar4;
          piVar7 = (int *)puVar2[-1];
          iVar1 = *(int *)*param_1;
        }
        param_2 = param_2 + 1;
        piVar4 = (int *)*param_2;
      } while( true );
    }
LAB_00049176:
    iVar3 = (iVar1 >> 2) + -2 >> 1;
    puVar10 = param_1 + iVar3;
    while( true ) {
      FUN_00048db8(param_1,iVar3,iVar1 >> 2,*puVar10);
      if (iVar3 == 0) break;
      iVar3 = iVar3 + -1;
      puVar10 = puVar10 + -1;
    }
    do {
      param_2 = param_2 + -1;
      uVar8 = *param_2;
      *param_2 = *param_1;
      FUN_00048db8(param_1,0,(int)param_2 - (int)param_1 >> 2,uVar8);
    } while (4 < (int)param_2 - (int)param_1);
  }
  return;
LAB_00049144:
  FUN_000490a4(param_2,puVar10,param_3,param_4,uVar8);
  iVar1 = (int)param_2 - (int)param_1;
  if (iVar1 < 0x41) {
    return;
  }
  if (param_3 == 0) goto LAB_00049176;
  puVar10 = param_2;
  goto LAB_000490be;
}
