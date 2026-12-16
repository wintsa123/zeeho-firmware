// 功能：DataService：读取 FrameBuf。
// 名称：getFrameBuf
// 地址：0xfb670
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* CarbitECSDK::DataService::getFrameBuf() */

int * __thiscall CarbitECSDK::DataService::getFrameBuf(DataService *this)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  int *piVar4;
  undefined8 uVar5;
  uint local_48;
  int iStack_44;
  undefined4 local_40;
  undefined4 uStack_3c;
  pthread_mutex_t *local_38;
  char local_34;
  timespec local_30;

  local_38 = (pthread_mutex_t *)(this + 0x58);
  local_40 = 0;
  uStack_3c = 0;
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
    if ((this[0x38] == (DataService)0x0) || (*(int *)(this + 0x110) != *(int *)(this + 0x100)))
    break;
    std::chrono::_V2::system_clock::now((system_clock *)&local_48);
    iVar1 = local_48 + 1000000000;
    iVar3 = iStack_44 + (uint)(0xc46535ff < local_48);
    local_30.tv_sec = __aeabi_ldivmod(iVar1,iVar3,1000000000,0);
    __aeabi_ldivmod(iVar1,iVar3,1000000000,0);
    pthread_cond_timedwait((pthread_cond_t *)(this + 0xa0),local_38,&local_30);
    std::chrono::_V2::system_clock::now((system_clock *)&local_48);
  }
  DataMemoryBarrier(0x1b);
  DataMemoryBarrier(0x1b);
  if (this[0x38] == (DataService)0x0) {
    if ((local_34 != '\0') && (local_38 != (pthread_mutex_t *)0x0)) {
      pthread_mutex_unlock(local_38);
    }
    piVar4 = (int *)0x0;
  }
  else {
    puVar2 = *(undefined4 **)(this + 0x100);
    piVar4 = (int *)*puVar2;
    if (puVar2 == (undefined4 *)(*(int *)(this + 0x108) + -4)) {
      operator_delete(*(void **)(this + 0x104));
      iVar1 = *(int *)(*(int *)(this + 0x10c) + 4);
      *(int *)(this + 0x10c) = *(int *)(this + 0x10c) + 4;
      *(int *)(this + 0x100) = iVar1;
      *(int *)(this + 0x104) = iVar1;
      *(int *)(this + 0x108) = iVar1 + 0x200;
    }
    else {
      *(undefined4 **)(this + 0x100) = puVar2 + 1;
    }
    if ((local_34 != '\0') && (local_38 != (pthread_mutex_t *)0x0)) {
      pthread_mutex_unlock(local_38);
    }
    if (this[300] != (DataService)0x0) {
      uVar5 = Util::getTimestamp();
      puVar2 = (undefined4 *)(piVar4[2] + *piVar4 + -8);
      local_40 = *puVar2;
      uStack_3c = puVar2[1];
      if (*(int *)(this + 0x13c) == 0 && *(int *)(this + 0x138) == 0) {
        *(undefined8 *)(this + 0x138) = uVar5;
        *(undefined4 *)(this + 0x130) = local_40;
        *(undefined4 *)(this + 0x134) = uStack_3c;
        return piVar4;
      }
      *(undefined4 *)(this + 0x130) = local_40;
      *(undefined4 *)(this + 0x134) = uStack_3c;
      uVar5 = Util::getTimestamp();
      *(undefined8 *)(this + 0x138) = uVar5;
      *piVar4 = *piVar4 + -8;
      return piVar4;
    }
  }
  return piVar4;
}
