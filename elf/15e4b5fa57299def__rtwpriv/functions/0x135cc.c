// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_000135e6，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_000135cc
// 地址：0x135cc
// 组件：rtwpriv
// 反编译器：Ghidra 12.2

int FUN_000135cc(int *param_1,int *param_2,int param_3)

{
  int *piVar1;
  int *piVar2;
  int iVar3;

  piVar1 = param_2;
  if (param_3 == 0) {
LAB_000135e6:
    do {
      piVar2 = piVar1 + 1;
      iVar3 = *piVar1;
      piVar1 = piVar2;
    } while (iVar3 != 0);
  }
  else {
    do {
      param_3 = param_3 + -1;
      if (param_3 == 0) {
        *param_1 = 0;
        goto LAB_000135e6;
      }
      piVar2 = piVar1 + 1;
      iVar3 = *piVar1;
      *param_1 = iVar3;
      param_1 = param_1 + 1;
      piVar1 = piVar2;
    } while (iVar3 != 0);
  }
  return ((int)piVar2 - (int)param_2 >> 2) + -1;
}
