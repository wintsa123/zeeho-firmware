// 功能：PXC：发送 OTADownloadFromRemote。
// 名称：sendOTADownloadFromRemote
// 地址：0xfd02c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* CarbitECSDK::PXC::sendOTADownloadFromRemote(std::__cxx11::string&) */

undefined4 __thiscall CarbitECSDK::PXC::sendOTADownloadFromRemote(PXC *this,string *param_1)

{
  PXCService *this_00;
  int iVar1;
  undefined4 uVar2;
  int aiStack_28 [5];

  this_00 = *(PXCService **)this;
  if (this_00 == (PXCService *)0x0) {
    ecLog(1,4,"ERROR","[PXC]sendOTADownloadFromRemote: mC2PService not initialized");
    return 0xfffffffd;
  }
  iVar1 = pthread_mutex_lock((pthread_mutex_t *)(this_00 + 0x5c));
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar1);
  }
  iVar1 = PXCService::sendCMD(this_00,0x10650,*(void **)param_1,*(uint *)(param_1 + 4));
  if (iVar1 == 0) {
    iVar1 = PXCService::recvCMD(this_00,(CmdBase *)aiStack_28,(ABuffer *)(this_00 + 0x28));
    if (iVar1 == 0) {
      uVar2 = 0;
      if (aiStack_28[0] == 0x10651) goto LAB_0010594a;
      ecLog(1,4,"ERROR","[C2PService]sendOTADownloadFromRemote: recv wrong rly cmd=OX%X",
            aiStack_28[0]);
    }
    else {
      ecLog(1,4,"ERROR","[C2PService]sendOTADownloadFromRemote: recv rly failed");
    }
  }
  else {
    ecLog(1,4,"ERROR","[C2PService]sendOTADownloadFromRemote: sendCMD failed");
  }
  uVar2 = 0xfffffffd;
LAB_0010594a:
  pthread_mutex_unlock((pthread_mutex_t *)(this_00 + 0x5c));
  return uVar2;
}
