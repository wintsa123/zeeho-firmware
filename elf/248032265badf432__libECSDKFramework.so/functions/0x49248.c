// 功能：ECCallback：处理 PageIconReceived 事件。
// 名称：onPageIconReceived
// 地址：0x49248
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* ECSDKFrameWork::ECCallback::onPageIconReceived(CarbitECSDK::ECIconInfo const*, int) */

void __thiscall
ECSDKFrameWork::ECCallback::onPageIconReceived(ECCallback *this,ECIconInfo *param_1,int param_2)

{
  undefined4 *puVar1;
  void *pvVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  code *pcVar5;
  uint uVar6;
  undefined4 *puVar7;
  size_t sVar8;
  int iVar9;
  uint uVar10;
  void *__src;
  ECMutex *this_00;
  int iVar11;
  int *piVar12;
  undefined4 *local_48;
  undefined4 *local_44;
  undefined4 *puStack_40;
  undefined4 *local_3c;
  undefined4 *local_38;
  void *local_34;
  int local_30;
  int local_2c;

  iVar9 = 0;
  ecLog(0x10,1,"DEBUG","[ECCallback]:onPageIconReceived start");
  local_44 = (undefined4 *)0x0;
  puStack_40 = (undefined4 *)0x0;
  local_48 = (undefined4 *)0x0;
  if (0 < param_2) {
    do {
      while( true ) {
        sVar8 = *(size_t *)(param_1 + 0xc);
        local_3c = *(undefined4 **)param_1;
        local_38 = *(undefined4 **)(param_1 + 4);
        local_34 = (void *)0x0;
        local_30 = 0;
        local_2c = 0;
        __src = *(void **)(param_1 + 8);
        pvVar2 = (void *)0x0;
        if (sVar8 != 0) {
          pvVar2 = operator_new(sVar8);
        }
        iVar11 = (int)pvVar2 + sVar8;
        local_34 = pvVar2;
        local_2c = iVar11;
        if (sVar8 != 0) {
          pvVar2 = memcpy(pvVar2,__src,sVar8);
        }
        local_30 = iVar11;
        if (local_44 == puStack_40) break;
        if (local_44 == (undefined4 *)0x0) {
          local_44 = (undefined4 *)0x14;
          goto LAB_000492f8;
        }
        local_44[4] = 0;
        local_44[2] = 0;
        local_44[3] = 0;
        *local_44 = local_3c;
        local_44[1] = local_38;
        local_44[2] = local_34;
        local_44[3] = iVar11;
        local_44[4] = local_2c;
        local_44 = local_44 + 5;
LAB_000492c8:
        iVar9 = iVar9 + 1;
        param_1 = param_1 + 0x10;
        if (param_2 == iVar9) goto LAB_0004930c;
      }
      std::vector<ECSDKFrameWork::ECIconInfo,std::allocator<ECSDKFrameWork::ECIconInfo>>::
      _M_realloc_insert<ECSDKFrameWork::ECIconInfo>
                ((vector<ECSDKFrameWork::ECIconInfo,std::allocator<ECSDKFrameWork::ECIconInfo>> *)
                 &local_48,local_44,&local_3c);
      pvVar2 = local_34;
LAB_000492f8:
      if (pvVar2 == (void *)0x0) goto LAB_000492c8;
      iVar9 = iVar9 + 1;
      operator_delete(pvVar2);
      param_1 = param_1 + 0x10;
    } while (param_2 != iVar9);
  }
LAB_0004930c:
  iVar9 = ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance();
  this_00 = (ECMutex *)(iVar9 + 0x104);
  ECMutex::shareLock(this_00);
  iVar9 = ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance();
  if (*(int *)(iVar9 + 0x100) == 0) {
    ecLog(0x10,1,"DEBUG","[%s]:%s object is null",
          "ECSDKFrameContext::getInstance()->mAppManagerListener","onPageIconReceived");
    ECMutex::shareUnlock(this_00);
  }
  else {
    iVar9 = ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance();
    piVar12 = *(int **)(iVar9 + 0x100);
    uVar6 = (int)local_44 - (int)local_48;
    uVar10 = ((int)uVar6 >> 2) * -0x33333333;
    pcVar5 = *(code **)(*piVar12 + 0x3c);
    local_3c = (undefined4 *)0x0;
    local_38 = (undefined4 *)0x0;
    local_34 = (void *)0x0;
    puVar3 = (undefined4 *)0x0;
    if (uVar10 != 0) {
      if (0xccccccc < uVar10) {
                    /* WARNING: Subroutine does not return */
        std::__throw_bad_alloc();
      }
      puVar3 = operator_new(uVar6);
    }
    puVar1 = local_44;
    local_34 = (void *)(uVar6 + (int)puVar3);
    local_3c = puVar3;
    local_38 = puVar3;
    for (puVar7 = local_48; puVar7 != puVar1; puVar7 = puVar7 + 5) {
      if (puVar3 != (undefined4 *)0x0) {
        pvVar2 = (void *)puVar7[2];
        iVar9 = puVar7[3];
        *puVar3 = *puVar7;
        uVar4 = puVar7[1];
        uVar6 = iVar9 - (int)pvVar2;
        puVar3[2] = 0;
        puVar3[3] = 0;
        if (uVar6 == 0) {
          pvVar2 = (void *)0x0;
        }
        puVar3[4] = 0;
        puVar3[1] = uVar4;
        if (uVar6 != 0) {
          pvVar2 = operator_new(uVar6);
        }
        puVar3[2] = pvVar2;
        puVar3[3] = pvVar2;
        puVar3[4] = uVar6 + (int)pvVar2;
        sVar8 = puVar7[3] - (int)puVar7[2];
        if (sVar8 != 0) {
          pvVar2 = memmove(pvVar2,(void *)puVar7[2],sVar8);
        }
        puVar3[3] = (int)pvVar2 + sVar8;
      }
      puVar3 = puVar3 + 5;
    }
    puVar7 = local_3c;
    local_38 = puVar3;
    if (pcVar5 != IECAPPManagerListener::onPageIconReceived) {
      (*pcVar5)(piVar12,&local_3c);
      puVar7 = local_3c;
      puVar3 = local_38;
    }
    for (; puVar1 = local_38, local_38 != puVar7; puVar7 = puVar7 + 5) {
      local_38 = puVar3;
      if ((void *)puVar7[2] != (void *)0x0) {
        operator_delete((void *)puVar7[2]);
      }
      puVar3 = local_38;
      local_38 = puVar1;
    }
    local_38 = puVar3;
    if (local_3c != (undefined4 *)0x0) {
      operator_delete(local_3c);
    }
    ECMutex::shareUnlock(this_00);
  }
  puVar3 = local_44;
  puVar7 = local_48;
  if (local_48 != local_44) {
    do {
      if ((void *)puVar7[2] != (void *)0x0) {
        operator_delete((void *)puVar7[2]);
      }
      puVar7 = puVar7 + 5;
    } while (puVar3 != puVar7);
    puVar3 = local_48;
  }
  if (puVar3 != (undefined4 *)0x0) {
    operator_delete(puVar3);
  }
  return;
}
