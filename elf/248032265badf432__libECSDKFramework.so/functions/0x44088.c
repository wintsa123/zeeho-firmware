// 功能：ECCallback：处理 ECFTPDownLoadFileStatus 事件。
// 名称：onECFTPDownLoadFileStatus
// 地址：0x44088
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* ECSDKFrameWork::ECCallback::onECFTPDownLoadFileStatus(CarbitECSDK::ECFTPTransportInfo const&) */

void __thiscall
ECSDKFrameWork::ECCallback::onECFTPDownLoadFileStatus(ECCallback *this,ECFTPTransportInfo *param_1)

{
  size_t sVar1;
  int iVar2;
  code *pcVar3;
  undefined4 local_48;
  undefined1 *local_44;
  undefined4 uStack_40;
  undefined1 local_3c [16];
  undefined4 local_2c;
  undefined4 uStack_28;
  undefined4 local_20;
  undefined4 uStack_1c;

  local_48 = *(undefined4 *)param_1;
  uStack_40 = 0;
  local_3c[0] = 0;
  local_44 = local_3c;
  sVar1 = strlen((char *)(param_1 + 4));
  std::__cxx11::string::_M_replace((uint)&local_44,0,(char *)0x0,(uint)(param_1 + 4));
  local_20 = *(undefined4 *)(param_1 + 0x110);
  uStack_1c = *(undefined4 *)(param_1 + 0x114);
  local_2c = *(undefined4 *)(param_1 + 0x104);
  uStack_28 = *(undefined4 *)(param_1 + 0x108);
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
                     (ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance + 0xe0
                     ));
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
  if (ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance._220_4_ == 0) {
    ecLog(0x10,1,"DEBUG","[%s]:%s object is null",
          "ECSDKFrameContext::getInstance()->mToolKitListener","onECFTPDownLoadFileStatus");
    ECMutex::shareUnlock
              ((ECMutex *)
               (ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance + 0xe0));
  }
  else {
    iVar2 = ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance();
    pcVar3 = *(code **)(**(int **)(iVar2 + 0xdc) + 0x2c);
    if (pcVar3 != IECToolKitListener::onECFTPDownLoadFileStatus) {
      (*pcVar3)(*(int **)(iVar2 + 0xdc),&local_48);
    }
    ECMutex::shareUnlock
              ((ECMutex *)
               (ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance + 0xe0));
  }
  if (local_44 != local_3c) {
    operator_delete(local_44);
  }
  return;
}
