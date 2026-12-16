// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002fa28，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0002fa70
// 地址：0x2fa70
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

void FUN_0002fa70(int *param_1,int *param_2,int *param_3)

{
  if (param_2 == (int *)0x0) {
    FUN_0002fa28(param_1,param_3);
    return;
  }
  if (*param_1 == 0) {
    *param_3 = (int)param_3;
    param_3[1] = (int)param_3;
    *param_1 = (int)param_3;
    return;
  }
  param_3[1] = (int)param_2;
  *param_3 = *param_2;
  *param_2 = (int)param_3;
  *(int **)(*param_3 + 4) = param_3;
  if (param_2 == (int *)*param_1) {
    *param_1 = (int)param_3;
  }
  return;
}
