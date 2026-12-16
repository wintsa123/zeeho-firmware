// 功能：ECSingleton：读取 Instance。
// 名称：getInstance
// 地址：0x4aae8
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance() */

undefined1 * ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance(void)

{
  int iVar1;

  DataMemoryBarrier(0x1b);
  if (((int)((uint)(byte)getInstance()::instance << 0x1f) < 0) ||
     (iVar1 = __cxa_guard_acquire(&getInstance()::instance), iVar1 == 0)) {
    return getInstance()::instance;
  }
  ECSDKFrameWork::ECSDKFrameContext::ECSDKFrameContext((ECSDKFrameContext *)getInstance()::instance)
  ;
  __cxa_guard_release(&getInstance()::instance);
  __aeabi_atexit(getInstance()::instance,ECSDKFrameWork::ECSDKFrameContext::~ECSDKFrameContext,
                 &DAT_000a3e68);
  return getInstance()::instance;
}
