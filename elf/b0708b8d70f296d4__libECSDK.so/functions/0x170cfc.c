// 功能：实现 handler_loop：处理相关业务逻辑；调用 ecLog、pthread_mutex_lock、pthread_mutex_unlock、pthread_exit、ecQueue_empty，使用字符串 "INFO"，并访问全局量 LAB_00170daa，根据条件分支处理。
// 名称：handler_loop
// 地址：0x170cfc
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void handler_loop(int param_1)

{
  int iVar1;
  pthread_mutex_t *__mutex;
  void *local_34;
  timespec local_30;
  timeval local_28;

  ecLog(1,2,"INFO","+++[IN]+++");
  if (*(code **)(param_1 + 0x74) != (code *)0x0) {
    (**(code **)(param_1 + 0x74))(*(undefined4 *)(param_1 + 100));
  }
  __mutex = (pthread_mutex_t *)(param_1 + 0x40);
  do {
    local_34 = (void *)0x0;
    do {
      pthread_mutex_lock(__mutex);
      if (*(char *)(param_1 + 0x68) == '\0') {
LAB_00170daa:
        pthread_mutex_unlock(__mutex);
        if (*(code **)(param_1 + 0x78) != (code *)0x0) {
          (**(code **)(param_1 + 0x78))(*(undefined4 *)(param_1 + 100));
        }
        ecLog(1,2,"INFO","---[OUT]---");
                    /* WARNING: Subroutine does not return */
        pthread_exit((void *)0x0);
      }
      while (iVar1 = ecQueue_empty(*(undefined4 *)(param_1 + 0x58)), iVar1 != 0) {
        local_30.tv_sec = 0;
        local_30.tv_nsec = 0;
        local_28.tv_sec = 0;
        local_28.tv_usec = 0;
        iVar1 = gettimeofday(&local_28,(__timezone_ptr_t)0x0);
        if (iVar1 != 0) {
          puts("[ECSDK]: gettimeofday ERROR");
                    /* WARNING: Subroutine does not return */
          exit(0);
        }
        local_30.tv_nsec = (local_28.tv_usec * 1000) % 1000000000;
        local_30.tv_sec = local_28.tv_sec + (local_28.tv_usec * 1000) / 1000000000 + 1;
        pthread_cond_timedwait((pthread_cond_t *)(param_1 + 0x10),__mutex,&local_30);
        if (*(char *)(param_1 + 0x68) == '\0') goto LAB_00170daa;
      }
      if (*(char *)(param_1 + 0x68) == '\0') goto LAB_00170daa;
      ecQueue_get(*(undefined4 *)(param_1 + 0x58),&local_34);
      pthread_mutex_unlock(__mutex);
    } while (local_34 == (void *)0x0);
    if (*(code **)(param_1 + 0x60) != (code *)0x0) {
      (**(code **)(param_1 + 0x60))(local_34,*(undefined4 *)(param_1 + 100));
    }
    if (*(code **)(param_1 + 0x5c) == (code *)0x0) {
      free(local_34);
    }
    else {
      (**(code **)(param_1 + 0x5c))();
    }
  } while( true );
}
