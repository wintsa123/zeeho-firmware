// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_00048e58、LAB_00048e44，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00048db8
// 地址：0x48db8
// 组件：libprotoc.so.8.0.0
// 反编译器：Ghidra 12.2

void FUN_00048db8(int param_1,int param_2,uint param_3,int *param_4)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  undefined4 *puVar5;
  int iVar6;
  int iVar7;
  int iVar8;

  iVar8 = (int)(param_3 - 1) / 2;
  if (param_2 < iVar8) {
    iVar7 = param_2;
    do {
      iVar4 = iVar7 + 1;
      piVar2 = *(int **)(param_1 + iVar4 * 8);
      iVar6 = iVar4 * 2 + -1;
      piVar3 = *(int **)(param_1 + iVar6 * 4);
      iVar1 = iVar4 * 8;
      iVar4 = iVar4 * 2;
      if (*piVar2 < *piVar3) {
        iVar1 = iVar6 * 4;
        piVar2 = piVar3;
        iVar4 = iVar6;
      }
      puVar5 = (undefined4 *)(param_1 + iVar1);
      *(int **)(param_1 + iVar7 * 4) = piVar2;
      iVar7 = iVar4;
    } while (iVar4 < iVar8);
    if ((param_3 & 1) == 0) goto LAB_00048e58;
  }
  else {
    puVar5 = (undefined4 *)(param_1 + param_2 * 4);
    if ((param_3 & 1) != 0) goto LAB_00048e44;
    iVar4 = param_2;
LAB_00048e58:
    if (iVar4 == (int)(param_3 - 2) / 2) {
      iVar4 = iVar4 * 2 + 1;
      *puVar5 = *(undefined4 *)(param_1 + iVar4 * 4);
      puVar5 = (undefined4 *)(param_1 + iVar4 * 4);
    }
  }
  if (param_2 < iVar4) {
    iVar8 = *param_4;
    do {
      iVar7 = (iVar4 + -1) / 2;
      piVar2 = *(int **)(param_1 + iVar7 * 4);
      puVar5 = (undefined4 *)(param_1 + iVar7 * 4);
      if (iVar8 <= *piVar2) {
        puVar5 = (undefined4 *)(param_1 + iVar4 * 4);
        break;
      }
      *(int **)(param_1 + iVar4 * 4) = piVar2;
      iVar4 = iVar7;
    } while (param_2 < iVar7);
  }
LAB_00048e44:
  *puVar5 = param_4;
  return;
}
