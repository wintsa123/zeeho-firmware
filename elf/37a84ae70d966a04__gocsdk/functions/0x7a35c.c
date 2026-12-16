// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 free、operator_delete，根据条件分支处理，返回处理结果。
// 名称：FUN_0007a35c
// 地址：0x7a35c
// 组件：gocsdk
// 反编译器：Ghidra 12.2

undefined4 * FUN_0007a35c(undefined4 *param_1)

{
  void *pvVar1;

  if ((void *)*param_1 != (void *)0x0) {
    free((void *)*param_1);
  }
  if ((void *)param_1[1] != (void *)0x0) {
    free((void *)param_1[1]);
  }
  if ((void *)param_1[2] != (void *)0x0) {
    free((void *)param_1[2]);
  }
  if ((void *)param_1[3] != (void *)0x0) {
    free((void *)param_1[3]);
  }
  if ((void *)param_1[4] != (void *)0x0) {
    free((void *)param_1[4]);
  }
  pvVar1 = (void *)param_1[0xd];
  if (pvVar1 == (void *)0x0) {
    pvVar1 = (void *)param_1[0xe];
    if (pvVar1 == (void *)0x0) {
      return param_1;
    }
  }
  else {
    FUN_0007a35c(pvVar1);
    operator_delete(pvVar1);
    pvVar1 = (void *)param_1[0xe];
    if (pvVar1 == (void *)0x0) {
      return param_1;
    }
  }
  FUN_0007a35c(pvVar1);
  operator_delete(pvVar1);
  return param_1;
}
