// 功能：ECSDKImp：关闭 AppPage。
// 名称：closeAppPage
// 地址：0xec30c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* CarbitECSDK::ECSDKImp::closeAppPage(int, int) */

undefined4 __thiscall CarbitECSDK::ECSDKImp::closeAppPage(ECSDKImp *this,int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;

  iVar3 = param_1;
  iVar4 = param_2;
  ecLog(1,2,"INFO","[ECSDKImp]closeAppPage: page=%d, channel=%d",param_1,param_2);
  iVar1 = pthread_mutex_lock((pthread_mutex_t *)(this + 0x1c));
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar1);
  }
  if (*(PXC **)(this + 0x58) == (PXC *)0x0) {
    ecLog(1,4,"ERROR","[ECSDKImp]closeAppPage: pxc not initialized yet",iVar3,iVar4);
    uVar2 = 0xfffffffd;
  }
  else {
    uVar2 = PXC::sendCloseAppPage(*(PXC **)(this + 0x58),param_1,param_2,0);
  }
  pthread_mutex_unlock((pthread_mutex_t *)(this + 0x1c));
  return uVar2;
}
