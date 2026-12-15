// 功能：ECCallback：处理 WeatherReceived 事件。
// 名称：onWeatherReceived
// 地址：0x45fd4
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* ECSDKFrameWork::ECCallback::onWeatherReceived(char const*, int) */

void __thiscall
ECSDKFrameWork::ECCallback::onWeatherReceived(ECCallback *this,char *param_1,int param_2)

{
  int iVar1;
  code *pcVar2;
  int *piVar3;
  undefined1 *local_38 [2];
  undefined1 auStack_30 [16];

  ecLog(0x10,1,"DEBUG","[ECCallback]:onWeatherReceived start");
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
                     0x104));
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
  if (ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance._256_4_ == 0) {
    ecLog(0x10,1,"DEBUG","[%s]:%s object is null",
          "ECSDKFrameContext::getInstance()->mAppManagerListener","onWeatherReceived");
    ECMutex::shareUnlock
              ((ECMutex *)
               (ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance + 0x104));
    return;
  }
  iVar1 = ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance();
  piVar3 = *(int **)(iVar1 + 0x100);
  pcVar2 = *(code **)(*piVar3 + 0x40);
  local_38[0] = auStack_30;
  FUN_00043104(local_38,param_1,param_1 + param_2);
  if (pcVar2 != IECAPPManagerListener::onWeatherReceived) {
    (*pcVar2)(piVar3,local_38);
  }
  if (local_38[0] != auStack_30) {
    operator_delete(local_38[0]);
  }
  ECMutex::shareUnlock
            ((ECMutex *)
             (ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance + 0x104));
  return;
}
