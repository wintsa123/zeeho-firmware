// 功能：ECSDKOTAManagerImpl：处理 CheckOTAUpdate。
// 名称：handleCheckOTAUpdate
// 地址：0x649b0
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* ECSDKFrameWork::ECSDKOTAManagerImpl::handleCheckOTAUpdate(std::shared_ptr<AEvent> const&) */

undefined4 __thiscall
ECSDKFrameWork::ECSDKOTAManagerImpl::handleCheckOTAUpdate
          (ECSDKOTAManagerImpl *this,shared_ptr *param_1)

{
  uint *puVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  undefined4 uVar5;
  AEvent *pAVar6;
  bool bVar7;
  int local_58;
  int local_54;
  uint *local_50;
  size_t local_4c;
  uint local_48 [4];
  uint *local_38;
  size_t local_34;
  uint local_30 [5];

  pAVar6 = *(AEvent **)param_1;
  local_58 = 0;
  local_54 = 0;
  local_50 = local_48;
  FUN_00064684((string *)&local_50,"language","");
  iVar3 = AEvent::findInt32(pAVar6,(string *)&local_50,&local_58);
  if (iVar3 == 0) {
    if (local_50 != local_48) {
      operator_delete(local_50);
    }
  }
  else {
    pAVar6 = *(AEvent **)param_1;
    local_38 = local_30;
    FUN_00064684((string *)&local_38,&DAT_00085b88,&DAT_00085b8c);
    iVar3 = AEvent::findInt32(pAVar6,(string *)&local_38,&local_54);
    if (local_38 != local_30) {
      operator_delete(local_38);
    }
    if (local_50 != local_48) {
      operator_delete(local_50);
    }
    if (iVar3 != 0) {
      ecLog(0x10,2,&DAT_0007eac4,"[ECSDKOTAManagerImpl]:handleCheckOTAUpdate language:%d,mode:%d",
            local_58,local_54);
      local_4c = 0;
      local_48[0] = local_48[0] & 0xffffff00;
      local_50 = local_48;
      ECSDKHelper::transferLanguage_abi_cxx11_((ECSDKHelper *)&local_38,local_58);
      uVar2 = local_48[0];
      puVar1 = local_50;
      if (local_38 == local_30) {
        if (local_34 != 0) {
          if (local_34 == 1) {
            *(undefined1 *)local_50 = (undefined1)local_30[0];
          }
          else {
            memcpy(local_50,local_30,local_34);
          }
        }
        *(undefined1 *)((int)local_50 + local_34) = 0;
        local_4c = local_34;
      }
      else {
        bVar7 = local_50 == local_48;
        local_50 = local_38;
        local_4c = local_34;
        if ((bVar7) || (local_48[0] = local_30[0], puVar1 == (uint *)0x0)) {
          local_48[0] = local_30[0];
          local_38 = local_30;
        }
        else {
          local_38 = puVar1;
          local_30[0] = uVar2;
        }
      }
      local_34 = 0;
      *(undefined1 *)local_38 = 0;
      if (local_38 != local_30) {
        operator_delete(local_38);
      }
      piVar4 = (int *)CarbitECSDK::ECSDK::getInstance();
      uVar5 = (**(code **)(*piVar4 + 0x11c))
                        (piVar4,*(undefined4 *)(this + 0xa4),*(undefined4 *)(this + 0xbc),local_50,
                         local_54);
      if (local_50 == local_48) {
        return uVar5;
      }
      operator_delete(local_50);
      return uVar5;
    }
  }
  ecLog(0x10,4,"ERROR","[ECSDKOTAManagerImpl]:handleCheckOTAUpdate find INT32 error");
  return 0xfffffffe;
}
