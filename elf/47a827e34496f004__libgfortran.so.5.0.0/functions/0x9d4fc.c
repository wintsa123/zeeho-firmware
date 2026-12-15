// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_0009d158、pthread_join、FUN_00023b80、pthread_mutex_destroy、pthread_cond_destroy，使用字符串 "Trying to free nonempty asynchronous unit"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0009d4fc
// 地址：0x9d4fc
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

void FUN_0009d4fc(void *param_1)

{
  if (param_1 == (void *)0x0) {
    return;
  }
  FUN_0009d158();
  pthread_join(*(pthread_t *)((int)param_1 + 0x13c),(void **)0x0);
  if (*(int *)((int)param_1 + 0x144) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00023b80(0,"Trying to free nonempty asynchronous unit");
  }
  pthread_mutex_destroy((pthread_mutex_t *)((int)param_1 + 0x9c));
  pthread_cond_destroy((pthread_cond_t *)((int)param_1 + 0xb8));
  pthread_mutex_destroy((pthread_mutex_t *)((int)param_1 + 0xec));
  pthread_cond_destroy((pthread_cond_t *)((int)param_1 + 0x108));
  pthread_mutex_destroy((pthread_mutex_t *)((int)param_1 + 0x4c));
  pthread_cond_destroy((pthread_cond_t *)((int)param_1 + 0x68));
  pthread_mutex_destroy((pthread_mutex_t *)((int)param_1 + 0x18));
  free(param_1);
  return;
}
