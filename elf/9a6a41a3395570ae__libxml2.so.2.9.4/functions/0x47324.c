// 功能：内部函数：作为内部辅助例程执行数据处理；调用 xmlStrEqual、FUN_00047154，操作全局量 LAB_00047368，根据条件分支处理，包含循环遍历。
// 名称：FUN_00047324
// 地址：0x47324
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

undefined4 FUN_00047324(undefined4 *param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  int *piVar3;

  if (param_2 == 0) {
    return 0;
  }
  do {
    if (*(int *)(param_2 + 0x20) == param_2) {
      return 0;
    }
    if (*(int *)(param_2 + 4) == 1) {
      for (piVar3 = *(int **)(param_2 + 0x30); piVar3 != (int *)0x0; piVar3 = (int *)*piVar3) {
        if ((int *)*param_1 != (int *)0x0) {
          for (piVar2 = *(int **)*param_1; piVar2 != (int *)0x0; piVar2 = (int *)*piVar2) {
            if ((piVar3[3] == *(int *)(piVar2[3] + 0xc)) || (iVar1 = xmlStrEqual(), iVar1 != 0)) {
              iVar1 = FUN_00047154(param_1,0,0,piVar3,0xffffffff);
              if (iVar1 == 0) {
                return 0xffffffff;
              }
              *(undefined4 *)(iVar1 + 0x10) = 0;
              goto LAB_00047368;
            }
          }
        }
        iVar1 = FUN_00047154(param_1,0,0,piVar3,0xffffffff);
        if (iVar1 == 0) {
          return 0xffffffff;
        }
LAB_00047368:
      }
    }
    param_2 = *(int *)(param_2 + 0x14);
    if (param_2 == 0) {
      return 0;
    }
  } while( true );
}
