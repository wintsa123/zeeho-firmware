// 功能：ECCallback：处理 PageListReceived 事件。
// 名称：onPageListReceived
// 地址：0x48fb8
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* ECSDKFrameWork::ECCallback::onPageListReceived(CarbitECSDK::ECPageInfo const*, int) */

void __thiscall
ECSDKFrameWork::ECCallback::onPageListReceived(ECCallback *this,ECPageInfo *param_1,int param_2)

{
  uint uVar1;
  size_t sVar2;
  code *pcVar3;
  ECPageInfo *__s;
  ECMutex *this_00;
  undefined4 *puVar4;
  ECPageInfo *__s_00;
  undefined4 *puVar5;
  int iVar6;
  uint *puVar7;
  undefined4 *local_68;
  undefined4 *local_64;
  undefined4 *puStack_60;
  undefined4 local_5c;
  uint *local_58;
  undefined4 local_54;
  uint local_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  uint uStack_44;
  uint *local_40;
  undefined4 local_3c;
  uint local_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;

  iVar6 = 0;
  ecLog(0x10,1,"DEBUG","[ECCallback]:onPageListReceived start");
  local_68 = (undefined4 *)0x0;
  local_64 = (undefined4 *)0x0;
  puStack_60 = (undefined4 *)0x0;
  if (0 < param_2) {
    __s_00 = param_1 + 8;
    puVar7 = &local_50;
    do {
      local_5c = *(undefined4 *)(__s_00 + -8);
      local_58 = puVar7;
      sVar2 = strlen((char *)__s_00);
      FUN_00043104(&local_58,__s_00,__s_00 + sVar2);
      __s = __s_00 + 0x80;
      local_40 = &local_38;
      sVar2 = strlen((char *)__s);
      FUN_00043104(&local_40,__s,__s + sVar2);
      if (local_64 == puStack_60) {
        std::vector<ECSDKFrameWork::ECPageInfo,std::allocator<ECSDKFrameWork::ECPageInfo>>::
        _M_realloc_insert<ECSDKFrameWork::ECPageInfo>
                  ((vector<ECSDKFrameWork::ECPageInfo,std::allocator<ECSDKFrameWork::ECPageInfo>> *)
                   &local_68,local_64,&local_5c);
      }
      else {
        if (local_64 != (undefined4 *)0x0) {
          *local_64 = local_5c;
          local_64[1] = local_64 + 3;
          if (local_58 == puVar7) {
            local_64[3] = local_50;
            local_64[4] = uStack_4c;
            local_64[5] = uStack_48;
            local_64[6] = uStack_44;
            uVar1 = uStack_44;
          }
          else {
            local_64[1] = local_58;
            uVar1 = local_50;
          }
          local_64[7] = local_64 + 9;
          local_64[2] = local_54;
          if (local_58 != puVar7) {
            local_64[3] = uVar1;
          }
          local_50 = local_50 & 0xffffff00;
          local_54 = 0;
          if (local_40 == &local_38) {
            local_64[9] = local_38;
            local_64[0xb] = uStack_30;
            local_64[0xc] = uStack_2c;
            local_64[10] = uStack_34;
          }
          else {
            local_64[7] = local_40;
            local_64[9] = local_38;
          }
          local_64[8] = local_3c;
          local_3c = 0;
          local_38 = local_38 & 0xffffff00;
          local_58 = puVar7;
          local_40 = &local_38;
        }
        local_64 = local_64 + 0xd;
      }
      if (local_40 != &local_38) {
        operator_delete(local_40);
      }
      if (local_58 != puVar7) {
        operator_delete(local_58);
      }
      iVar6 = iVar6 + 1;
      __s_00 = __s_00 + 0xd8;
    } while (param_2 != iVar6);
  }
  iVar6 = ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance();
  this_00 = (ECMutex *)(iVar6 + 0x104);
  ECMutex::shareLock(this_00);
  DataMemoryBarrier(0x1b);
  if ((-1 < (int)((uint)(byte)ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::
                              instance << 0x1f)) &&
     (iVar6 = __cxa_guard_acquire(&ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::
                                   instance), iVar6 != 0)) {
    ECSDKFrameContext::ECSDKFrameContext
              ((ECSDKFrameContext *)
               ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance);
    __cxa_guard_release(&ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance);
    __aeabi_atexit(ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance,
                   ECSDKFrameContext::~ECSDKFrameContext,&DAT_000a3e68);
  }
  if (ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance._256_4_ == 0) {
    ecLog(0x10,1,"DEBUG","[%s]:%s object is null",
          "ECSDKFrameContext::getInstance()->mAppManagerListener","onPageListReceived");
    ECMutex::shareUnlock(this_00);
  }
  else {
    iVar6 = ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance();
    pcVar3 = *(code **)(**(int **)(iVar6 + 0x100) + 0x38);
    if (pcVar3 != IECAPPManagerListener::onPageListReceived) {
      (*pcVar3)(*(int **)(iVar6 + 0x100),&local_68);
    }
    ECMutex::shareUnlock(this_00);
  }
  puVar5 = local_64;
  puVar4 = local_68;
  if (local_68 != local_64) {
    do {
      if ((undefined4 *)puVar4[7] != puVar4 + 9) {
        operator_delete((undefined4 *)puVar4[7]);
      }
      if ((undefined4 *)puVar4[1] != puVar4 + 3) {
        operator_delete((undefined4 *)puVar4[1]);
      }
      puVar4 = puVar4 + 0xd;
    } while (puVar5 != puVar4);
    puVar5 = local_68;
  }
  if (puVar5 != (undefined4 *)0x0) {
    operator_delete(puVar5);
  }
  return;
}
