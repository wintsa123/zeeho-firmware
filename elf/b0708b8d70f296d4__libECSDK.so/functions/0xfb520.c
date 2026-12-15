// 功能：DataService：读取 FreeBuf。
// 名称：getFreeBuf
// 地址：0xfb520
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* CarbitECSDK::DataService::getFreeBuf() */

undefined4 __thiscall CarbitECSDK::DataService::getFreeBuf(DataService *this)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int iVar4;
  uint local_40;
  int iStack_3c;
  pthread_mutex_t *local_38;
  char local_34;
  timespec local_30;

  local_38 = (pthread_mutex_t *)(this + 0x40);
  local_34 = 0;
  iVar1 = pthread_mutex_lock(local_38);
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar1);
  }
  local_34 = '\x01';
  while( true ) {
    DataMemoryBarrier(0x1b);
    DataMemoryBarrier(0x1b);
    if (this[0x38] == (DataService)0x0) break;
    if (*(int *)(this + 0xe8) != *(int *)(this + 0xd8)) {
      if (this[300] != (DataService)0x0) break;
      DataMemoryBarrier(0x1b);
      DataMemoryBarrier(0x1b);
      if (this[0x39] == (DataService)0x0) break;
    }
    std::chrono::_V2::system_clock::now((system_clock *)&local_40);
    iVar1 = local_40 + 1000000000;
    iVar4 = iStack_3c + (uint)(0xc46535ff < local_40);
    local_30.tv_sec = __aeabi_ldivmod(iVar1,iVar4,1000000000,0);
    __aeabi_ldivmod(iVar1,iVar4,1000000000,0);
    pthread_cond_timedwait((pthread_cond_t *)(this + 0x70),local_38,&local_30);
    std::chrono::_V2::system_clock::now((system_clock *)&local_40);
  }
  DataMemoryBarrier(0x1b);
  DataMemoryBarrier(0x1b);
  uVar3 = 0;
  if (this[0x38] != (DataService)0x0) {
    puVar2 = *(undefined4 **)(this + 0xd8);
    uVar3 = *puVar2;
    if (puVar2 == (undefined4 *)(*(int *)(this + 0xe0) + -4)) {
      operator_delete(*(void **)(this + 0xdc));
      iVar1 = *(int *)(*(int *)(this + 0xe4) + 4);
      *(int *)(this + 0xe4) = *(int *)(this + 0xe4) + 4;
      *(int *)(this + 0xd8) = iVar1;
      *(int *)(this + 0xdc) = iVar1;
      *(int *)(this + 0xe0) = iVar1 + 0x200;
    }
    else {
      *(undefined4 **)(this + 0xd8) = puVar2 + 1;
    }
  }
  if ((local_34 == '\0') || (local_38 == (pthread_mutex_t *)0x0)) {
    return uVar3;
  }
  pthread_mutex_unlock(local_38);
  return uVar3;
}
