// 功能：ECCallback：处理 VirtualInstStateChanged 事件。
// 名称：onVirtualInstStateChanged
// 地址：0x43c28
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* ECSDKFrameWork::ECCallback::onVirtualInstStateChanged(CarbitECSDK::ECVirtualInstStateData const&)
    */

void __thiscall
ECSDKFrameWork::ECCallback::onVirtualInstStateChanged
          (ECCallback *this,ECVirtualInstStateData *param_1)

{
  size_t sVar1;
  int iVar2;
  code *pcVar3;
  char *__s;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined1 *local_30;
  undefined4 local_2c;
  undefined1 local_28 [20];

  ecLog(0x10,1,"DEBUG","[ECCallback]:onVirtualInstStateChanged start");
  __s = *(char **)(param_1 + 8);
  local_38 = *(undefined4 *)param_1;
  uStack_34 = *(undefined4 *)(param_1 + 4);
  local_2c = 0;
  local_28[0] = 0;
  local_30 = local_28;
  sVar1 = strlen(__s);
  std::__cxx11::string::_M_replace((uint)&local_30,0,(char *)0x0,(uint)__s);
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
                   ECSDKFrameContext::~ECSDKFrameContext,&DAT_000a3e68,0xd78,sVar1);
  }
  ECMutex::shareLock((ECMutex *)
                     (ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance +
                     0x104));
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
  if (ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance._256_4_ == 0) {
    ecLog(0x10,1,"DEBUG","[%s]:%s object is null",
          "ECSDKFrameContext::getInstance()->mAppManagerListener","onVirtualInstStateChanged");
    ECMutex::shareUnlock
              ((ECMutex *)
               (ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance + 0x104));
  }
  else {
    iVar2 = ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance();
    pcVar3 = *(code **)(**(int **)(iVar2 + 0x100) + 0x58);
    if (pcVar3 != IECAPPManagerListener::onVirtualInstStateChanged) {
      (*pcVar3)(*(int **)(iVar2 + 0x100),&local_38);
    }
    ECMutex::shareUnlock
              ((ECMutex *)
               (ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance + 0x104));
  }
  if (local_30 != local_28) {
    operator_delete(local_30);
  }
  return;
}
