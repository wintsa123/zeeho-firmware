// 功能：CtrlService：发送 HeartBeat。
// 名称：sendHeartBeat
// 地址：0xfa05c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* CarbitECSDK::CtrlService::sendHeartBeat() */

undefined4 __thiscall CarbitECSDK::CtrlService::sendHeartBeat(CtrlService *this)

{
  pthread_mutex_t *__mutex;
  int iVar1;
  undefined4 uVar2;
  undefined4 local_20;
  undefined4 uStack_1c;
  short local_18 [4];

  __mutex = (pthread_mutex_t *)(this + 0x68);
  iVar1 = pthread_mutex_lock(__mutex);
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar1);
  }
  local_20 = 0x40;
  uStack_1c = 0;
  iVar1 = (**(code **)(**(int **)(this + 0x20) + 0x1c))(*(int **)(this + 0x20),&local_20);
  if (iVar1 == 8) {
    iVar1 = (**(code **)(**(int **)(this + 0x20) + 0x18))(*(int **)(this + 0x20),local_18,8,1);
    if (iVar1 == 8) {
      if (local_18[0] == 0x41) {
        uVar2 = 0;
        goto LAB_000fa0b2;
      }
      ecLog(1,4,"ERROR","[CtrlService]sendHeartBeat: recv wrong rly of heartBeat");
    }
    else {
      ecLog(1,4,"ERROR","[CtrlService]sendHeartBeat: failed to recv heartBeat");
    }
  }
  else {
    ecLog(1,4,"ERROR","[CtrlService]sendHeartBeat: failed to send heart beat packet");
  }
  uVar2 = 0xfffffffd;
LAB_000fa0b2:
  if (__mutex == (pthread_mutex_t *)0x0) {
    return uVar2;
  }
  pthread_mutex_unlock(__mutex);
  return uVar2;
}
