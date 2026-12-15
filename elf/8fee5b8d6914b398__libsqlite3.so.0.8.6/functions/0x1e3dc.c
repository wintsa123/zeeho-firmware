// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段。
// 名称：FUN_0001e3dc
// 地址：0x1e3dc
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

void FUN_0001e3dc(int *param_1,int *param_2,int *param_3)

{
  int iVar1;
  int iVar2;

  if (param_2 == (int *)0x0) {
    iVar2 = *param_1;
    *param_3 = iVar2;
    if (iVar2 != 0) {
      *(int **)(iVar2 + 4) = param_3;
    }
    param_3[1] = 0;
    *param_1 = (int)param_3;
    return;
  }
  if (*param_2 == 0) {
    param_2[1] = (int)param_3;
    *param_2 = 1;
  }
  else {
    iVar2 = param_2[1];
    *param_2 = *param_2 + 1;
    param_2[1] = (int)param_3;
    if (iVar2 != 0) {
      iVar1 = *(int *)(iVar2 + 4);
      *param_3 = iVar2;
      param_3[1] = iVar1;
      if (*(int **)(iVar2 + 4) == (int *)0x0) {
        *param_1 = (int)param_3;
      }
      else {
        **(int **)(iVar2 + 4) = (int)param_3;
      }
      *(int **)(iVar2 + 4) = param_3;
      return;
    }
  }
  iVar2 = *param_1;
  *param_3 = iVar2;
  if (iVar2 != 0) {
    *(int **)(iVar2 + 4) = param_3;
  }
  param_3[1] = 0;
  *param_1 = (int)param_3;
  return;
}
