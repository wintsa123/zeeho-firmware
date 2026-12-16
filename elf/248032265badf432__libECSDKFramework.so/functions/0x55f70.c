// 功能：CallBackEventManager：处理 PhoneAppInfo。
// 名称：handlePhoneAppInfo
// 地址：0x55f70
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* ECSDKFrameWork::CallBackEventManager::handlePhoneAppInfo(std::shared_ptr<AEvent>&) */

void __thiscall
ECSDKFrameWork::CallBackEventManager::handlePhoneAppInfo
          (CallBackEventManager *this,shared_ptr *param_1)

{
  uint *puVar1;
  uint uVar2;
  int *piVar3;
  int iVar4;
  size_t sVar5;
  AEvent *this_00;
  bool bVar6;
  int *local_ac;
  Value aVStack_a8 [24];
  uint *local_90;
  size_t local_8c;
  uint local_88 [4];
  undefined1 *local_78;
  undefined4 uStack_74;
  undefined1 local_70 [16];
  uint *local_60;
  size_t local_5c;
  uint local_58 [4];
  CharReaderBuilder aCStack_48 [36];

  local_8c = 0;
  local_88[0] = local_88[0] & 0xffffff00;
  local_ac = (int *)0x0;
  local_90 = local_88;
  Json::Value::Value(aVStack_a8,0);
  uStack_74 = 0;
  local_70[0] = 0;
  local_78 = local_70;
  Json::CharReaderBuilder::CharReaderBuilder(aCStack_48);
  piVar3 = (int *)Json::CharReaderBuilder::newCharReader(aCStack_48);
  this_00 = *(AEvent **)param_1;
  local_60 = local_58;
  FUN_00053e68((string *)&local_60,"PhoneAppInfo","");
  iVar4 = AEvent::findVariant(this_00,(string *)&local_60,(ECVariant *)&local_ac);
  if (local_60 != local_58) {
    operator_delete(local_60);
  }
  if (iVar4 == 0) {
    ecLog(0x10,1,"DEBUG","[CallBackEventManager]:handlePhoneAppInfo_findABuffer failed");
joined_r0x000560c8:
    if (piVar3 == (int *)0x0) goto LAB_00056012;
  }
  else {
    ecVarCast<std::__cxx11::string>((ECVariant *)&local_60);
    uVar2 = local_88[0];
    puVar1 = local_90;
    if (local_60 == local_58) {
      sVar5 = local_5c;
      if (local_5c != 0) {
        if (local_5c == 1) {
          *(undefined1 *)local_90 = (undefined1)local_58[0];
          sVar5 = local_5c;
        }
        else {
          memcpy(local_90,local_58,local_5c);
          sVar5 = local_5c;
        }
      }
      *(undefined1 *)((int)local_90 + sVar5) = 0;
      local_8c = sVar5;
    }
    else {
      bVar6 = local_90 == local_88;
      local_90 = local_60;
      local_8c = local_5c;
      if ((bVar6) || (local_88[0] = local_58[0], puVar1 == (uint *)0x0)) {
        local_88[0] = local_58[0];
        local_60 = local_58;
      }
      else {
        local_60 = puVar1;
        local_58[0] = uVar2;
      }
    }
    local_5c = 0;
    *(undefined1 *)local_60 = 0;
    if (local_60 != local_58) {
      operator_delete(local_60);
    }
    ecLog(0x10,1,"DEBUG","[CallBackEventManager]:handlePhoneAppInfo_phoneAppInfo:%s",local_90);
    iVar4 = (**(code **)(*piVar3 + 8))
                      (piVar3,local_90,(undefined1 *)((int)local_90 + local_8c),aVStack_a8,&local_78
                      );
    if (iVar4 == 0) {
      ecLog(0x10,4,"ERROR","[CallBackEventManager]:handlePhoneAppInfo parse phoneAppInfo error!");
      goto joined_r0x000560c8;
    }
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
    Json::Value::operator[](aVStack_a8,"ip");
    Json::Value::asString_abi_cxx11_();
    ECSDKFrameContext::setTransportIp
              ((string *)ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance);
    if (local_60 != local_58) {
      operator_delete(local_60);
    }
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
                       (ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance +
                       0x104));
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
    if (ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance._256_4_ == 0) {
      ecLog(0x10,1,"DEBUG","[%s]:%s object is null",
            "ECSDKFrameContext::getInstance()->mAppManagerListener","onPhoneAppInfo");
      ECMutex::shareUnlock
                ((ECMutex *)
                 (ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance + 0x104));
    }
    else {
      DataMemoryBarrier(0x1b);
      if ((-1 < (int)((uint)(byte)ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::
                                  instance << 0x1f)) &&
         (iVar4 = __cxa_guard_acquire(&ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()
                                       ::instance), iVar4 != 0)) {
        ECSDKFrameContext::ECSDKFrameContext
                  ((ECSDKFrameContext *)
                   ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance);
        __cxa_guard_release(&ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance
                           );
        __aeabi_atexit(ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance,
                       ECSDKFrameContext::~ECSDKFrameContext,&DAT_000a3e68);
      }
      if (*(code **)(*(int *)ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance
                             ._256_4_ + 0x18) != IECAPPManagerListener::onPhoneAppInfo) {
        (**(code **)(*(int *)ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance
                             ._256_4_ + 0x18))
                  (ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance._256_4_,
                   &local_90);
      }
      ECMutex::shareUnlock
                ((ECMutex *)
                 (ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance + 0x104));
    }
  }
  (**(code **)(*piVar3 + 4))(piVar3);
LAB_00056012:
  Json::CharReaderBuilder::~CharReaderBuilder(aCStack_48);
  if (local_78 != local_70) {
    operator_delete(local_78);
  }
  Json::Value::~Value(aVStack_a8);
  if (local_ac != (int *)0x0) {
    (**(code **)(*local_ac + 4))();
  }
  if (local_90 != local_88) {
    operator_delete(local_90);
  }
  return;
}
