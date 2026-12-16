// 功能：ECSDKImp：关闭 Transport。
// 名称：closeTransport
// 地址：0xf3970
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* CarbitECSDK::ECSDKImp::closeTransport() */

void __thiscall CarbitECSDK::ECSDKImp::closeTransport(ECSDKImp *this)

{
  int iVar1;
  PXC *this_00;
  undefined1 *local_5c [2];
  undefined1 auStack_54 [16];
  StatisticsTool aSStack_44 [32];

  local_5c[0] = auStack_54;
  FUN_000ec05c((string *)local_5c,"closeTransport","");
  StatisticsTool::StatisticsTool(aSStack_44,(string *)local_5c);
  if (local_5c[0] != auStack_54) {
    operator_delete(local_5c[0]);
  }
  StatisticsTool::getInfo_abi_cxx11_((StatisticsTool *)local_5c);
  ecLog(1,2,"INFO","[ECSDKImp]closeTransport begin|%s",local_5c[0]);
  if (local_5c[0] != auStack_54) {
    operator_delete(local_5c[0]);
  }
  std::call_once<void(&)()>
            ((once_flag *)&Singleton<CarbitECSDK::ECContext>::sOnceFlag,
             Singleton<CarbitECSDK::ECContext>::createInstance);
  ECContext::uninitTransport(Singleton<CarbitECSDK::ECContext>::sInstance);
  iVar1 = pthread_mutex_lock((pthread_mutex_t *)(this + 0x1c));
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar1);
  }
  iVar1 = pthread_mutex_lock((pthread_mutex_t *)(this + 0x34));
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar1);
  }
  LicenseManager::stopPXCCheck();
  if (*(Mirror **)(this + 0x54) != (Mirror *)0x0) {
    Mirror::closeMirror(*(Mirror **)(this + 0x54));
    *(undefined4 *)(this + 0x54) = 0;
  }
  if (*(int *)(this + 0x58) != 0) {
    std::call_once<void(&)()>
              ((once_flag *)&Singleton<CarbitECSDK::ECContext>::sOnceFlag,
               Singleton<CarbitECSDK::ECContext>::createInstance);
    ECContext::setPXC(Singleton<CarbitECSDK::ECContext>::sInstance,(void *)0x0);
    this_00 = *(PXC **)(this + 0x58);
    if (this_00 != (PXC *)0x0) {
      PXC::~PXC(this_00);
      operator_delete(this_00);
    }
    *(undefined4 *)(this + 0x58) = 0;
  }
  *(undefined4 *)(this + 0x4c) = 0xe;
  ecLog(1,2,"INFO","[ECSDKImp]closeTransport end");
  pthread_mutex_unlock((pthread_mutex_t *)(this + 0x34));
  pthread_mutex_unlock((pthread_mutex_t *)(this + 0x1c));
  StatisticsTool::~StatisticsTool(aSStack_44);
  return;
}
