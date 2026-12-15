// 功能：ECSDKToolKitImpl：处理 ForwardToPhone。
// 名称：handleForwardToPhone
// 地址：0x664a8
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* ECSDKFrameWork::ECSDKToolKitImpl::handleForwardToPhone(std::shared_ptr<AEvent> const&) */

undefined4 __thiscall
ECSDKFrameWork::ECSDKToolKitImpl::handleForwardToPhone(ECSDKToolKitImpl *this,shared_ptr *param_1)

{
  uint *puVar1;
  int iVar2;
  pointer_____offset_0x8___ *this_00;
  int *piVar3;
  size_t sVar4;
  uint uVar5;
  undefined4 uVar6;
  AEvent *this_01;
  code *pcVar7;
  bool bVar8;
  char *pcVar9;
  char *pcVar10;
  int *local_fc;
  uint *local_f8;
  uint local_f4;
  uint local_f0 [4];
  char *local_e0;
  int iStack_dc;
  uint *local_d8;
  size_t local_d4;
  uint local_d0 [4];
  char *local_c0;
  int iStack_bc;
  char acStack_b8 [64];
  char *local_78;
  int iStack_74;
  char acStack_70 [64];
  char *local_30;
  int iStack_2c;

  local_fc = (int *)0x0;
  local_f4 = 0;
  local_f0[0] = local_f0[0] & 0xffffff00;
  local_f8 = local_f0;
  memset(acStack_b8,0,0x48);
  memset(acStack_70,0,0x48);
  this_01 = *(AEvent **)param_1;
  local_d8 = local_d0;
  FUN_00065b24((string *)&local_d8,"ECForwardInfo","");
  iVar2 = AEvent::findVariant(this_01,(string *)&local_d8,(ECVariant *)&local_fc);
  if (local_d8 != local_d0) {
    operator_delete(local_d8);
  }
  if (iVar2 == 0) {
    ecLog(0x10,4,"ERROR","[ECSDKToolKitImpl]:handleForwardToPhone find Variant error");
    uVar6 = 0xfffffffe;
  }
  else {
    if (local_fc == (int *)0x0) {
      this_00 = &void::typeinfo;
    }
    else {
      this_00 = (pointer_____offset_0x8___ *)(**(code **)(*local_fc + 8))();
    }
    iVar2 = std::type_info::operator==((type_info *)this_00,(type_info *)&ECForwardInfo::typeinfo);
    piVar3 = local_fc;
    if ((iVar2 == 0) || (local_fc == (int *)0xfffffffc)) {
      FUN_0003e11c();
      if (local_f8 != local_f0) {
        operator_delete(local_f8);
      }
      if (local_fc != (int *)0x0) {
        (**(code **)(*local_fc + 4))();
      }
                    /* WARNING: Subroutine does not return */
      __cxa_end_cleanup();
    }
    local_d8 = local_d0;
    FUN_00065b24((string *)&local_d8,local_fc[1],local_fc[2] + local_fc[1]);
    uVar5 = local_f0[0];
    puVar1 = local_f8;
    local_c0 = (char *)piVar3[7];
    iStack_bc = piVar3[8];
    if (local_d8 == local_d0) {
      sVar4 = local_d4;
      if (local_d4 != 0) {
        if (local_d4 == 1) {
          *(undefined1 *)local_f8 = (undefined1)local_d0[0];
          sVar4 = local_d4;
        }
        else {
          memcpy(local_f8,local_d0,local_d4);
          sVar4 = local_d4;
        }
      }
      *(undefined1 *)((int)local_f8 + sVar4) = 0;
      local_f4 = sVar4;
    }
    else {
      bVar8 = local_f8 == local_f0;
      local_f8 = local_d8;
      local_f4 = local_d4;
      if ((bVar8) || (local_f0[0] = local_d0[0], puVar1 == (uint *)0x0)) {
        local_f0[0] = local_d0[0];
        local_d8 = local_d0;
      }
      else {
        local_d8 = puVar1;
        local_d0[0] = uVar5;
      }
    }
    local_d4 = 0;
    *(undefined1 *)local_d8 = 0;
    local_e0 = local_c0;
    iStack_dc = iStack_bc;
    if (local_d8 != local_d0) {
      operator_delete(local_d8);
    }
    iVar2 = iStack_dc;
    pcVar10 = local_e0;
    uVar5 = local_f4;
    if (0x3e < local_f4) {
      uVar5 = 0x3f;
    }
    memcpy(acStack_b8,local_f8,uVar5);
    pcVar9 = acStack_b8;
    local_78 = pcVar10;
    iStack_74 = iVar2;
    ecLog(0x10,2,&DAT_0007eac4,"[ECSDKToolKitImpl]:handleForwardToPhone ip:%s, local:%u, remote:%u",
          acStack_b8,pcVar10,iVar2);
    piVar3 = (int *)CarbitECSDK::ECSDK::getInstance();
    (**(code **)(*piVar3 + 0x140))(piVar3,acStack_b8,acStack_70);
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
    ECMutex::shareLock((ECMutex *)
                       (ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance +
                       0xe0));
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
      pcVar9 = "ECSDKFrameContext::getInstance()->mToolKitListener";
      pcVar10 = "onForwardToPhone";
      ecLog(0x10,1,"DEBUG","[%s]:%s object is null",
            "ECSDKFrameContext::getInstance()->mToolKitListener","onForwardToPhone");
      ECMutex::shareUnlock
                ((ECMutex *)
                 (ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance + 0xe0));
    }
    else {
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
      uVar6 = ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance._220_4_;
      pcVar7 = *(code **)(*(int *)ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::
                                  instance._220_4_ + 0x14);
      local_d8 = local_d0;
      sVar4 = strlen(acStack_70);
      FUN_00065b24((string *)&local_d8,acStack_70,acStack_70 + sVar4);
      local_c0 = local_30;
      iStack_bc = iStack_2c;
      if (pcVar7 != IECToolKitListener::onForwardToPhone) {
        (*pcVar7)(uVar6,(string *)&local_d8);
      }
      if (local_d8 != local_d0) {
        operator_delete(local_d8);
      }
      ECMutex::shareUnlock
                ((ECMutex *)
                 (ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance + 0xe0));
    }
    ecLog(0x10,1,"DEBUG","[ECSDKToolKitImpl]:handleForwardToPhone end",pcVar9,pcVar10);
    uVar6 = 0;
  }
  if (local_f8 != local_f0) {
    operator_delete(local_f8);
  }
  if (local_fc != (int *)0x0) {
    (**(code **)(*local_fc + 4))();
  }
  return uVar6;
}
