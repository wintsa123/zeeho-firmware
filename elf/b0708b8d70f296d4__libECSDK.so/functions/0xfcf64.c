// 功能：PXC：发送 GetPageList。
// 名称：sendGetPageList
// 地址：0xfcf64
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* CarbitECSDK::PXC::sendGetPageList() */

undefined4 __thiscall CarbitECSDK::PXC::sendGetPageList(PXC *this)

{
  PXCService *this_00;
  int iVar1;
  undefined4 uVar2;
  int aiStack_20 [4];

  this_00 = *(PXCService **)this;
  if (this_00 == (PXCService *)0x0) {
    ecLog(1,4,"ERROR","[PXC]sendGetPageList: mC2PService not initialized");
    return 0xfffffffd;
  }
  iVar1 = pthread_mutex_lock((pthread_mutex_t *)(this_00 + 0x5c));
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar1);
  }
  iVar1 = PXCService::sendCMD(this_00,0x10610,(void *)0x0,0);
  if (iVar1 == 0) {
    iVar1 = PXCService::recvCMD(this_00,(CmdBase *)aiStack_20,(ABuffer *)(this_00 + 0x28));
    if (iVar1 == 0) {
      uVar2 = 0;
      if (aiStack_20[0] == 0x10611) goto LAB_00105538;
      ecLog(1,4,"ERROR","[C2PService]sendGetPageList: recv wrong rly cmd=OX%X",aiStack_20[0]);
    }
    else {
      ecLog(1,4,"ERROR","[C2PService]sendGetPageList: recv rly failed");
    }
  }
  else {
    ecLog(1,4,"ERROR","[C2PService]sendGetPageList: sendCMD failed");
  }
  uVar2 = 0xfffffffd;
LAB_00105538:
  pthread_mutex_unlock((pthread_mutex_t *)(this_00 + 0x5c));
  return uVar2;
}
