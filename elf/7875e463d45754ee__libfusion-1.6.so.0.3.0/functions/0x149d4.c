// 功能：实现 fusion_skirmish_wait：执行同步、等待或加解锁操作；调用 gettimeofday、pthread_cond_timedwait、pthread_cond_wait、__errno_location、errno2result，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：fusion_skirmish_wait
// 地址：0x149d4
// 组件：libfusion-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

undefined4 fusion_skirmish_wait(int param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  pthread_mutex_t *__mutex;
  timeval local_28;
  timespec local_20;

  if (param_2 != 0) {
    __mutex = *(pthread_mutex_t **)(param_1 + 0x18);
    gettimeofday(&local_28,(__timezone_ptr_t)0x0);
    local_20.tv_nsec = local_28.tv_usec * 1000 + param_2 * 1000000;
    local_20.tv_sec = local_28.tv_sec + local_20.tv_nsec / 1000000000;
    local_20.tv_nsec = local_20.tv_nsec % 1000000000;
    uVar3 = 0x192fa3ba;
    iVar1 = pthread_cond_timedwait((pthread_cond_t *)(__mutex + 1),__mutex,&local_20);
    if (iVar1 != 0x6e) {
      uVar3 = 0;
    }
    return uVar3;
  }
  iVar1 = pthread_cond_wait((pthread_cond_t *)(*(pthread_mutex_t **)(param_1 + 0x18) + 1),
                            *(pthread_mutex_t **)(param_1 + 0x18));
  if (iVar1 == 0) {
    return 0;
  }
  piVar2 = __errno_location();
  uVar3 = errno2result(*piVar2);
  return uVar3;
}
