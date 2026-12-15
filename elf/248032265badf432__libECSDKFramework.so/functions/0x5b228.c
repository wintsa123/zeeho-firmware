// 功能：ECSDKConfigPrivate：读取 KeyValue。
// 名称：getKeyValue
// 地址：0x5b228
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* ECSDKFrameWork::ECSDKConfigPrivate::getKeyValue(std::__cxx11::string const&,
   std::__cxx11::string&) */

bool ECSDKFrameWork::ECSDKConfigPrivate::getKeyValue(string *param_1,string *param_2)

{
  bool bVar1;
  int iVar2;
  string *in_r2;

  iVar2 = pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0x20));
  if (iVar2 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar2);
  }
  DataMemoryBarrier(0x1b);
  if ((-1 < (int)((uint)(byte)ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::
                              instance << 0x1f)) &&
     (iVar2 = __cxa_guard_acquire(&ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::
                                   instance), iVar2 != 0)) {
    ECSDKFrameContext::ECSDKFrameContext
              ((ECSDKFrameContext *)
               ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance);
    __cxa_guard_release(&ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance);
    __aeabi_atexit(ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance,
                   ECSDKFrameContext::~ECSDKFrameContext,&DAT_000a3e68);
  }
  bVar1 = ECSDKFrameContext::getValue<std::__cxx11::string>
                    ((ECSDKFrameContext *)
                     ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance,
                     (Value *)(param_1 + 8),param_2,in_r2);
  pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x20));
  return bVar1;
}
