// 功能：ECSDKMirrorManagerImpl：重置 状态。
// 名称：resetStatus
// 地址：0x637b4
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00063860) */
/* ECSDKFrameWork::ECSDKMirrorManagerImpl::resetStatus() */

void __thiscall ECSDKFrameWork::ECSDKMirrorManagerImpl::resetStatus(ECSDKMirrorManagerImpl *this)

{
  int iVar1;

  ecLog(0x10,2,&DAT_0007eac4,"[ECSDKMirrorManagerImpl]:resetStatus begin");
  iVar1 = pthread_mutex_lock((pthread_mutex_t *)(this + 4));
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar1);
  }
  if (this[0x1c] == (ECSDKMirrorManagerImpl)0x0) {
    ecLog(0x10,4,"ERROR","[ECSDKMirrorManagerImpl]:resetStatus no initialized");
  }
  else {
    if (*(code **)(*(int *)this + 0x28) == setMirrorDataStatus + 1) {
      this[0x80] = (ECSDKMirrorManagerImpl)0x0;
    }
    else {
      (**(code **)(*(int *)this + 0x28))(this,0);
    }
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
    ECMutex::shareLock((ECMutex *)
                       (ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance +
                       0x50));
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
    if (ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance._76_4_ == 0) {
      ecLog(0x10,1,"DEBUG","[%s]:%s object is null",
            "ECSDKFrameContext::getInstance()->mVideoPlayerObj","stop");
      ECMutex::shareUnlock
                ((ECMutex *)
                 (ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance + 0x50));
    }
    else {
      DataMemoryBarrier(0x1b);
      if ((-1 < (int)((uint)(byte)ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::
                                  instance << 0x1f)) &&
         (iVar1 = __cxa_guard_acquire(&ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()
                                       ::instance), iVar1 != 0)) {
        ECSDKFrameContext::ECSDKFrameContext
                  ((ECSDKFrameContext *)
                   ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance);
        __cxa_guard_release(&ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance
                           );
        __aeabi_atexit(ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance,
                       ECSDKFrameContext::~ECSDKFrameContext,&DAT_000a3e68);
      }
      (**(code **)(*(int *)ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance.
                           _76_4_ + 0xc))();
      ECMutex::shareUnlock
                ((ECMutex *)
                 (ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance + 0x50));
    }
    ecLog(0x10,2,&DAT_0007eac4,"[ECSDKMirrorManagerImpl]:resetStatus end");
  }
  pthread_mutex_unlock((pthread_mutex_t *)(this + 4));
  return;
}
