// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段。
// 名称：FUN_4202c630
// 地址：0x4202c630
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

void FUN_4202c630(int *param_1,int *param_2)

{
  int *piVar1;

  piVar1 = (int *)param_2[1];
  if (piVar1 == param_2) {
    *param_1 = 0;
  }
  else {
    *(int **)(*param_2 + 4) = piVar1;
    *piVar1 = *param_2;
    if ((int *)*param_1 == param_2) {
      *param_1 = param_2[1];
    }
  }
  *param_2 = 0;
  param_2[1] = 0;
  return;
}
