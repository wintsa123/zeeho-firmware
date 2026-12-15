// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 pthread_mutex_init、operator_delete，操作全局量 DAT_00057e44，包含循环遍历，读写参数对象字段。
// 名称：FUN_00038808
// 地址：0x38808
// 组件：as_server
// 反编译器：Ghidra 12.2

undefined4 * FUN_00038808(undefined4 *param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;

  puVar3 = param_1 + 1;
  *param_1 = &DAT_00057e44;
  param_1[2] = puVar3;
  param_1[3] = 0;
  param_1[1] = puVar3;
  pthread_mutex_init((pthread_mutex_t *)(param_1 + 4),(pthread_mutexattr_t *)0x0);
  param_1[10] = param_2;
  puVar1 = (undefined4 *)param_1[1];
  while (puVar1 != puVar3) {
    puVar2 = (undefined4 *)*puVar1;
    operator_delete(puVar1);
    puVar1 = puVar2;
  }
  param_1[2] = puVar3;
  param_1[1] = puVar3;
  param_1[3] = 0;
  return param_1;
}
