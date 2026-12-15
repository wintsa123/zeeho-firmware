// 功能：C2PService：发送 OTADownloadFromRemote。
// 名称：sendOTADownloadFromRemote
// 地址：0x1058f8
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* CarbitECSDK::C2PService::sendOTADownloadFromRemote(std::__cxx11::string&) */

undefined4 __thiscall
CarbitECSDK::C2PService::sendOTADownloadFromRemote(C2PService *this,string *param_1)

{
  int iVar1;
  undefined4 uVar2;
  int local_28 [5];

  iVar1 = pthread_mutex_lock((pthread_mutex_t *)(this + 0x5c));
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar1);
  }
  iVar1 = PXCService::sendCMD((PXCService *)this,0x10650,*(void **)param_1,*(uint *)(param_1 + 4));
  if (iVar1 == 0) {
    iVar1 = PXCService::recvCMD((PXCService *)this,(CmdBase *)local_28,(ABuffer *)(this + 0x28));
    if (iVar1 == 0) {
      uVar2 = 0;
      if (local_28[0] == 0x10651) goto LAB_0010594a;
      ecLog(1,4,"ERROR","[C2PService]sendOTADownloadFromRemote: recv wrong rly cmd=OX%X",local_28[0]
           );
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
  pthread_mutex_unlock((pthread_mutex_t *)(this + 0x5c));
  return uVar2;
}
