// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_0003b03c、free、pthread_cond_destroy、pthread_mutex_destroy，操作全局量 DAT_00057e88，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0003b0c8
// 地址：0x3b0c8
// 组件：as_server
// 反编译器：Ghidra 12.2

undefined4 * FUN_0003b0c8(undefined4 *param_1)

{
  *param_1 = &DAT_00057e88;
  FUN_0003b03c();
  if ((void *)param_1[1] != (void *)0x0) {
    free((void *)param_1[1]);
    param_1[1] = 0;
  }
  pthread_cond_destroy((pthread_cond_t *)(param_1 + 10));
  pthread_mutex_destroy((pthread_mutex_t *)(param_1 + 3));
  return param_1;
}
