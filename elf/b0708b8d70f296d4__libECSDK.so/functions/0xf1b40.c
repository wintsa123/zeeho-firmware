// 功能：ECSDKImp：发送 NotifyOTAFtpFile。
// 名称：sendNotifyOTAFtpFile
// 地址：0xf1b40
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* CarbitECSDK::ECSDKImp::sendNotifyOTAFtpFile(unsigned short, char const*, char const*, char
   const*, unsigned long long) */

undefined4
CarbitECSDK::ECSDKImp::sendNotifyOTAFtpFile
          (ushort param_1,char *param_2,char *param_3,char *param_4,ulonglong param_5)

{
  int iVar1;
  undefined4 uVar2;
  pthread_mutex_t *__mutex;
  undefined4 in_stack_ffffffd4;

  __mutex = (pthread_mutex_t *)(param_1 + 0x1c);
  iVar1 = pthread_mutex_lock(__mutex);
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar1);
  }
  iVar1 = *(int *)(param_1 + 0x58);
  if (iVar1 == 0) {
    ecLog(1,4,"ERROR","[ECSDKImp]sendNotifyOTAFtpFile: pxc not initialized yet\n");
    uVar2 = 0xfffffffd;
  }
  else {
    uVar2 = PXC::sendNotifyOTAFtpFile
                      ((ushort)iVar1,param_2,param_3,param_4,
                       CONCAT44(in_stack_ffffffd4,(undefined4)param_5));
  }
  pthread_mutex_unlock(__mutex);
  return uVar2;
}
