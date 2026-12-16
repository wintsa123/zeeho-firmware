// 功能：DataService：发送 NextLoop。
// 名称：sendNextLoop
// 地址：0xfb394
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* CarbitECSDK::DataService::sendNextLoop() */

void __thiscall CarbitECSDK::DataService::sendNextLoop(DataService *this)

{
  DataService DVar1;
  int iVar2;
  int iVar3;
  DataService *pDVar4;
  uint local_40;
  int local_3c;
  pthread_mutex_t *local_38;
  char local_34;
  timespec local_30;

  pDVar4 = this + 0x38;
  ecLog(1,1,"DEBUG","[DataService]sendNextLoop: begin");
  DataMemoryBarrier(0x1b);
  DVar1 = *pDVar4;
  DataMemoryBarrier(0x1b);
  do {
    if (DVar1 == (DataService)0x0) {
LAB_000fb49c:
      ecLog(1,1,"DEBUG","[DataService]sendNextLoop: end");
      return;
    }
    local_34 = 0;
    local_38 = (pthread_mutex_t *)(this + 0x148);
    iVar2 = pthread_mutex_lock((pthread_mutex_t *)(this + 0x148));
    if (iVar2 != 0) {
                    /* WARNING: Subroutine does not return */
      std::__throw_system_error(iVar2);
    }
    local_34 = '\x01';
    while( true ) {
      DataMemoryBarrier(0x1b);
      DataMemoryBarrier(0x1b);
      if ((*pDVar4 == (DataService)0x0) || (*(int *)(this + 0x144) != 0)) break;
      std::chrono::_V2::system_clock::now((system_clock *)&local_40);
      iVar3 = local_40 + 1000000000;
      iVar2 = local_3c + (uint)(0xc46535ff < local_40);
      local_30.tv_sec = __aeabi_ldivmod(iVar3,iVar2,1000000000,0);
      __aeabi_ldivmod(iVar3,iVar2,1000000000,0);
      pthread_cond_timedwait((pthread_cond_t *)(this + 0x160),local_38,&local_30);
      std::chrono::_V2::system_clock::now((system_clock *)&local_40);
    }
    DataMemoryBarrier(0x1b);
    DataMemoryBarrier(0x1b);
    if (*pDVar4 == (DataService)0x0) {
      if ((local_34 != '\0') && (local_38 != (pthread_mutex_t *)0x0)) {
        pthread_mutex_unlock(local_38);
      }
      goto LAB_000fb49c;
    }
    iVar2 = 0;
    *(int *)(this + 0x144) = *(int *)(this + 0x144) + -1;
    DataMemoryBarrier(0x1b);
    DataMemoryBarrier(0x1b);
    if (this[0x39] == (DataService)0x0) {
      iVar2 = getFreeBufSize(this);
    }
    if ((local_34 != '\0') && (local_38 != (pthread_mutex_t *)0x0)) {
      pthread_mutex_unlock(local_38);
    }
    sendNext(this,iVar2);
    DataMemoryBarrier(0x1b);
    DVar1 = *pDVar4;
    DataMemoryBarrier(0x1b);
  } while( true );
}
