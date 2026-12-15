// 功能：在互斥锁保护下等待条件变量通知。
// 名称：xmlRMutexLock
// 地址：0x7f5c4
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

void xmlRMutexLock(pthread_mutex_t *param_1)

{
  pthread_t pVar1;
  int iVar2;

  if ((param_1 == (pthread_mutex_t *)0x0) || (DAT_000f6780 == 0)) {
    return;
  }
  pthread_mutex_lock(param_1);
  iVar2 = param_1[1].__data.__lock;
  if (iVar2 == 0) {
    pVar1 = pthread_self();
  }
  else {
    pVar1 = pthread_self();
    if (*(pthread_t *)((int)param_1 + 0x20) == pVar1) {
      param_1[1].__data.__lock = iVar2 + 1;
      goto LAB_0002ed4c;
    }
    *(int *)((int)param_1 + 0x1c) = *(int *)((int)param_1 + 0x1c) + 1;
    do {
      pthread_cond_wait((pthread_cond_t *)((int)param_1 + 0x28),param_1);
    } while (param_1[1].__data.__lock != 0);
    *(int *)((int)param_1 + 0x1c) = *(int *)((int)param_1 + 0x1c) + -1;
  }
  *(pthread_t *)((int)param_1 + 0x20) = pVar1;
  param_1[1].__data.__lock = 1;
LAB_0002ed4c:
  pthread_mutex_unlock(param_1);
  return;
}
