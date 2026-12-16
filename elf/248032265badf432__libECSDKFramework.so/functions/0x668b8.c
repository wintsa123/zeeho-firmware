// 功能：ECSDKToolKitImpl：处理 OpenFtpServer。
// 名称：handleOpenFtpServer
// 地址：0x668b8
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* ECSDKFrameWork::ECSDKToolKitImpl::handleOpenFtpServer(std::shared_ptr<AEvent> const&) */

undefined4 __thiscall
ECSDKFrameWork::ECSDKToolKitImpl::handleOpenFtpServer(ECSDKToolKitImpl *this,shared_ptr *param_1)

{
  uint *puVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  size_t sVar5;
  undefined4 uVar6;
  AEvent *pAVar7;
  bool bVar8;
  int *local_90;
  int *local_8c;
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

  pAVar7 = *(AEvent **)param_1;
  local_90 = (int *)0x0;
  local_8c = (int *)0x0;
  local_84 = 0;
  local_80[0] = local_80[0] & 0xffffff00;
  local_6c = 0;
  local_68[0] = local_68[0] & 0xffffff00;
  local_88 = local_80;
  local_70 = local_68;
  local_58 = local_50;
  FUN_00065b24((string *)&local_58,"userName","");
  iVar3 = AEvent::findVariant(pAVar7,(string *)&local_58,(ECVariant *)&local_90);
  if (iVar3 == 0) {
    if (local_58 != local_50) {
      operator_delete(local_58);
    }
  }
  else {
    pAVar7 = *(AEvent **)param_1;
    local_40 = local_38;
    FUN_00065b24((string *)&local_40,&DAT_0008665c,&DAT_0008665f);
    iVar3 = AEvent::findVariant(pAVar7,(string *)&local_40,(ECVariant *)&local_8c);
    if (local_40 != local_38) {
      operator_delete(local_40);
    }
    if (local_58 != local_50) {
      operator_delete(local_58);
    }
    if (iVar3 != 0) {
      ecLog(0x10,2,&DAT_0007eac4,"[ECSDKToolKitImpl]:handleOpenFtpServer userName:%s,pwd:%s",
            local_88,local_70);
      ecVarCast<std::__cxx11::string>((ECVariant *)&local_58);
      uVar2 = local_80[0];
      puVar1 = local_88;
      if (local_58 == local_50) {
        sVar5 = local_54;
        if (local_54 != 0) {
          if (local_54 == 1) {
            *(undefined1 *)local_88 = (undefined1)local_50[0];
            sVar5 = local_54;
          }
          else {
            memcpy(local_88,local_50,local_54);
            sVar5 = local_54;
          }
        }
        *(undefined1 *)((int)local_88 + sVar5) = 0;
        local_84 = sVar5;
      }
      else {
        bVar8 = local_88 == local_80;
        local_88 = local_58;
        local_84 = local_54;
        if ((bVar8) || (local_80[0] = local_50[0], puVar1 == (uint *)0x0)) {
          local_80[0] = local_50[0];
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
      ecVarCast<std::__cxx11::string>((ECVariant *)&local_40);
      uVar2 = local_68[0];
      puVar1 = local_70;
      if (local_40 == local_38) {
        sVar5 = local_3c;
        if (local_3c != 0) {
          if (local_3c == 1) {
            *(undefined1 *)local_70 = (undefined1)local_38[0];
            sVar5 = local_3c;
          }
          else {
            memcpy(local_70,local_38,local_3c);
            sVar5 = local_3c;
          }
        }
        *(undefined1 *)((int)local_70 + sVar5) = 0;
        local_6c = sVar5;
      }
      else {
        bVar8 = local_70 == local_68;
        local_70 = local_40;
        local_6c = local_3c;
        if ((bVar8) || (local_68[0] = local_38[0], puVar1 == (uint *)0x0)) {
          local_68[0] = local_38[0];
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
      uVar6 = (**(code **)(*piVar4 + 0xe0))(piVar4,local_88,local_70);
      goto LAB_00066922;
    }
  }
  ecLog(0x10,4,"ERROR","[ECSDKToolKitImpl]:handleOpenFtpServer find Variant error");
  uVar6 = 0xfffffffe;
LAB_00066922:
  if (local_70 != local_68) {
    operator_delete(local_70);
  }
  if (local_88 != local_80) {
    operator_delete(local_88);
  }
  if (local_8c != (int *)0x0) {
    (**(code **)(*local_8c + 4))();
  }
  if (local_90 != (int *)0x0) {
    (**(code **)(*local_90 + 4))();
  }
  return uVar6;
}
