// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_4187e0ea，根据条件分支处理，包含循环遍历。
// 名称：FUN_4187eb4e
// 地址：0x4187eb4e
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_4187eb4e(int *param_1,int *param_2,undefined4 param_3)

{
  int **ppiVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  int iVar6;
  int *local_1c;
  undefined4 uStack_18;

  ppiVar1 = &local_1c;
  piVar4 = (int *)*param_1;
  if (piVar4 != (int *)*param_2) {
    uStack_18 = param_3;
    while (piVar4 = piVar4 + 1, (int *)*param_2 != piVar4) {
      piVar2 = (int *)*param_1;
      iVar6 = *piVar4;
      if (iVar6 < *piVar2) {
        piVar5 = piVar4;
        for (iVar3 = (int)piVar4 - (int)piVar2 >> 2; 0 < iVar3; iVar3 = iVar3 + -1) {
          *piVar5 = piVar5[-1];
          piVar5 = piVar5 + -1;
        }
        *piVar2 = iVar6;
      }
      else {
        local_1c = piVar4;
        ppiVar1 = (int **)FUN_4187e0ea(ppiVar1);
      }
    }
  }
  return;
}
