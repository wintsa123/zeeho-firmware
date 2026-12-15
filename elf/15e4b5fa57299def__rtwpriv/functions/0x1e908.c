// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0000a172、FUN_0000a2b6，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0001e908
// 地址：0x1e908
// 组件：rtwpriv
// 反编译器：Ghidra 12.2

void FUN_0001e908(undefined4 *param_1,int param_2)

{
  int *piVar1;

  FUN_0000a172(param_2 + 8);
  *param_1 = param_1;
  param_1[1] = param_1;
  if (*(int *)(param_2 + 0x78) != 0) {
    piVar1 = *(int **)(*(int *)(param_2 + 0x78) + 4);
    param_1[1] = piVar1;
    *param_1 = *(undefined4 *)(param_2 + 0x78);
    *piVar1 = (int)param_1;
    *(undefined4 **)(*(int *)(param_2 + 0x78) + 4) = param_1;
  }
  *(undefined4 *)(param_2 + 0x78) = *param_1;
  FUN_0000a2b6(param_2 + 8);
  param_1[4] = param_2;
  return;
}
