// 功能：ECCallback：处理 OTAUpdateCheckResult 事件。
// 名称：onOTAUpdateCheckResult
// 地址：0x499dc
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* ECSDKFrameWork::ECCallback::onOTAUpdateCheckResult(CarbitECSDK::ECOTAUpdateSoftware const*, int,
   CarbitECSDK::ECOTAUpdateSoftware const*, unsigned int) */

void __thiscall
ECSDKFrameWork::ECCallback::onOTAUpdateCheckResult
          (ECCallback *this,ECOTAUpdateSoftware *param_1,int param_2,ECOTAUpdateSoftware *param_3,
          uint param_4)

{
  size_t sVar1;
  char *pcVar2;
  ECMutex *this_00;
  void *pvVar3;
  void *pvVar4;
  char *pcVar5;
  void *pvVar6;
  int iVar7;
  uint uVar8;
  char *pcVar9;
  char *pcVar10;
  void *local_148;
  void *local_144;
  undefined4 local_140;
  void *local_13c;
  void *local_138;
  undefined4 local_134;
  undefined1 *local_130 [2];
  undefined1 auStack_128 [16];
  undefined1 *local_118 [2];
  undefined1 auStack_110 [16];
  undefined4 local_100;
  undefined4 uStack_fc;
  undefined4 local_f8;
  undefined1 *local_f4 [2];
  undefined1 auStack_ec [16];
  undefined1 *local_dc [2];
  undefined1 auStack_d4 [16];
  undefined1 *local_c4 [2];
  undefined1 auStack_bc [16];
  undefined1 *local_ac [2];
  undefined1 auStack_a4 [16];
  undefined1 *local_94 [2];
  undefined1 auStack_8c [16];
  ECOTAUpdateSoftware local_7c;
  undefined1 *local_78 [2];
  undefined1 auStack_70 [16];
  undefined1 *local_60 [2];
  undefined1 auStack_58 [16];
  undefined1 *local_48 [2];
  undefined1 auStack_40 [16];
  ECOTAUpdateSoftware local_30;

  pcVar9 = (char *)param_2;
  pcVar10 = (char *)param_4;
  ecLog(0x10,1,"DEBUG","[ECCallback]onOTAUpdateCheckResult: length = %d %d",param_2,param_4);
  local_148 = (void *)0x0;
  local_144 = (void *)0x0;
  local_140 = 0;
  local_13c = (void *)0x0;
  local_138 = (void *)0x0;
  local_134 = 0;
  if (0 < param_2) {
    iVar7 = 0;
    do {
      pcVar5 = *(char **)param_1;
      pcVar2 = (char *)0xffffffff;
      local_130[0] = auStack_128;
      if (pcVar5 != (char *)0x0) {
        sVar1 = strlen(pcVar5);
        pcVar2 = pcVar5 + sVar1;
      }
      FUN_00043104((ECOTAUpdateSoftware *)local_130,pcVar5,pcVar2);
      pcVar5 = *(char **)(param_1 + 4);
      pcVar2 = (char *)0xffffffff;
      local_118[0] = auStack_110;
      if (pcVar5 != (char *)0x0) {
        sVar1 = strlen(pcVar5);
        pcVar2 = pcVar5 + sVar1;
      }
      FUN_00043104(local_118,pcVar5,pcVar2);
      pcVar5 = *(char **)(param_1 + 0x14);
      local_100 = *(undefined4 *)(param_1 + 8);
      uStack_fc = *(undefined4 *)(param_1 + 0xc);
      local_f8 = *(undefined4 *)(param_1 + 0x10);
      pcVar2 = (char *)0xffffffff;
      local_f4[0] = auStack_ec;
      if (pcVar5 != (char *)0x0) {
        sVar1 = strlen(pcVar5);
        pcVar2 = pcVar5 + sVar1;
      }
      FUN_00043104(local_f4,pcVar5,pcVar2);
      pcVar5 = *(char **)(param_1 + 0x18);
      pcVar2 = (char *)0xffffffff;
      local_dc[0] = auStack_d4;
      if (pcVar5 != (char *)0x0) {
        sVar1 = strlen(pcVar5);
        pcVar2 = pcVar5 + sVar1;
      }
      FUN_00043104(local_dc,pcVar5,pcVar2);
      pcVar5 = *(char **)(param_1 + 0x1c);
      pcVar2 = (char *)0xffffffff;
      local_c4[0] = auStack_bc;
      if (pcVar5 != (char *)0x0) {
        sVar1 = strlen(pcVar5);
        pcVar2 = pcVar5 + sVar1;
      }
      FUN_00043104(local_c4,pcVar5,pcVar2);
      pcVar5 = *(char **)(param_1 + 0x20);
      pcVar2 = (char *)0xffffffff;
      local_ac[0] = auStack_a4;
      if (pcVar5 != (char *)0x0) {
        sVar1 = strlen(pcVar5);
        pcVar2 = pcVar5 + sVar1;
      }
      FUN_00043104(local_ac,pcVar5,pcVar2);
      pcVar5 = *(char **)(param_1 + 0x24);
      pcVar2 = (char *)0xffffffff;
      local_94[0] = auStack_8c;
      if (pcVar5 != (char *)0x0) {
        sVar1 = strlen(pcVar5);
        pcVar2 = pcVar5 + sVar1;
      }
      FUN_00043104(local_94,pcVar5,pcVar2);
      local_7c = param_1[0x28];
      pcVar5 = *(char **)(param_1 + 0x2c);
      pcVar2 = (char *)0xffffffff;
      local_78[0] = auStack_70;
      if (pcVar5 != (char *)0x0) {
        sVar1 = strlen(pcVar5);
        pcVar2 = pcVar5 + sVar1;
      }
      FUN_00043104(local_78,pcVar5,pcVar2);
      pcVar5 = *(char **)(param_1 + 0x30);
      pcVar2 = (char *)0xffffffff;
      local_60[0] = auStack_58;
      if (pcVar5 != (char *)0x0) {
        sVar1 = strlen(pcVar5);
        pcVar2 = pcVar5 + sVar1;
      }
      FUN_00043104(local_60,pcVar5,pcVar2);
      pcVar2 = *(char **)(param_1 + 0x34);
      pcVar5 = (char *)0xffffffff;
      local_48[0] = auStack_40;
      if (pcVar2 != (char *)0x0) {
        sVar1 = strlen(pcVar2);
        pcVar5 = pcVar2 + sVar1;
      }
      FUN_00043104(local_48,pcVar2,pcVar5);
      local_30 = param_1[0x38];
      std::
      vector<ECSDKFrameWork::ECOTAUpdateSoftware,std::allocator<ECSDKFrameWork::ECOTAUpdateSoftware>>
      ::emplace_back<ECSDKFrameWork::ECOTAUpdateSoftware>
                ((vector<ECSDKFrameWork::ECOTAUpdateSoftware,std::allocator<ECSDKFrameWork::ECOTAUpdateSoftware>>
                  *)&local_148,(ECOTAUpdateSoftware *)local_130);
      if (local_48[0] != auStack_40) {
        operator_delete(local_48[0]);
      }
      if (local_60[0] != auStack_58) {
        operator_delete(local_60[0]);
      }
      if (local_78[0] != auStack_70) {
        operator_delete(local_78[0]);
      }
      if (local_94[0] != auStack_8c) {
        operator_delete(local_94[0]);
      }
      if (local_ac[0] != auStack_a4) {
        operator_delete(local_ac[0]);
      }
      if (local_c4[0] != auStack_bc) {
        operator_delete(local_c4[0]);
      }
      if (local_dc[0] != auStack_d4) {
        operator_delete(local_dc[0]);
      }
      if (local_f4[0] != auStack_ec) {
        operator_delete(local_f4[0]);
      }
      if (local_118[0] != auStack_110) {
        operator_delete(local_118[0]);
      }
      if (local_130[0] != auStack_128) {
        operator_delete(local_130[0]);
      }
      iVar7 = iVar7 + 1;
      param_1 = param_1 + 0x40;
    } while (param_2 != iVar7);
  }
  if (param_4 != 0) {
    uVar8 = 0;
    do {
      pcVar5 = *(char **)param_3;
      pcVar2 = (char *)0xffffffff;
      local_130[0] = auStack_128;
      if (pcVar5 != (char *)0x0) {
        sVar1 = strlen(pcVar5);
        pcVar2 = pcVar5 + sVar1;
      }
      FUN_00043104((ECOTAUpdateSoftware *)local_130,pcVar5,pcVar2);
      pcVar5 = *(char **)(param_3 + 4);
      pcVar2 = (char *)0xffffffff;
      local_118[0] = auStack_110;
      if (pcVar5 != (char *)0x0) {
        sVar1 = strlen(pcVar5);
        pcVar2 = pcVar5 + sVar1;
      }
      FUN_00043104(local_118,pcVar5,pcVar2);
      pcVar5 = *(char **)(param_3 + 0x14);
      local_f8 = *(undefined4 *)(param_3 + 0x10);
      local_100 = *(undefined4 *)(param_3 + 8);
      uStack_fc = *(undefined4 *)(param_3 + 0xc);
      pcVar2 = (char *)0xffffffff;
      local_f4[0] = auStack_ec;
      if (pcVar5 != (char *)0x0) {
        sVar1 = strlen(pcVar5);
        pcVar2 = pcVar5 + sVar1;
      }
      FUN_00043104(local_f4,pcVar5,pcVar2);
      pcVar5 = *(char **)(param_3 + 0x18);
      pcVar2 = (char *)0xffffffff;
      local_dc[0] = auStack_d4;
      if (pcVar5 != (char *)0x0) {
        sVar1 = strlen(pcVar5);
        pcVar2 = pcVar5 + sVar1;
      }
      FUN_00043104(local_dc,pcVar5,pcVar2);
      pcVar5 = *(char **)(param_3 + 0x1c);
      pcVar2 = (char *)0xffffffff;
      local_c4[0] = auStack_bc;
      if (pcVar5 != (char *)0x0) {
        sVar1 = strlen(pcVar5);
        pcVar2 = pcVar5 + sVar1;
      }
      FUN_00043104(local_c4,pcVar5,pcVar2);
      pcVar5 = *(char **)(param_3 + 0x20);
      pcVar2 = (char *)0xffffffff;
      local_ac[0] = auStack_a4;
      if (pcVar5 != (char *)0x0) {
        sVar1 = strlen(pcVar5);
        pcVar2 = pcVar5 + sVar1;
      }
      FUN_00043104(local_ac,pcVar5,pcVar2);
      pcVar5 = *(char **)(param_3 + 0x24);
      pcVar2 = (char *)0xffffffff;
      local_94[0] = auStack_8c;
      if (pcVar5 != (char *)0x0) {
        sVar1 = strlen(pcVar5);
        pcVar2 = pcVar5 + sVar1;
      }
      FUN_00043104(local_94,pcVar5,pcVar2);
      local_7c = param_3[0x28];
      pcVar5 = *(char **)(param_3 + 0x2c);
      pcVar2 = (char *)0xffffffff;
      local_78[0] = auStack_70;
      if (pcVar5 != (char *)0x0) {
        sVar1 = strlen(pcVar5);
        pcVar2 = pcVar5 + sVar1;
      }
      FUN_00043104(local_78,pcVar5,pcVar2);
      pcVar5 = *(char **)(param_3 + 0x30);
      pcVar2 = (char *)0xffffffff;
      local_60[0] = auStack_58;
      if (pcVar5 != (char *)0x0) {
        sVar1 = strlen(pcVar5);
        pcVar2 = pcVar5 + sVar1;
      }
      FUN_00043104(local_60,pcVar5,pcVar2);
      pcVar2 = *(char **)(param_3 + 0x34);
      pcVar5 = (char *)0xffffffff;
      local_48[0] = auStack_40;
      if (pcVar2 != (char *)0x0) {
        sVar1 = strlen(pcVar2);
        pcVar5 = pcVar2 + sVar1;
      }
      FUN_00043104(local_48,pcVar2,pcVar5);
      local_30 = param_3[0x38];
      std::
      vector<ECSDKFrameWork::ECOTAUpdateSoftware,std::allocator<ECSDKFrameWork::ECOTAUpdateSoftware>>
      ::emplace_back<ECSDKFrameWork::ECOTAUpdateSoftware>
                ((vector<ECSDKFrameWork::ECOTAUpdateSoftware,std::allocator<ECSDKFrameWork::ECOTAUpdateSoftware>>
                  *)&local_13c,(ECOTAUpdateSoftware *)local_130);
      if (local_48[0] != auStack_40) {
        operator_delete(local_48[0]);
      }
      if (local_60[0] != auStack_58) {
        operator_delete(local_60[0]);
      }
      if (local_78[0] != auStack_70) {
        operator_delete(local_78[0]);
      }
      if (local_94[0] != auStack_8c) {
        operator_delete(local_94[0]);
      }
      if (local_ac[0] != auStack_a4) {
        operator_delete(local_ac[0]);
      }
      if (local_c4[0] != auStack_bc) {
        operator_delete(local_c4[0]);
      }
      if (local_dc[0] != auStack_d4) {
        operator_delete(local_dc[0]);
      }
      if (local_f4[0] != auStack_ec) {
        operator_delete(local_f4[0]);
      }
      if (local_118[0] != auStack_110) {
        operator_delete(local_118[0]);
      }
      if (local_130[0] != auStack_128) {
        operator_delete(local_130[0]);
      }
      uVar8 = uVar8 + 1;
      param_3 = param_3 + 0x40;
    } while (param_4 != uVar8);
  }
  iVar7 = ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance();
  this_00 = (ECMutex *)(iVar7 + 0xbc);
  ECMutex::shareLock(this_00);
  iVar7 = ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance();
  if (*(int *)(iVar7 + 0xb8) == 0) {
    pcVar9 = "ECSDKFrameContext::getInstance()->mOTAListener";
    pcVar10 = "onOTAUpdateCheckResult";
    ecLog(0x10,1,"DEBUG","[%s]:%s object is null","ECSDKFrameContext::getInstance()->mOTAListener",
          "onOTAUpdateCheckResult");
    ECMutex::shareUnlock(this_00);
  }
  else {
    iVar7 = ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance();
    (**(code **)(**(int **)(iVar7 + 0xb8) + 8))
              (*(int **)(iVar7 + 0xb8),
               (vector<ECSDKFrameWork::ECOTAUpdateSoftware,std::allocator<ECSDKFrameWork::ECOTAUpdateSoftware>>
                *)&local_148,
               (vector<ECSDKFrameWork::ECOTAUpdateSoftware,std::allocator<ECSDKFrameWork::ECOTAUpdateSoftware>>
                *)&local_13c);
    ECMutex::shareUnlock(this_00);
  }
  ecLog(0x10,1,"DEBUG","[ECCallback]onOTAUpdateCheckResult: end",pcVar9,pcVar10);
  pvVar6 = local_138;
  if (local_13c != local_138) {
    pvVar3 = (void *)((int)local_13c + 8);
    pvVar4 = local_13c;
    do {
      if (*(void **)((int)pvVar3 + 0xe0) != (void *)((int)pvVar4 + 0xf0)) {
        operator_delete(*(void **)((int)pvVar3 + 0xe0));
      }
      if (*(void **)((int)pvVar3 + 200) != (void *)((int)pvVar4 + 0xd8)) {
        operator_delete(*(void **)((int)pvVar3 + 200));
      }
      if (*(void **)((int)pvVar3 + 0xb0) != (void *)((int)pvVar4 + 0xc0)) {
        operator_delete(*(void **)((int)pvVar3 + 0xb0));
      }
      if (*(void **)((int)pvVar3 + 0x94) != (void *)((int)pvVar4 + 0xa4)) {
        operator_delete(*(void **)((int)pvVar3 + 0x94));
      }
      if (*(void **)((int)pvVar3 + 0x7c) != (void *)((int)pvVar4 + 0x8c)) {
        operator_delete(*(void **)((int)pvVar3 + 0x7c));
      }
      if (*(void **)((int)pvVar3 + 100) != (void *)((int)pvVar4 + 0x74)) {
        operator_delete(*(void **)((int)pvVar3 + 100));
      }
      if (*(void **)((int)pvVar3 + 0x4c) != (void *)((int)pvVar4 + 0x5c)) {
        operator_delete(*(void **)((int)pvVar3 + 0x4c));
      }
      if (*(void **)((int)pvVar3 + 0x34) != (void *)((int)pvVar4 + 0x44)) {
        operator_delete(*(void **)((int)pvVar3 + 0x34));
      }
      if (*(void **)((int)pvVar3 + 0x10) != (void *)((int)pvVar4 + 0x20)) {
        operator_delete(*(void **)((int)pvVar3 + 0x10));
      }
      if (*(void **)((int)pvVar3 + -8) != pvVar3) {
        operator_delete(*(void **)((int)pvVar3 + -8));
      }
      pvVar4 = (void *)((int)pvVar4 + 0x108);
      pvVar3 = (void *)((int)pvVar3 + 0x108);
    } while (pvVar6 != pvVar4);
    pvVar6 = local_13c;
  }
  if (pvVar6 != (void *)0x0) {
    operator_delete(pvVar6);
  }
  pvVar6 = local_144;
  if (local_148 != local_144) {
    pvVar3 = (void *)((int)local_148 + 8);
    pvVar4 = local_148;
    do {
      if (*(void **)((int)pvVar3 + 0xe0) != (void *)((int)pvVar4 + 0xf0)) {
        operator_delete(*(void **)((int)pvVar3 + 0xe0));
      }
      if (*(void **)((int)pvVar3 + 200) != (void *)((int)pvVar4 + 0xd8)) {
        operator_delete(*(void **)((int)pvVar3 + 200));
      }
      if (*(void **)((int)pvVar3 + 0xb0) != (void *)((int)pvVar4 + 0xc0)) {
        operator_delete(*(void **)((int)pvVar3 + 0xb0));
      }
      if (*(void **)((int)pvVar3 + 0x94) != (void *)((int)pvVar4 + 0xa4)) {
        operator_delete(*(void **)((int)pvVar3 + 0x94));
      }
      if (*(void **)((int)pvVar3 + 0x7c) != (void *)((int)pvVar4 + 0x8c)) {
        operator_delete(*(void **)((int)pvVar3 + 0x7c));
      }
      if (*(void **)((int)pvVar3 + 100) != (void *)((int)pvVar4 + 0x74)) {
        operator_delete(*(void **)((int)pvVar3 + 100));
      }
      if (*(void **)((int)pvVar3 + 0x4c) != (void *)((int)pvVar4 + 0x5c)) {
        operator_delete(*(void **)((int)pvVar3 + 0x4c));
      }
      if (*(void **)((int)pvVar3 + 0x34) != (void *)((int)pvVar4 + 0x44)) {
        operator_delete(*(void **)((int)pvVar3 + 0x34));
      }
      if (*(void **)((int)pvVar3 + 0x10) != (void *)((int)pvVar4 + 0x20)) {
        operator_delete(*(void **)((int)pvVar3 + 0x10));
      }
      if (pvVar3 != *(void **)((int)pvVar3 + -8)) {
        operator_delete(*(void **)((int)pvVar3 + -8));
      }
      pvVar4 = (void *)((int)pvVar4 + 0x108);
      pvVar3 = (void *)((int)pvVar3 + 0x108);
    } while (pvVar6 != pvVar4);
    pvVar6 = local_148;
  }
  if (pvVar6 != (void *)0x0) {
    operator_delete(pvVar6);
  }
  return;
}
