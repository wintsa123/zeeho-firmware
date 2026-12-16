// 功能：ECSDKFrameworkImpl::release，释放框架并清空全局监听器与初始化状态。
// 名称：release
// 地址：0x5df4c
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0005dfe4) */
/* ECSDKFrameWork::ECSDKFrameworkImpl::release() */

void __thiscall ECSDKFrameWork::ECSDKFrameworkImpl::release(ECSDKFrameworkImpl *this)

{
  int iVar1;

  (**(code **)(*(int *)this + 0x10))();
  ecLog(0x10,2,&DAT_0007eac4,"[ECSDKFrameworkImpl]:release_start");
  iVar1 = pthread_mutex_lock((pthread_mutex_t *)(this + 0x100));
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar1);
  }
  if (this[0x118] == (ECSDKFrameworkImpl)0x0) {
    ecLog(0x10,4,"ERROR","[ECSDKFrameworkImpl]:release_has initialized");
  }
  else {
    DataMemoryBarrier(0x1b);
    if ((-1 < (int)((uint)(byte)ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::
                                instance << 0x1f)) &&
       (iVar1 = __cxa_guard_acquire(&ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::
                                     instance), iVar1 != 0)) {
      ECSDKFrameContext::ECSDKFrameContext
                ((ECSDKFrameContext *)
                 ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance);
      __cxa_guard_release(&ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance);
      __aeabi_atexit(ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance,
                     ECSDKFrameContext::~ECSDKFrameContext,&DAT_000a3e68);
    }
    ECMutex::lock((ECMutex *)
                  (ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance + 8));
    ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance._4_4_ = 0;
    ECMutex::unlock((ECMutex *)
                    (ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance + 8));
    this[0x118] = (ECSDKFrameworkImpl)0x0;
    ecLog(0x10,2,&DAT_0007eac4,"[ECSDKFrameworkImpl]:release_end");
  }
  pthread_mutex_unlock((pthread_mutex_t *)(this + 0x100));
  return;
}
