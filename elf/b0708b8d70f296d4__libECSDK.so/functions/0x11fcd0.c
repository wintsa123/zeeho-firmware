// 功能：实现 postRcvCustomData：设置、写入或发送数据；调用 block、CarbitECSDK::ECCustomManager::postRcvCustomData、pthread_mutex_lock、std::__throw_system_error、_M_push_back_aux<std::shared_ptr<CarbitECSDK::AEvent>const&>，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：postRcvCustomData
// 地址：0x11fcd0
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0011fd1a) */
/* WARNING: Removing unreachable block (ram,0x0011fd2a) */
/* WARNING: Removing unreachable block (ram,0x0011fdac) */
/* WARNING: Removing unreachable block (ram,0x0011fd94) */
/* WARNING: Removing unreachable block (ram,0x0011fd5c) */
/* CarbitECSDK::ECCustomManager::postRcvCustomData(std::shared_ptr<CarbitECSDK::AEvent>&) */

undefined4 __thiscall
CarbitECSDK::ECCustomManager::postRcvCustomData(ECCustomManager *this,shared_ptr *param_1)

{
  bool bVar1;
  pthread_mutex_t *__mutex;
  int iVar2;
  int *piVar3;
  undefined4 *puVar4;

  __mutex = (pthread_mutex_t *)(this + 0x128);
  iVar2 = pthread_mutex_lock(__mutex);
  if (iVar2 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar2);
  }
  puVar4 = *(undefined4 **)(this + 0x9c);
  if (puVar4 == (undefined4 *)(*(int *)(this + 0xa4) + -8)) {
    std::
    deque<std::shared_ptr<CarbitECSDK::AEvent>,std::allocator<std::shared_ptr<CarbitECSDK::AEvent>>>
    ::_M_push_back_aux<std::shared_ptr<CarbitECSDK::AEvent>const&>
              ((deque<std::shared_ptr<CarbitECSDK::AEvent>,std::allocator<std::shared_ptr<CarbitECSDK::AEvent>>>
                *)(this + 0x84),param_1);
  }
  else if (puVar4 == (undefined4 *)0x0) {
    *(undefined4 *)(this + 0x9c) = 8;
  }
  else {
    iVar2 = *(int *)(param_1 + 4);
    *puVar4 = *(undefined4 *)param_1;
    puVar4[1] = iVar2;
    if (iVar2 == 0) {
      *(undefined4 **)(this + 0x9c) = puVar4 + 2;
    }
    else {
      piVar3 = (int *)(iVar2 + 4);
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piVar3);
        bVar1 = (bool)hasExclusiveAccess(piVar3);
      } while (!bVar1);
      *piVar3 = *piVar3 + 1;
      DataMemoryBarrier(0x1b);
      *(int *)(this + 0x9c) = *(int *)(this + 0x9c) + 8;
    }
  }
  if (__mutex != (pthread_mutex_t *)0x0) {
    pthread_mutex_unlock(__mutex);
  }
  std::condition_variable::notify_all((condition_variable *)(this + 0xe0));
  return 0;
}
