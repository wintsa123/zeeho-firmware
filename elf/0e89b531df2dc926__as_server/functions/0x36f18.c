// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 FUN_000367a0、operator_delete、pthread_mutex_destroy、pthread_cond_destroy，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00036f18
// 地址：0x36f18
// 组件：as_server
// 反编译器：Ghidra 12.2

undefined4 * FUN_00036f18(undefined4 *param_1)

{
  void *pvVar1;
  pthread_mutex_t *__mutex;
  pthread_cond_t *__cond;

  if (param_1[5] == 2) {
    if ((*(char *)(param_1 + 0xb) != '\0') && (param_1[10] != 0)) {
      (*(code *)param_1[4])();
      param_1[10] = 0;
    }
    pvVar1 = (void *)param_1[7];
    if (pvVar1 != (void *)0x0) {
      FUN_000367a0(pvVar1);
      operator_delete(pvVar1,0x130);
    }
    __mutex = (pthread_mutex_t *)*param_1;
    if (__mutex != (pthread_mutex_t *)0x0) {
      pthread_mutex_destroy(__mutex);
      operator_delete(__mutex,0x18);
    }
    __cond = (pthread_cond_t *)param_1[1];
    if (__cond != (pthread_cond_t *)0x0) {
      pthread_cond_destroy(__cond);
      operator_delete(__cond,0x30);
      return param_1;
    }
  }
  return param_1;
}
