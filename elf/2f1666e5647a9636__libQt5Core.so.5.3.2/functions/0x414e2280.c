// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 pthread_cond_wait、FUN_414e1fa0、pthread_cond_timedwait、pthread_mutex_unlock、FUN_414e1ed8，使用字符串 "QWaitCondition::wait()"，根据条件分支处理，包含循环遍历。
// 名称：FUN_414e2280
// 地址：0x414e2280
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

bool FUN_414e2280(pthread_mutex_t *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  timespec tStack_20;

  tStack_20.tv_sec = (__time_t)param_1;
  tStack_20.tv_nsec = param_2;
  do {
    if (param_2 == -1) {
      iVar1 = pthread_cond_wait((pthread_cond_t *)(param_1 + 1),param_1);
    }
    else {
      FUN_414e1fa0(&tStack_20,param_2);
      iVar1 = pthread_cond_timedwait((pthread_cond_t *)(param_1 + 1),param_1,&tStack_20);
    }
  } while ((iVar1 == 0) && (*(int *)((int)param_1 + 0x4c) == 0));
  param_1[3].__data.__lock = param_1[3].__data.__lock + -1;
  if (iVar1 == 0) {
    *(int *)((int)param_1 + 0x4c) = *(int *)((int)param_1 + 0x4c) + -1;
  }
  iVar2 = pthread_mutex_unlock(param_1);
  FUN_414e1ed8(iVar2,"QWaitCondition::wait()","mutex unlock");
  if ((iVar1 != 0) && (iVar1 != 0x6e)) {
    FUN_414e1ed8(iVar1,"QWaitCondition::wait()","cv wait");
  }
  return iVar1 == 0;
}
