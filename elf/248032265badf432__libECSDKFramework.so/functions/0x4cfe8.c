// 功能：ECSDKAPPManagerImpl：处理 ConnectedBTAddress。
// 名称：handleConnectedBTAddress
// 地址：0x4cfe8
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* ECSDKFrameWork::ECSDKAPPManagerImpl::handleConnectedBTAddress(std::shared_ptr<AEvent> const&) */

int __thiscall
ECSDKFrameWork::ECSDKAPPManagerImpl::handleConnectedBTAddress
          (ECSDKAPPManagerImpl *this,shared_ptr *param_1)

{
  uint *puVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  size_t sVar5;
  AEvent *pAVar6;
  bool bVar7;
  int *local_ec;
  uint *local_e8;
  size_t local_e4;
  uint local_e0 [4];
  uint *local_d0;
  size_t local_cc;
  uint local_c8 [4];
  uint *local_b8;
  size_t local_b4;
  uint local_b0 [4];
  uint *local_a0;
  size_t local_9c;
  uint local_98 [4];
  uint *local_88;
  size_t local_84;
  uint local_80 [4];
  uint *local_70;
  size_t local_6c;
  uint local_68 [4];
  uint *local_58;
  size_t local_54;
  uint local_50 [4];
  uint *local_40;
  size_t local_3c;
  uint local_38 [5];

  ecLog(0x10,1,"DEBUG","[ECSDKAPPManagerImpl]:handleConnectedBTAddress");
  pAVar6 = *(AEvent **)param_1;
  local_ec = (int *)0x0;
  local_e4 = 0;
  local_e0[0] = local_e0[0] & 0xffffff00;
  local_cc = 0;
  local_c8[0] = local_c8[0] & 0xffffff00;
  local_b4 = 0;
  local_b0[0] = local_b0[0] & 0xffffff00;
  local_9c = 0;
  local_98[0] = local_98[0] & 0xffffff00;
  local_e8 = local_e0;
  local_d0 = local_c8;
  local_b8 = local_b0;
  local_a0 = local_98;
  local_40 = local_38;
  FUN_0004bf5c((string *)&local_40,"carBtName","");
  iVar3 = AEvent::findVariant(pAVar6,(string *)&local_40,(ECVariant *)&local_ec);
  if (local_40 != local_38) {
    operator_delete(local_40);
  }
  if (iVar3 == 0) {
    ecLog(0x10,4,"ERROR","[ECSDKAPPManagerImpl]:handleConnectedBTAddress_find Variant failed");
  }
  else {
    ecVarCast<std::__cxx11::string>((ECVariant *)&local_88);
    uVar2 = local_e0[0];
    puVar1 = local_e8;
    if (local_88 == local_80) {
      sVar5 = local_84;
      if (local_84 != 0) {
        if (local_84 == 1) {
          *(undefined1 *)local_e8 = (undefined1)local_80[0];
          sVar5 = local_84;
        }
        else {
          memcpy(local_e8,local_80,local_84);
          sVar5 = local_84;
        }
      }
      *(undefined1 *)((int)local_e8 + sVar5) = 0;
      local_e4 = sVar5;
    }
    else {
      bVar7 = local_e8 == local_e0;
      local_e8 = local_88;
      local_e4 = local_84;
      if ((bVar7) || (local_e0[0] = local_80[0], puVar1 == (uint *)0x0)) {
        local_e0[0] = local_80[0];
        local_88 = local_80;
      }
      else {
        local_88 = puVar1;
        local_80[0] = uVar2;
      }
    }
    local_84 = 0;
    *(undefined1 *)local_88 = 0;
    if (local_88 != local_80) {
      operator_delete(local_88);
    }
    pAVar6 = *(AEvent **)param_1;
    local_40 = local_38;
    FUN_0004bf5c((string *)&local_40,"carBtMac","");
    iVar3 = AEvent::findVariant(pAVar6,(string *)&local_40,(ECVariant *)&local_ec);
    if (local_40 != local_38) {
      operator_delete(local_40);
    }
    if (iVar3 == 0) {
      ecLog(0x10,4,"ERROR","[ECSDKAPPManagerImpl]:handleConnectedBTAddress_find Variant failed");
    }
    else {
      ecVarCast<std::__cxx11::string>((ECVariant *)&local_70);
      uVar2 = local_c8[0];
      puVar1 = local_d0;
      if (local_70 == local_68) {
        sVar5 = local_6c;
        if (local_6c != 0) {
          if (local_6c == 1) {
            *(undefined1 *)local_d0 = (undefined1)local_68[0];
            sVar5 = local_6c;
          }
          else {
            memcpy(local_d0,local_68,local_6c);
            sVar5 = local_6c;
          }
        }
        *(undefined1 *)((int)local_d0 + sVar5) = 0;
        local_cc = sVar5;
      }
      else {
        bVar7 = local_d0 == local_c8;
        local_d0 = local_70;
        local_cc = local_6c;
        if ((bVar7) || (local_c8[0] = local_68[0], puVar1 == (uint *)0x0)) {
          local_c8[0] = local_68[0];
          local_70 = local_68;
        }
        else {
          local_70 = puVar1;
          local_68[0] = uVar2;
        }
      }
      local_6c = 0;
      *(undefined1 *)local_70 = 0;
      if (local_70 != local_68) {
        operator_delete(local_70);
      }
      pAVar6 = *(AEvent **)param_1;
      local_40 = local_38;
      FUN_0004bf5c((string *)&local_40,"phoneBtName","");
      iVar3 = AEvent::findVariant(pAVar6,(string *)&local_40,(ECVariant *)&local_ec);
      if (local_40 != local_38) {
        operator_delete(local_40);
      }
      if (iVar3 == 0) {
        ecLog(0x10,4,"ERROR","[ECSDKAPPManagerImpl]:handleConnectedBTAddress_find Variant failed");
      }
      else {
        ecVarCast<std::__cxx11::string>((ECVariant *)&local_58);
        uVar2 = local_b0[0];
        puVar1 = local_b8;
        if (local_58 == local_50) {
          sVar5 = local_54;
          if (local_54 != 0) {
            if (local_54 == 1) {
              *(undefined1 *)local_b8 = (undefined1)local_50[0];
              sVar5 = local_54;
            }
            else {
              memcpy(local_b8,local_50,local_54);
              sVar5 = local_54;
            }
          }
          *(undefined1 *)((int)local_b8 + sVar5) = 0;
          local_b4 = sVar5;
        }
        else {
          bVar7 = local_b8 == local_b0;
          local_b8 = local_58;
          local_b4 = local_54;
          if ((bVar7) || (local_b0[0] = local_50[0], puVar1 == (uint *)0x0)) {
            local_b0[0] = local_50[0];
            local_58 = local_50;
          }
          else {
            local_58 = puVar1;
            local_50[0] = uVar2;
          }
        }
        local_54 = 0;
        *(undefined1 *)local_58 = 0;
        if (local_58 != local_50) {
          operator_delete(local_58);
        }
        pAVar6 = *(AEvent **)param_1;
        local_40 = local_38;
        FUN_0004bf5c((string *)&local_40,"phoneBtMac","");
        iVar3 = AEvent::findVariant(pAVar6,(string *)&local_40,(ECVariant *)&local_ec);
        if (local_40 != local_38) {
          operator_delete(local_40);
        }
        if (iVar3 != 0) {
          ecVarCast<std::__cxx11::string>((ECVariant *)&local_40);
          uVar2 = local_98[0];
          puVar1 = local_a0;
          if (local_40 == local_38) {
            sVar5 = local_3c;
            if (local_3c != 0) {
              if (local_3c == 1) {
                *(undefined1 *)local_a0 = (undefined1)local_38[0];
                sVar5 = local_3c;
              }
              else {
                memcpy(local_a0,local_38,local_3c);
                sVar5 = local_3c;
              }
            }
            *(undefined1 *)((int)local_a0 + sVar5) = 0;
            local_9c = sVar5;
          }
          else {
            bVar7 = local_a0 == local_98;
            local_a0 = local_40;
            local_9c = local_3c;
            if ((bVar7) || (local_98[0] = local_38[0], puVar1 == (uint *)0x0)) {
              local_98[0] = local_38[0];
              local_40 = local_38;
            }
            else {
              local_40 = puVar1;
              local_38[0] = uVar2;
            }
          }
          local_3c = 0;
          *(undefined1 *)local_40 = 0;
          if (local_40 != local_38) {
            operator_delete(local_40);
          }
          piVar4 = (int *)CarbitECSDK::ECSDK::getInstance();
          iVar3 = (**(code **)(*piVar4 + 0xdc))(piVar4,local_e8,local_d0,local_b8,local_a0);
          if (iVar3 == 0) {
            ecLog(0x10,1,"DEBUG","[ECSDKAPPManagerImpl]:handleConnectedBTAddress successfully");
          }
          else {
            ecLog(0x10,1,"DEBUG",
                  "[ECSDKAPPManagerImpl]:handleConnectedBTAddress failed, return value: %d",iVar3);
          }
          goto LAB_0004d088;
        }
        ecLog(0x10,4,"ERROR","[ECSDKAPPManagerImpl]:handleConnectedBTAddress_find Variant failed");
      }
    }
  }
  iVar3 = -2;
LAB_0004d088:
  if (local_a0 != local_98) {
    operator_delete(local_a0);
  }
  if (local_b8 != local_b0) {
    operator_delete(local_b8);
  }
  if (local_d0 != local_c8) {
    operator_delete(local_d0);
  }
  if (local_e8 != local_e0) {
    operator_delete(local_e8);
  }
  if (local_ec != (int *)0x0) {
    (**(code **)(*local_ec + 4))();
  }
  return iVar3;
}
