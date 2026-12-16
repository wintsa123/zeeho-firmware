// 功能：ECSDKImp：打开 FileTransport。
// 名称：openFileTransport
// 地址：0xec3a0
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* CarbitECSDK::ECSDKImp::openFileTransport(unsigned int, char const*, char const*) */

undefined4 __thiscall
CarbitECSDK::ECSDKImp::openFileTransport(ECSDKImp *this,uint param_1,char *param_2,char *param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 *local_38;
  undefined4 uStack_34;
  undefined1 local_30 [20];

  iVar1 = pthread_mutex_lock((pthread_mutex_t *)(this + 4));
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar1);
  }
  ecLog(1,2,"INFO","[ECSDKImp]openFileTransport speed=%d,fileType=[%s],savePath=[%s]",param_1,
        param_2,param_3);
  if (*(PXC **)(this + 0x58) == (PXC *)0x0) {
    ecLog(1,4,"ERROR","[ECSDKImp]openFtpService: pxc is not created",param_1,param_2,param_3);
    uVar2 = 0xffffffff;
  }
  else {
    uStack_34 = 0;
    local_30[0] = 0;
    local_38 = local_30;
    PXC::getIp(*(PXC **)(this + 0x58),(string *)&local_38);
    if (local_38 != local_30) {
      operator_delete(local_38);
    }
    uVar2 = 0;
  }
  pthread_mutex_unlock((pthread_mutex_t *)(this + 4));
  return uVar2;
}
