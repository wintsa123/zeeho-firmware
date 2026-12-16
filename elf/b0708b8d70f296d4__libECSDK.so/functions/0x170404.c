// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 pthread_mutex_lock、gettimeofday、puts、exit、__aeabi_idivmod，使用字符串 "[ECSDK]: gettimeofday ERROR"，根据条件分支处理，包含循环遍历。
// 名称：FUN_00170404
// 地址：0x170404
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void FUN_00170404(int param_1)

{
  int iVar1;
  int extraout_r1;
  long extraout_r1_00;
  int iVar2;
  pthread_mutex_t *__mutex;
  timespec local_38;
  timeval local_30;

  __mutex = (pthread_mutex_t *)(param_1 + 4);
  pthread_mutex_lock(__mutex);
  if (*(char *)(param_1 + 1) == '\0') {
    do {
      iVar2 = *(int *)(param_1 + 0x5c);
      local_38.tv_sec = 0;
      local_38.tv_nsec = 0;
      local_30.tv_sec = 0;
      local_30.tv_usec = 0;
      iVar1 = gettimeofday(&local_30,(__timezone_ptr_t)0x0);
      if (iVar1 != 0) {
        puts("[ECSDK]: gettimeofday ERROR");
                    /* WARNING: Subroutine does not return */
        exit(0);
      }
      iVar1 = local_30.tv_usec * 1000;
      __aeabi_idivmod(iVar2,1000);
      iVar1 = extraout_r1 * 1000000 + iVar1;
      local_38.tv_sec = iVar2 / 1000 + local_30.tv_sec + iVar1 / 1000000000;
      __aeabi_idivmod(iVar1,1000000000,iVar1 * 0x44b82fa1);
      local_38.tv_nsec = extraout_r1_00;
      pthread_cond_timedwait((pthread_cond_t *)(param_1 + 0x20),__mutex,&local_38);
    } while (((*(char *)(param_1 + 1) == '\0') &&
             ((**(code **)(param_1 + 0x54))(*(undefined4 *)(param_1 + 0x58)),
             *(char *)(param_1 + 1) == '\0')) && (*(int *)(param_1 + 0x60) == 1));
  }
  pthread_mutex_unlock(__mutex);
                    /* WARNING: Subroutine does not return */
  pthread_exit((void *)0x0);
}
