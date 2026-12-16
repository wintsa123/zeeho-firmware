// 功能：ECSDKFrameworkImpl::initialize，校验配置与监听器并初始化 SDK 参数。
// 名称：initialize
// 地址：0x5e328
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* ECSDKFrameWork::ECSDKFrameworkImpl::initialize(ECSDKFrameWork::ECSDKConfig*,
   ECSDKFrameWork::IECSDKListener*) */

int __thiscall
ECSDKFrameWork::ECSDKFrameworkImpl::initialize
          (ECSDKFrameworkImpl *this,ECSDKConfig *param_1,IECSDKListener *param_2)

{
  int iVar1;

  ecLog(0x10,2,&DAT_0007eac4,"[ECSDKFrameworkImpl]:initialize_start");
  iVar1 = pthread_mutex_lock((pthread_mutex_t *)(this + 0x100));
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar1);
  }
  if (this[0x118] == (ECSDKFrameworkImpl)0x0) {
    if (param_2 == (IECSDKListener *)0x0) {
      ecLog(0x10,4,"ERROR","[ECSDKFrameworkImpl]:initialize_pListener is null");
    }
    else {
      if (param_1 != (ECSDKConfig *)0x0) {
        DataMemoryBarrier(0x1b);
        if ((-1 < (int)((uint)(byte)ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::
                                    instance << 0x1f)) &&
           (iVar1 = __cxa_guard_acquire(&ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::
                                         getInstance()::instance), iVar1 != 0)) {
          ECSDKFrameContext::ECSDKFrameContext
                    ((ECSDKFrameContext *)
                     ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance);
          __cxa_guard_release(&ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::
                               instance);
          __aeabi_atexit(ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance,
                         ECSDKFrameContext::~ECSDKFrameContext,&DAT_000a3e68);
        }
        ECMutex::lock((ECMutex *)
                      (ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance + 8))
        ;
        ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance._4_4_ = param_2;
        ECMutex::unlock((ECMutex *)
                        (ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance + 8
                        ));
        DataMemoryBarrier(0x1b);
        if ((-1 < (int)((uint)(byte)ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::
                                    instance << 0x1f)) &&
           (iVar1 = __cxa_guard_acquire(&ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::
                                         getInstance()::instance), iVar1 != 0)) {
          ECSDKFrameContext::ECSDKFrameContext
                    ((ECSDKFrameContext *)
                     ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance);
          __cxa_guard_release(&ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::
                               instance);
          __aeabi_atexit(ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance,
                         ECSDKFrameContext::~ECSDKFrameContext,&DAT_000a3e68);
        }
        iVar1 = ECSDKFrameContext::initECSDKParam
                          ((ECSDKFrameContext *)
                           ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance,
                           param_1);
        if (iVar1 == 0) {
          ecLog(0x10,4,"ERROR","[ECSDKFrameworkImpl]:initialize failed");
          iVar1 = 0;
        }
        else {
          this[0x118] = (ECSDKFrameworkImpl)0x1;
          ecLog(0x10,2,&DAT_0007eac4,"[ECSDKFrameworkImpl]:initialize ECSDKFramework:%s end",
                &DAT_000835b8);
        }
        goto LAB_0005e3ca;
      }
      ecLog(0x10,4,"ERROR","[ECSDKFrameworkImpl]:initialize_cfg is null");
    }
  }
  else {
    ecLog(0x10,4,"ERROR","[ECSDKFrameworkImpl]:initialize_has initialized");
  }
  iVar1 = 0;
LAB_0005e3ca:
  pthread_mutex_unlock((pthread_mutex_t *)(this + 0x100));
  return iVar1;
}
