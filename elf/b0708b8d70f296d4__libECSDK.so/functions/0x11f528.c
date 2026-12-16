// 功能：ECCustomManager：注册 CustomDataReceiver。
// 名称：registerCustomDataReceiver
// 地址：0x11f528
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* CarbitECSDK::ECCustomManager::registerCustomDataReceiver(CarbitECSDK::ECCustomProtocol::ICustomDataReceiver*)
    */

undefined4 __thiscall
CarbitECSDK::ECCustomManager::registerCustomDataReceiver
          (ECCustomManager *this,ICustomDataReceiver *param_1)

{
  pthread_mutex_t *__mutex;
  int iVar1;

  ecLog(1,2,"INFO","[ECCustomManager]registerCustomDataReceiver: begin");
  __mutex = (pthread_mutex_t *)(this + 4);
  iVar1 = pthread_mutex_lock(__mutex);
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar1);
  }
  *(ICustomDataReceiver **)(this + 0x58) = param_1;
  ecLog(1,2,"INFO","[ECCustomManager]registerCustomDataReceiver: end");
  if (__mutex == (pthread_mutex_t *)0x0) {
    return 0;
  }
  pthread_mutex_unlock(__mutex);
  return 0;
}
