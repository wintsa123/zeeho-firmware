// 功能：在互斥锁保护下等待条件变量通知。
// 名称：Wait
// 地址：0x42fec
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

/* webrtc::EventPosix::Wait(unsigned long) */

undefined4 __thiscall webrtc::EventPosix::Wait(EventPosix *this,ulong param_1)

{
  int iVar1;
  undefined4 uVar2;
  pthread_mutex_t *__mutex;
  timespec local_28;

  __mutex = (pthread_mutex_t *)(this + 0x38);
  local_28.tv_sec = (__time_t)this;
  local_28.tv_nsec = param_1;
  iVar1 = pthread_mutex_lock(__mutex);
  if (iVar1 == 0) {
    iVar1 = 0;
    if (*(int *)(this + 0x6c) == 2) {
      if (param_1 == 0xffffffff) {
        iVar1 = pthread_cond_wait((pthread_cond_t *)(this + 8),__mutex);
      }
      else {
        clock_gettime(0,&local_28);
        local_28.tv_sec = local_28.tv_sec + param_1 / 1000;
        local_28.tv_nsec = (param_1 % 1000) * 1000000 + local_28.tv_nsec;
        if (999999999 < local_28.tv_nsec) {
          local_28.tv_sec = local_28.tv_sec + 1;
          local_28.tv_nsec = local_28.tv_nsec + 0xc4653600;
        }
        iVar1 = pthread_cond_timedwait((pthread_cond_t *)(this + 8),__mutex,&local_28);
      }
    }
    *(undefined4 *)(this + 0x6c) = 2;
    pthread_mutex_unlock(__mutex);
    if (iVar1 == 0) {
      uVar2 = 1;
    }
    else if (iVar1 == 0x6e) {
      uVar2 = 3;
    }
    else {
      uVar2 = 2;
    }
  }
  else {
    uVar2 = 2;
  }
  return uVar2;
}
