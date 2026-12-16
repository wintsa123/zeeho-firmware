// 功能：ECSDKImp：发送 NotifyOTAFtpFileDownload。
// 名称：sendNotifyOTAFtpFileDownload
// 地址：0xf1bc8
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* CarbitECSDK::ECSDKImp::sendNotifyOTAFtpFileDownload(char const*, unsigned int) */

undefined4 CarbitECSDK::ECSDKImp::sendNotifyOTAFtpFileDownload(char *param_1,uint param_2)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0x1c));
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar1);
  }
  if (*(char **)(param_1 + 0x58) == (char *)0x0) {
    ecLog(1,4,"ERROR","[ECSDKImp]sendNotifyOTAFtpFileDownload: pxc not initialized yet\n");
    uVar2 = 0xfffffffd;
  }
  else {
    uVar2 = PXC::sendNotifyOTAFtpFileDownload(*(char **)(param_1 + 0x58),param_2);
  }
  pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x1c));
  return uVar2;
}
