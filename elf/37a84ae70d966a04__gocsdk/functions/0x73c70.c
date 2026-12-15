// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 pthread_mutexattr_init、pthread_mutexattr_settype、pthread_mutex_init、pthread_mutexattr_destroy、__stack_chk_fail，根据条件分支处理，返回处理结果。
// 名称：FUN_00073c70
// 地址：0x73c70
// 组件：gocsdk
// 反编译器：Ghidra 12.2

pthread_mutex_t * FUN_00073c70(pthread_mutex_t *param_1)

{
  pthread_mutexattr_t pStack_18;
  int local_14;

  local_14 = __stack_chk_guard;
  pthread_mutexattr_init(&pStack_18);
  pthread_mutexattr_settype(&pStack_18,1);
  pthread_mutex_init(param_1,&pStack_18);
  pthread_mutexattr_destroy(&pStack_18);
  if (local_14 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return param_1;
}
