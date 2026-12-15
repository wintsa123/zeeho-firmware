// 功能：ECSDKImp：发送 OTAFtpServiceRequest。
// 名称：sendOTAFtpServiceRequest
// 地址：0xf1c3c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* CarbitECSDK::ECSDKImp::sendOTAFtpServiceRequest(char const*, char const*, unsigned int, unsigned
   int) */

undefined4 __thiscall
CarbitECSDK::ECSDKImp::sendOTAFtpServiceRequest
          (ECSDKImp *this,char *param_1,char *param_2,uint param_3,uint param_4)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = pthread_mutex_lock((pthread_mutex_t *)(this + 0x1c));
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar1);
  }
  if (*(PXC **)(this + 0x58) == (PXC *)0x0) {
    ecLog(1,4,"ERROR","[ECSDKImp]sendOTAFtpServiceRequest: pxc not initialized yet\n");
    uVar2 = 0xfffffffd;
  }
  else {
    uVar2 = PXC::sendOTAFtpServiceRequest(*(PXC **)(this + 0x58),param_1,param_2,param_3,param_4);
  }
  pthread_mutex_unlock((pthread_mutex_t *)(this + 0x1c));
  return uVar2;
}
