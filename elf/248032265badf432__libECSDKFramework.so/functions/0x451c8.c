// 功能：ECCallback：处理 PhoneAppMusicInfo 事件。
// 名称：onPhoneAppMusicInfo
// 地址：0x451c8
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* ECSDKFrameWork::ECCallback::onPhoneAppMusicInfo(CarbitECSDK::ECAppMusicInfo const&) */

void __thiscall
ECSDKFrameWork::ECCallback::onPhoneAppMusicInfo(ECCallback *this,ECAppMusicInfo *param_1)

{
  uint *puVar1;
  uint uVar2;
  size_t sVar3;
  int iVar4;
  char *pcVar5;
  code *pcVar6;
  ECMutex *this_00;
  char *pcVar7;
  bool bVar8;
  uint *local_f8;
  size_t local_f4;
  uint local_f0 [4];
  uint *local_e0;
  size_t local_dc;
  uint local_d8 [4];
  uint *local_c8;
  size_t local_c4;
  uint local_c0 [4];
  uint *local_b0;
  size_t local_ac;
  uint local_a8 [4];
  undefined4 local_98;
  uint *local_94;
  size_t local_90;
  uint local_8c [4];
  uint *local_7c;
  size_t local_78;
  uint local_74 [4];
  uint *local_64;
  size_t local_60;
  uint local_5c [4];
  uint *local_4c;
  size_t local_48;
  uint local_44 [5];
  undefined4 local_30;
  undefined4 uStack_2c;

  local_98 = *(undefined4 *)param_1;
  pcVar7 = *(char **)(param_1 + 4);
  local_90 = 0;
  pcVar5 = (char *)0xffffffff;
  local_8c[0] = local_8c[0] & 0xffffff00;
  local_78 = 0;
  local_74[0] = local_74[0] & 0xffffff00;
  local_60 = 0;
  local_5c[0] = local_5c[0] & 0xffffff00;
  local_48 = 0;
  local_44[0] = local_44[0] & 0xffffff00;
  local_f8 = local_f0;
  local_94 = local_8c;
  local_7c = local_74;
  local_64 = local_5c;
  local_4c = local_44;
  if (pcVar7 != (char *)0x0) {
    sVar3 = strlen(pcVar7);
    pcVar5 = pcVar7 + sVar3;
  }
  FUN_00043104(&local_f8,pcVar7,pcVar5);
  uVar2 = local_8c[0];
  puVar1 = local_94;
  if (local_f8 == local_f0) {
    if (local_f4 != 0) {
      if (local_f4 == 1) {
        *(undefined1 *)local_94 = (undefined1)local_f0[0];
      }
      else {
        memcpy(local_94,local_f0,local_f4);
      }
    }
    *(undefined1 *)((int)local_94 + local_f4) = 0;
    local_90 = local_f4;
  }
  else {
    bVar8 = local_94 == local_8c;
    local_94 = local_f8;
    local_90 = local_f4;
    if ((bVar8) || (local_8c[0] = local_f0[0], puVar1 == (uint *)0x0)) {
      local_8c[0] = local_f0[0];
      local_f8 = local_f0;
    }
    else {
      local_f8 = puVar1;
      local_f0[0] = uVar2;
    }
  }
  local_f4 = 0;
  *(undefined1 *)local_f8 = 0;
  if (local_f8 != local_f0) {
    operator_delete(local_f8);
  }
  pcVar7 = *(char **)(param_1 + 8);
  pcVar5 = (char *)0xffffffff;
  local_e0 = local_d8;
  if (pcVar7 != (char *)0x0) {
    sVar3 = strlen(pcVar7);
    pcVar5 = pcVar7 + sVar3;
  }
  FUN_00043104(&local_e0,pcVar7,pcVar5);
  uVar2 = local_74[0];
  puVar1 = local_7c;
  if (local_e0 == local_d8) {
    if (local_dc != 0) {
      if (local_dc == 1) {
        *(undefined1 *)local_7c = (undefined1)local_d8[0];
      }
      else {
        memcpy(local_7c,local_d8,local_dc);
      }
    }
    *(undefined1 *)((int)local_7c + local_dc) = 0;
    local_78 = local_dc;
  }
  else {
    bVar8 = local_7c == local_74;
    local_7c = local_e0;
    local_78 = local_dc;
    if ((bVar8) || (local_74[0] = local_d8[0], puVar1 == (uint *)0x0)) {
      local_74[0] = local_d8[0];
      local_e0 = local_d8;
    }
    else {
      local_e0 = puVar1;
      local_d8[0] = uVar2;
    }
  }
  local_dc = 0;
  *(undefined1 *)local_e0 = 0;
  if (local_e0 != local_d8) {
    operator_delete(local_e0);
  }
  pcVar7 = *(char **)(param_1 + 0xc);
  pcVar5 = (char *)0xffffffff;
  local_c8 = local_c0;
  if (pcVar7 != (char *)0x0) {
    sVar3 = strlen(pcVar7);
    pcVar5 = pcVar7 + sVar3;
  }
  FUN_00043104(&local_c8,pcVar7,pcVar5);
  uVar2 = local_5c[0];
  puVar1 = local_64;
  if (local_c8 == local_c0) {
    if (local_c4 != 0) {
      if (local_c4 == 1) {
        *(undefined1 *)local_64 = (undefined1)local_c0[0];
      }
      else {
        memcpy(local_64,local_c0,local_c4);
      }
    }
    *(undefined1 *)((int)local_64 + local_c4) = 0;
    local_60 = local_c4;
  }
  else {
    bVar8 = local_64 == local_5c;
    local_64 = local_c8;
    local_60 = local_c4;
    if ((bVar8) || (local_5c[0] = local_c0[0], puVar1 == (uint *)0x0)) {
      local_5c[0] = local_c0[0];
      local_c8 = local_c0;
    }
    else {
      local_c8 = puVar1;
      local_c0[0] = uVar2;
    }
  }
  local_c4 = 0;
  *(undefined1 *)local_c8 = 0;
  if (local_c8 != local_c0) {
    operator_delete(local_c8);
  }
  pcVar7 = *(char **)(param_1 + 0x10);
  pcVar5 = (char *)0xffffffff;
  local_b0 = local_a8;
  if (pcVar7 != (char *)0x0) {
    sVar3 = strlen(pcVar7);
    pcVar5 = pcVar7 + sVar3;
  }
  FUN_00043104(&local_b0,pcVar7,pcVar5);
  uVar2 = local_44[0];
  puVar1 = local_4c;
  if (local_b0 == local_a8) {
    if (local_ac != 0) {
      if (local_ac == 1) {
        *(undefined1 *)local_4c = (undefined1)local_a8[0];
      }
      else {
        memcpy(local_4c,local_a8,local_ac);
      }
    }
    *(undefined1 *)((int)local_4c + local_ac) = 0;
    local_48 = local_ac;
  }
  else {
    bVar8 = local_4c == local_44;
    local_4c = local_b0;
    local_48 = local_ac;
    if ((bVar8) || (local_44[0] = local_a8[0], puVar1 == (uint *)0x0)) {
      local_44[0] = local_a8[0];
      local_b0 = local_a8;
    }
    else {
      local_b0 = puVar1;
      local_a8[0] = uVar2;
    }
  }
  local_ac = 0;
  *(undefined1 *)local_b0 = 0;
  if (local_b0 != local_a8) {
    operator_delete(local_b0);
  }
  local_30 = *(undefined4 *)(param_1 + 0x18);
  uStack_2c = *(undefined4 *)(param_1 + 0x1c);
  iVar4 = ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance();
  this_00 = (ECMutex *)(iVar4 + 0x104);
  ECMutex::shareLock(this_00);
  iVar4 = ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance();
  if (*(int *)(iVar4 + 0x100) == 0) {
    ecLog(0x10,1,"DEBUG","[%s]:%s object is null",
          "ECSDKFrameContext::getInstance()->mAppManagerListener","onPhoneAppMusicInfo");
    ECMutex::shareUnlock(this_00);
  }
  else {
    iVar4 = ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance();
    pcVar6 = *(code **)(**(int **)(iVar4 + 0x100) + 0x14);
    if (pcVar6 != IECAPPManagerListener::onPhoneAppMusicInfo) {
      (*pcVar6)(*(int **)(iVar4 + 0x100),&local_98);
    }
    ECMutex::shareUnlock(this_00);
  }
  ecLog(0x10,1,"DEBUG","[ECCallback]onPhoneAppMusicInfo end");
  if (local_4c != local_44) {
    operator_delete(local_4c);
  }
  if (local_64 != local_5c) {
    operator_delete(local_64);
  }
  if (local_7c != local_74) {
    operator_delete(local_7c);
  }
  if (local_94 != local_8c) {
    operator_delete(local_94);
  }
  return;
}
