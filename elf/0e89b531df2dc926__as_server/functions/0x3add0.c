// 功能：内部函数：设置、写入或发送数据；调用 pthread_mutex_init、pthread_condattr_init、pthread_condattr_setpshared、pthread_condattr_setclock、pthread_cond_init，操作全局量 DAT_00057e88，读写参数对象字段，返回处理结果。
// 名称：FUN_0003add0
// 地址：0x3add0
// 组件：as_server
// 反编译器：Ghidra 12.2

undefined4 * FUN_0003add0(undefined4 *param_1,undefined4 param_2)

{
  pthread_condattr_t apStack_1c [2];

  *param_1 = &DAT_00057e88;
  param_1[2] = 0;
  pthread_mutex_init((pthread_mutex_t *)(param_1 + 3),(pthread_mutexattr_t *)0x0);
  pthread_condattr_init(apStack_1c);
  pthread_condattr_setpshared(apStack_1c,0);
  pthread_condattr_setclock(apStack_1c,1);
  pthread_cond_init((pthread_cond_t *)(param_1 + 10),apStack_1c);
  pthread_condattr_destroy(apStack_1c);
  param_1[0x16] = 0;
  param_1[0x19] = param_2;
  param_1[1] = 0;
  param_1[9] = 0;
  param_1[0x17] = 2;
  param_1[0x18] = 99;
  return param_1;
}
