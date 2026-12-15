// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 free、malloc，根据条件分支处理，返回处理结果。
// 名称：FUN_41e277bc
// 地址：0x41e277bc
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

void * FUN_41e277bc(int *param_1,size_t param_2)

{
  void *pvVar1;

  if ((param_2 == 0) || (*param_1 != 0)) {
    return (void *)0x0;
  }
  if (param_2 < (uint)param_1[4]) {
    param_1[5] = param_1[5] + param_2;
    return (void *)param_1[3];
  }
  free((void *)param_1[3]);
  pvVar1 = malloc(param_2);
  param_1[3] = (int)pvVar1;
  if (pvVar1 == (void *)0x0) {
    param_1[4] = 0;
    return (void *)0x0;
  }
  param_1[4] = param_2;
  param_1[5] = param_1[5] + param_2;
  return pvVar1;
}
