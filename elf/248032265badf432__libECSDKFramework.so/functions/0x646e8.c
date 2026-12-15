// 功能：ECSDKOTAManagerImpl::release，停止 OTA 事件线程并清空全局 OTA 监听器。
// 名称：release
// 地址：0x646e8
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x000647a0) */
/* ECSDKFrameWork::ECSDKOTAManagerImpl::release() */

void __thiscall ECSDKFrameWork::ECSDKOTAManagerImpl::release(ECSDKOTAManagerImpl *this)

{
  int iVar1;

  ecLog(0x10,2,&DAT_0007eac4,"[ECSDKOTAManagerImpl]:release begin");
  iVar1 = pthread_mutex_lock((pthread_mutex_t *)(this + 0x88));
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar1);
  }
  if (this[0xa0] == (ECSDKOTAManagerImpl)0x0) {
    ecLog(0x10,4,"ERROR","[ECSDKOTAManagerImpl]:release no initialized");
  }
  else {
    (**(code **)(*(int *)(this + 8) + 0xc))(this + 8,1);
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
                  (ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance + 0xbc));
    ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance._184_4_ = 0;
    ECMutex::unlock((ECMutex *)
                    (ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance + 0xbc)
                   );
    this[0xa0] = (ECSDKOTAManagerImpl)0x0;
    ecLog(0x10,2,&DAT_0007eac4,"[ECSDKOTAManagerImpl]:release_end");
  }
  pthread_mutex_unlock((pthread_mutex_t *)(this + 0x88));
  return;
}
