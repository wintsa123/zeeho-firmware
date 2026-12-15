// 功能：实现 GL_QueueReceive：查询、读取或获取所需数据；调用 clock_gettime、sem_wait、sem_trywait、sem_timedwait、__errno_location，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：GL_QueueReceive
// 地址：0x12ed4
// 组件：libbt_gsl.so
// 反编译器：Ghidra 12.2

undefined4 GL_QueueReceive(int param_1,void *param_2,uint param_3,int param_4)

{
  int iVar1;
  int *piVar2;
  uint __n;
  int iVar3;
  sem_t *__sem;
  pthread_mutex_t *__mutex;
  undefined4 uVar4;
  timespec local_30;

  if ((param_1 == 0) || (param_2 == (void *)0x0)) {
    uVar4 = 1;
  }
  else {
    while( true ) {
      if (1 < param_4 + 1U) {
        clock_gettime(0,&local_30);
        local_30.tv_nsec = local_30.tv_nsec + (param_4 % 1000) * 1000000;
        local_30.tv_sec = local_30.tv_sec + param_4 / 1000;
        if (999999999 < local_30.tv_nsec) {
          local_30.tv_sec = local_30.tv_sec + 1;
          local_30.tv_nsec = local_30.tv_nsec + -1000000000;
        }
      }
      __sem = (sem_t *)(param_1 + 0x24);
      while( true ) {
        if (param_4 == -1) {
          iVar1 = sem_wait(__sem);
        }
        else if (param_4 == 0) {
          iVar1 = sem_trywait(__sem);
        }
        else {
          iVar1 = sem_timedwait(__sem,&local_30);
        }
        if (iVar1 == 0) break;
        piVar2 = __errno_location();
        if (*piVar2 != 4) {
          if (*piVar2 == 0x6e) {
            return 2;
          }
          return 6;
        }
      }
      __mutex = (pthread_mutex_t *)(param_1 + 0x34);
      pthread_mutex_lock(__mutex);
      if (*(undefined4 **)(param_1 + 0x50) != (undefined4 *)0x0) break;
      pthread_mutex_unlock(__mutex);
    }
    __n = *(uint *)(param_1 + 0x60);
    if (param_3 <= *(uint *)(param_1 + 0x60)) {
      __n = param_3;
    }
    memcpy(param_2,(void *)**(undefined4 **)(param_1 + 0x50),__n);
    iVar1 = *(int *)(param_1 + 0x50);
    if (*(char *)(iVar1 + 4) == '\0') {
      *(int *)(param_1 + 100) = *(int *)(param_1 + 100) + -1;
    }
    else {
      *(int *)(param_1 + 0x68) = *(int *)(param_1 + 0x68) + -1;
    }
    iVar3 = *(int *)(iVar1 + 8);
    *(int *)(param_1 + 0x50) = iVar3;
    *(undefined4 *)(iVar1 + 8) = *(undefined4 *)(param_1 + 0x4c);
    *(int *)(param_1 + 0x4c) = iVar1;
    if (iVar3 == 0) {
      *(undefined4 *)(param_1 + 0x54) = 0;
      *(undefined4 *)(param_1 + 0x58) = 0;
      *(undefined4 *)(param_1 + 0x5c) = 0;
    }
    else if (*(char *)(iVar3 + 4) == '\0') {
      *(undefined4 *)(param_1 + 0x58) = 0;
      *(undefined4 *)(param_1 + 0x5c) = 0;
    }
    else {
      *(int *)(param_1 + 0x58) = iVar3;
    }
    pthread_mutex_unlock(__mutex);
    uVar4 = 0;
  }
  return uVar4;
}
