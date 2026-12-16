// 功能：ECSDKToolKitImpl：读取 CustomProtocol。
// 名称：getCustomProtocol
// 地址：0x65b88
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* ECSDKFrameWork::ECSDKToolKitImpl::getCustomProtocol() */

undefined4 __thiscall ECSDKFrameWork::ECSDKToolKitImpl::getCustomProtocol(ECSDKToolKitImpl *this)

{
  int iVar1;
  undefined4 uVar2;

  ecLog(0x10,2,&DAT_0007eac4,"[ECSDKToolKitImpl]:getCustomProtocol");
  iVar1 = pthread_mutex_lock((pthread_mutex_t *)(this + 0x88));
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar1);
  }
  if (this[0xa0] == (ECSDKToolKitImpl)0x0) {
    ecLog(0x10,4,"ERROR","[ECSDKToolKitImpl]:getCustomProtocol no initialized");
    uVar2 = 0;
  }
  else {
    uVar2 = *(undefined4 *)(this + 0xa4);
  }
  pthread_mutex_unlock((pthread_mutex_t *)(this + 0x88));
  return uVar2;
}
