// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 pthread_mutex_init、pthread_cond_init、pthread_key_create、FUN_00017654、FUN_00016f14，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00016fa8
// 地址：0x16fa8
// 组件：libusb-1.0.so.0.1.0
// 反编译器：Ghidra 12.2

int FUN_00016fa8(int param_1)

{
  int iVar1;

  pthread_mutex_init((pthread_mutex_t *)(param_1 + 0x7c),(pthread_mutexattr_t *)0x0);
  pthread_mutex_init((pthread_mutex_t *)(param_1 + 0xa0),(pthread_mutexattr_t *)0x0);
  pthread_mutex_init((pthread_mutex_t *)(param_1 + 0xc0),(pthread_mutexattr_t *)0x0);
  pthread_cond_init((pthread_cond_t *)(param_1 + 0xd8),(pthread_condattr_t *)0x0);
  pthread_mutex_init((pthread_mutex_t *)(param_1 + 0x108),(pthread_mutexattr_t *)0x0);
  pthread_key_create((pthread_key_t *)(param_1 + 0xbc),(__destr_function *)0x0);
  *(int *)(param_1 + 0x74) = param_1 + 0x74;
  *(int *)(param_1 + 0x78) = param_1 + 0x74;
  *(int *)(param_1 + 300) = param_1 + 0x128;
  *(int *)(param_1 + 0x128) = param_1 + 0x128;
  *(int *)(param_1 + 0x138) = param_1 + 0x138;
  *(int *)(param_1 + 0x13c) = param_1 + 0x138;
  *(int *)(param_1 + 0x140) = param_1 + 0x140;
  *(int *)(param_1 + 0x144) = param_1 + 0x140;
  iVar1 = FUN_00017654(param_1 + 8);
  if (iVar1 < 0) {
    iVar1 = -99;
  }
  else {
    iVar1 = FUN_00016f14(param_1,*(undefined4 *)(param_1 + 8),1);
    if (-1 < iVar1) {
      return 0;
    }
    close(*(int *)(param_1 + 8));
    close(*(int *)(param_1 + 0xc));
  }
  pthread_mutex_destroy((pthread_mutex_t *)(param_1 + 0x7c));
  pthread_mutex_destroy((pthread_mutex_t *)(param_1 + 0xa0));
  pthread_mutex_destroy((pthread_mutex_t *)(param_1 + 0xc0));
  pthread_cond_destroy((pthread_cond_t *)(param_1 + 0xd8));
  pthread_mutex_destroy((pthread_mutex_t *)(param_1 + 0x108));
  pthread_key_delete(*(pthread_key_t *)(param_1 + 0xbc));
  return iVar1;
}
