// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_41506dac、operator_delete、FUN_4150a010，操作全局量 DAT_4178d534，根据条件分支处理，包含循环遍历。
// 名称：FUN_41506e36
// 地址：0x41506e36
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

int * FUN_41506e36(int *param_1,int param_2)

{
  void *pvVar1;
  int local_14;

  local_14 = param_2;
  while (*param_1 != 0) {
    pvVar1 = *(void **)(*param_1 + 4);
    if (pvVar1 != (void *)0x0) {
      FUN_41506dac(pvVar1);
      operator_delete(pvVar1);
    }
    *param_1 = *(int *)(*param_1 + 0x10);
  }
  local_14 = param_1[2];
  param_1[2] = (int)QHashData::shared_null;
  FUN_4150a010(&local_14);
  param_1[1] = 0;
  param_1[4] = 0;
  FUN_4150a010(param_1 + 2);
  if (DAT_4178d534 == -1) {
    DAT_4178d534 = -2;
  }
  return param_1;
}
