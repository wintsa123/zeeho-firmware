// 功能：实现 postTTSVRAudio：设置、写入或发送数据；调用 block、CarbitECSDK::P2CService::postTTSVRAudio、pthread_mutex_lock、std::__throw_system_error、ecLog，使用字符串 "ERROR"，根据条件分支处理，包含循环遍历。
// 名称：postTTSVRAudio
// 地址：0x10fe4c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0010fed0) */
/* WARNING: Removing unreachable block (ram,0x0010fede) */
/* WARNING: Removing unreachable block (ram,0x0010ff70) */
/* WARNING: Removing unreachable block (ram,0x0010ff44) */
/* CarbitECSDK::P2CService::postTTSVRAudio(std::shared_ptr<CarbitECSDK::AudioUnit> const&) */

undefined4 __thiscall CarbitECSDK::P2CService::postTTSVRAudio(P2CService *this,shared_ptr *param_1)

{
  bool bVar1;
  pthread_mutex_t *__mutex;
  int iVar2;
  undefined4 *puVar3;
  int *piVar4;
  undefined4 uVar5;

  __mutex = (pthread_mutex_t *)(this + 0x218);
  iVar2 = pthread_mutex_lock(__mutex);
  if (iVar2 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar2);
  }
  bVar1 = true;
  puVar3 = *(undefined4 **)(this + 0x78);
  if ((**(int **)param_1 == 0x60000000) &&
     (((int)puVar3 - *(int *)(this + 0x7c) >> 3) +
      ((*(int *)(this + 0x84) - *(int *)(this + 0x74) >> 2) + -1) * 0x40 +
      (*(int *)(this + 0x70) - *(int *)(this + 0x68) >> 3) == 400)) {
    ecLog(1,4,"ERROR","[P2CService]postTTSAudio: queue is oversized");
    uVar5 = 0xfffffffd;
  }
  else {
    if (puVar3 == (undefined4 *)(*(int *)(this + 0x80) + -8)) {
      std::
      deque<std::shared_ptr<CarbitECSDK::AudioUnit>,std::allocator<std::shared_ptr<CarbitECSDK::AudioUnit>>>
      ::_M_push_back_aux<std::shared_ptr<CarbitECSDK::AudioUnit>const&>
                ((deque<std::shared_ptr<CarbitECSDK::AudioUnit>,std::allocator<std::shared_ptr<CarbitECSDK::AudioUnit>>>
                  *)(this + 0x60),param_1);
    }
    else if (puVar3 == (undefined4 *)0x0) {
      *(undefined4 *)(this + 0x78) = 8;
    }
    else {
      iVar2 = *(int *)(param_1 + 4);
      *puVar3 = *(undefined4 *)param_1;
      puVar3[1] = iVar2;
      if (iVar2 == 0) {
        *(undefined4 **)(this + 0x78) = puVar3 + 2;
      }
      else {
        piVar4 = (int *)(iVar2 + 4);
        DataMemoryBarrier(0x1b);
        do {
          ExclusiveAccess(piVar4);
          bVar1 = (bool)hasExclusiveAccess(piVar4);
        } while (!bVar1);
        *piVar4 = *piVar4 + 1;
        DataMemoryBarrier(0x1b);
        *(int *)(this + 0x78) = *(int *)(this + 0x78) + 8;
      }
    }
    if (__mutex != (pthread_mutex_t *)0x0) {
      pthread_mutex_unlock(__mutex);
    }
    bVar1 = __mutex == (pthread_mutex_t *)0x0;
    uVar5 = 0;
    std::condition_variable::notify_one((condition_variable *)(this + 0x128));
  }
  if ((bVar1) && (__mutex != (pthread_mutex_t *)0x0)) {
    pthread_mutex_unlock(__mutex);
    return uVar5;
  }
  return uVar5;
}
