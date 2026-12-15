// 功能：ECSDKFrameworkImpl：关闭 Transport。
// 名称：closeTransport
// 地址：0x618a0
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00061a7c) */
/* WARNING: Removing unreachable block (ram,0x00061a88) */
/* ECSDKFrameWork::ECSDKFrameworkImpl::closeTransport() */

void __thiscall ECSDKFrameWork::ECSDKFrameworkImpl::closeTransport(ECSDKFrameworkImpl *this)

{
  bool bVar1;
  AEvent *this_00;
  int *piVar2;
  void *pvVar3;
  int iVar4;
  int *piVar5;
  uint uVar6;
  void *pvVar7;
  int *local_64;
  AEvent *local_60;
  int *local_5c;
  undefined1 *local_58;
  int local_54;
  undefined1 auStack_50 [16];
  undefined1 *local_40 [2];
  undefined1 auStack_38 [20];

  ecLog(0x10,1,"DEBUG","[ECSDKFrameworkImpl]:closeTransport closeTransport_begin");
  DataMemoryBarrier(0x1b);
  this[0x8b] = (ECSDKFrameworkImpl)0x0;
  DataMemoryBarrier(0x1b);
  DataMemoryBarrier(0x1b);
  this[0x8a] = (ECSDKFrameworkImpl)0x0;
  DataMemoryBarrier(0x1b);
  DataMemoryBarrier(0x1b);
  this[0x89] = (ECSDKFrameworkImpl)0x0;
  DataMemoryBarrier(0x1b);
  stopMUService();
  if (*(ECCallback **)(this + 0xf4) != (ECCallback *)0x0) {
    ECCallback::handleECStopAudio(*(ECCallback **)(this + 0xf4));
  }
  piVar2 = (int *)CarbitECSDK::ECSDK::getInstance();
  (**(code **)(*piVar2 + 0x38))();
  local_60 = (AEvent *)0x0;
  local_5c = (int *)0x0;
  piVar2 = operator_new(0x2c);
  piVar2[1] = 1;
  piVar2[2] = 1;
  *piVar2 = (int)&PTR___Sp_counted_ptr_inplace_000a1778;
  AEvent::AEvent((AEvent *)(piVar2 + 3),2,0);
  local_5c = piVar2;
  local_60 = (AEvent *)(**(code **)(*piVar2 + 0x10))(piVar2,&std::_Sp_make_shared_tag::typeinfo);
  local_58 = auStack_50;
  FUN_0005de18(&local_58,"closeTransport","");
  this_00 = local_60;
  local_40[0] = auStack_38;
  FUN_0005de18((string *)local_40,"OptType","");
  piVar2 = operator_new(0x1c);
  *piVar2 = (int)&PTR__Content_000a17d8;
  piVar2[1] = (int)(piVar2 + 3);
  FUN_0005de18(piVar2 + 1,local_58,local_58 + local_54);
  local_64 = piVar2;
  AEvent::setVariant(this_00,(string *)local_40,(ECVariant *)&local_64);
  if (local_64 != (int *)0x0) {
    (**(code **)(*local_64 + 4))();
  }
  if (local_40[0] != auStack_38) {
    operator_delete(local_40[0]);
  }
  DataMemoryBarrier(0x1b);
  uVar6 = (byte)ECSingleton<ECSDKFrameWork::CallBackEventManager>::getInstance()::instance & 1;
  if ((((byte)ECSingleton<ECSDKFrameWork::CallBackEventManager>::getInstance()::instance & 1) == 0)
     && (iVar4 = __cxa_guard_acquire(&ECSingleton<ECSDKFrameWork::CallBackEventManager>::
                                      getInstance()::instance), iVar4 != 0)) {
    ECSingleton<ECSDKFrameWork::CallBackEventManager>::getInstance()::instance._0_4_ =
         &PTR_start_000a1e10;
    ECSingleton<ECSDKFrameWork::CallBackEventManager>::getInstance()::instance._4_4_ = 0x32;
    ECSingleton<ECSDKFrameWork::CallBackEventManager>::getInstance()::instance._8_4_ = uVar6;
    ECSingleton<ECSDKFrameWork::CallBackEventManager>::getInstance()::instance._12_4_ = uVar6;
    ECSingleton<ECSDKFrameWork::CallBackEventManager>::getInstance()::instance._16_4_ = uVar6;
    ECSingleton<ECSDKFrameWork::CallBackEventManager>::getInstance()::instance._20_4_ = uVar6;
    ECSingleton<ECSDKFrameWork::CallBackEventManager>::getInstance()::instance._24_4_ = uVar6;
    ECSingleton<ECSDKFrameWork::CallBackEventManager>::getInstance()::instance._28_4_ = uVar6;
    std::condition_variable::condition_variable
              ((condition_variable *)
               (ECSingleton<ECSDKFrameWork::CallBackEventManager>::getInstance()::instance + 0x20));
    ECSingleton<ECSDKFrameWork::CallBackEventManager>::getInstance()::instance._92_4_ = 8;
    ECSingleton<ECSDKFrameWork::CallBackEventManager>::getInstance()::instance[0x54] =
         (undefined1)uVar6;
    ECSingleton<ECSDKFrameWork::CallBackEventManager>::getInstance()::instance._80_4_ = uVar6;
    ECSingleton<ECSDKFrameWork::CallBackEventManager>::getInstance()::instance._88_4_ = uVar6;
    ECSingleton<ECSDKFrameWork::CallBackEventManager>::getInstance()::instance._96_4_ = uVar6;
    ECSingleton<ECSDKFrameWork::CallBackEventManager>::getInstance()::instance._100_4_ = uVar6;
    ECSingleton<ECSDKFrameWork::CallBackEventManager>::getInstance()::instance._104_4_ = uVar6;
    ECSingleton<ECSDKFrameWork::CallBackEventManager>::getInstance()::instance._108_4_ = uVar6;
    ECSingleton<ECSDKFrameWork::CallBackEventManager>::getInstance()::instance._112_4_ = uVar6;
    ECSingleton<ECSDKFrameWork::CallBackEventManager>::getInstance()::instance._116_4_ = uVar6;
    ECSingleton<ECSDKFrameWork::CallBackEventManager>::getInstance()::instance._120_4_ = uVar6;
    ECSingleton<ECSDKFrameWork::CallBackEventManager>::getInstance()::instance._124_4_ = uVar6;
    pvVar3 = operator_new(0x20);
    uVar6 = ECSingleton<ECSDKFrameWork::CallBackEventManager>::getInstance()::instance._92_4_ - 1 >>
            1;
    pvVar7 = (void *)((int)pvVar3 + uVar6 * 4);
    ECSingleton<ECSDKFrameWork::CallBackEventManager>::getInstance()::instance._88_4_ = pvVar3;
    ECSingleton<ECSDKFrameWork::CallBackEventManager>::getInstance()::instance._96_4_ =
         operator_new(0x200);
    ECSingleton<ECSDKFrameWork::CallBackEventManager>::getInstance()::instance._104_4_ =
         ECSingleton<ECSDKFrameWork::CallBackEventManager>::getInstance()::instance._96_4_ + 0x200;
    ECSingleton<ECSDKFrameWork::CallBackEventManager>::getInstance()::instance._100_4_ =
         ECSingleton<ECSDKFrameWork::CallBackEventManager>::getInstance()::instance._96_4_;
    ECSingleton<ECSDKFrameWork::CallBackEventManager>::getInstance()::instance._112_4_ =
         ECSingleton<ECSDKFrameWork::CallBackEventManager>::getInstance()::instance._96_4_;
    ECSingleton<ECSDKFrameWork::CallBackEventManager>::getInstance()::instance._116_4_ =
         ECSingleton<ECSDKFrameWork::CallBackEventManager>::getInstance()::instance._96_4_;
    ECSingleton<ECSDKFrameWork::CallBackEventManager>::getInstance()::instance._120_4_ =
         ECSingleton<ECSDKFrameWork::CallBackEventManager>::getInstance()::instance._104_4_;
    *(undefined4 *)((int)pvVar3 + uVar6 * 4) =
         ECSingleton<ECSDKFrameWork::CallBackEventManager>::getInstance()::instance._96_4_;
    ECSingleton<ECSDKFrameWork::CallBackEventManager>::getInstance()::instance._128_4_ = 3;
    ECSingleton<ECSDKFrameWork::CallBackEventManager>::getInstance()::instance._132_4_ = 1;
    ECSingleton<ECSDKFrameWork::CallBackEventManager>::getInstance()::instance._108_4_ = pvVar7;
    ECSingleton<ECSDKFrameWork::CallBackEventManager>::getInstance()::instance._124_4_ = pvVar7;
    __cxa_guard_release(&ECSingleton<ECSDKFrameWork::CallBackEventManager>::getInstance()::instance)
    ;
    __aeabi_atexit(ECSingleton<ECSDKFrameWork::CallBackEventManager>::getInstance()::instance,
                   CallBackEventManager::~CallBackEventManager,&DAT_000a3e68);
  }
  CallBackEventManager::postEvent
            ((CallBackEventManager *)
             ECSingleton<ECSDKFrameWork::CallBackEventManager>::getInstance()::instance,
             (shared_ptr *)&local_60);
  piVar2 = (int *)ECSDKMirrorManager::getInstance();
  (**(code **)(*piVar2 + 0x28))(piVar2,0);
  DataMemoryBarrier(0x1b);
  if ((-1 < (int)((uint)(byte)ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::
                              instance << 0x1f)) &&
     (iVar4 = __cxa_guard_acquire(&ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::
                                   instance), iVar4 != 0)) {
    ECSDKFrameContext::ECSDKFrameContext
              ((ECSDKFrameContext *)
               ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance);
    __cxa_guard_release(&ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance);
    __aeabi_atexit(ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance,
                   ECSDKFrameContext::~ECSDKFrameContext,&DAT_000a3e68);
  }
  ECMutex::shareLock((ECMutex *)
                     (ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance + 0x50
                     ));
  DataMemoryBarrier(0x1b);
  if ((-1 < (int)((uint)(byte)ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::
                              instance << 0x1f)) &&
     (iVar4 = __cxa_guard_acquire(&ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::
                                   instance), iVar4 != 0)) {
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
       (iVar4 = __cxa_guard_acquire(&ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::
                                     instance), iVar4 != 0)) {
      ECSDKFrameContext::ECSDKFrameContext
                ((ECSDKFrameContext *)
                 ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance);
      __cxa_guard_release(&ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance);
      __aeabi_atexit(ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance,
                     ECSDKFrameContext::~ECSDKFrameContext,&DAT_000a3e68);
    }
    (**(code **)(*(int *)ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance.
                         _76_4_ + 0xc))();
    ECMutex::shareUnlock
              ((ECMutex *)
               (ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance + 0x50));
  }
  if (*(ECCallback **)(this + 0xf4) != (ECCallback *)0x0) {
    ECCallback::handleECStopAudio(*(ECCallback **)(this + 0xf4));
  }
  ecLog(0x10,1,"DEBUG","[ECSDKFrameworkImpl]:closeTransport closeTransport end");
  if (local_58 != auStack_50) {
    operator_delete(local_58);
  }
  piVar2 = local_5c;
  if (local_5c != (int *)0x0) {
    piVar5 = local_5c + 1;
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar5);
      iVar4 = *piVar5;
      bVar1 = (bool)hasExclusiveAccess(piVar5);
    } while (!bVar1);
    *piVar5 = iVar4 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar4 == 1) {
      (**(code **)(*local_5c + 8))(local_5c);
      DataMemoryBarrier(0x1b);
      piVar5 = piVar2 + 2;
      do {
        ExclusiveAccess(piVar5);
        iVar4 = *piVar5;
        bVar1 = (bool)hasExclusiveAccess(piVar5);
      } while (!bVar1);
      *piVar5 = iVar4 + -1;
      DataMemoryBarrier(0x1b);
      if (iVar4 == 1) {
        (**(code **)(*piVar2 + 0xc))(piVar2);
      }
    }
  }
  return;
}
