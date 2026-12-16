// 功能：CallBackEventManager：处理 OpenTransport。
// 名称：handleOpenTransport
// 地址：0x546d8
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* ECSDKFrameWork::CallBackEventManager::handleOpenTransport(std::shared_ptr<AEvent>&) */

void __thiscall
ECSDKFrameWork::CallBackEventManager::handleOpenTransport
          (CallBackEventManager *this,shared_ptr *param_1)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  AEvent *pAVar5;
  code *pcVar6;
  undefined4 uVar7;
  uint local_40;
  int local_3c;
  undefined1 *local_38 [2];
  undefined1 auStack_30 [20];

  pAVar5 = *(AEvent **)param_1;
  local_3c = 0xe;
  local_38[0] = auStack_30;
  FUN_00053e68((string *)local_38,"ECTransportType","");
  iVar2 = AEvent::findInt32(pAVar5,(string *)local_38,&local_3c);
  if (local_38[0] != auStack_30) {
    operator_delete(local_38[0]);
  }
  if (iVar2 == 0) {
    ecLog(0x10,4,"ERROR","[CallBackEventManager]:handlePhoneConnected_findInt32 failed)");
  }
  else {
    pAVar5 = *(AEvent **)param_1;
    local_38[0] = auStack_30;
    FUN_00053e68((string *)local_38,"result","");
    iVar2 = AEvent::findInt32(pAVar5,(string *)local_38,(int *)&local_40);
    if (local_38[0] != auStack_30) {
      operator_delete(local_38[0]);
    }
    if (iVar2 == 0) {
      ecLog(0x10,4,"ERROR","[CallBackEventManager]:handleOpenTransport_findInt32 failed");
    }
    piVar3 = (int *)ECSDKFramework::getInstance();
    (**(code **)(*piVar3 + 0x44))((string *)local_38);
    if (local_38[0]._0_1_ != (string)0x0) {
      if (local_40 == 0) {
        *(undefined4 *)(this + 0x84) = 4;
      }
      else if ((local_40 & 0xfffffffd) == 0xfffffff8) {
        *(undefined4 *)(this + 0x84) = 3;
      }
      else {
        if (*(int *)(this + 0x84) == 1) {
          ecLog(0x10,3,&DAT_0007d1e0,"[CallBackEventManager]: device is detach");
          return;
        }
        *(undefined4 *)(this + 0x84) = 2;
      }
      DataMemoryBarrier(0x1b);
      if ((-1 < (int)((uint)(byte)ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::
                                  instance << 0x1f)) &&
         (iVar2 = __cxa_guard_acquire(&ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()
                                       ::instance), iVar2 != 0)) {
        ECSDKFrameContext::ECSDKFrameContext
                  ((ECSDKFrameContext *)
                   ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance);
        __cxa_guard_release(&ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance
                           );
        __aeabi_atexit(ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance,
                       ECSDKFrameContext::~ECSDKFrameContext,&DAT_000a3e68);
      }
      ECMutex::shareLock((ECMutex *)
                         (ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance +
                         8));
      DataMemoryBarrier(0x1b);
      if ((-1 < (int)((uint)(byte)ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::
                                  instance << 0x1f)) &&
         (iVar2 = __cxa_guard_acquire(&ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()
                                       ::instance), iVar2 != 0)) {
        ECSDKFrameContext::ECSDKFrameContext
                  ((ECSDKFrameContext *)
                   ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance);
        __cxa_guard_release(&ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance
                           );
        __aeabi_atexit(ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance,
                       ECSDKFrameContext::~ECSDKFrameContext,&DAT_000a3e68);
      }
      if (ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance._4_4_ == 0) {
        ecLog(0x10,1,"DEBUG","[%s]:%s object is null",
              "ECSDKFrameContext::getInstance()->mSDKListenerObj","onSdkConnectStatus");
        ECMutex::shareUnlock
                  ((ECMutex *)
                   (ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance + 8));
      }
      else {
        DataMemoryBarrier(0x1b);
        if ((-1 < (int)((uint)(byte)ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::
                                    instance << 0x1f)) &&
           (iVar2 = __cxa_guard_acquire(&ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::
                                         getInstance()::instance), iVar2 != 0)) {
          ECSDKFrameContext::ECSDKFrameContext
                    ((ECSDKFrameContext *)
                     ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance);
          __cxa_guard_release(&ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::
                               instance);
          __aeabi_atexit(ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance,
                         ECSDKFrameContext::~ECSDKFrameContext,&DAT_000a3e68);
        }
        uVar1 = ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance._4_4_;
        uVar7 = *(undefined4 *)(this + 0x84);
        pcVar6 = *(code **)(*(int *)ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::
                                    instance._4_4_ + 8);
        uVar4 = ECSDKHelper::transferTransportType(local_3c);
        (*pcVar6)(uVar1,uVar7,uVar4);
        ECMutex::shareUnlock
                  ((ECMutex *)
                   (ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance + 8));
      }
      *(undefined4 *)(this + 0x80) = 3;
      ecLog(0x10,2,&DAT_0007eac4,"[CallBackEventManager]:handleOpenTransport_Operation result:%d",
            local_40);
      return;
    }
  }
  return;
}
