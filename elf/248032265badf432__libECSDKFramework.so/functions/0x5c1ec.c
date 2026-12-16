// 功能：ECSDKFrameContext：更新 Flavor。
// 名称：updateFlavor
// 地址：0x5c1ec
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* ECSDKFrameWork::ECSDKFrameContext::updateFlavor(Json::Value const&) */

void __thiscall
ECSDKFrameWork::ECSDKFrameContext::updateFlavor(ECSDKFrameContext *this,Value *param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  Value *pVVar3;
  uint uVar4;
  int iVar5;
  char *pcVar6;
  bool bVar7;
  uint local_108;
  bool local_ed;
  uint local_ec;
  Value aVStack_e8 [24];
  undefined1 *local_d0;
  char *local_cc;
  undefined1 local_c8 [16];
  undefined1 *local_b8;
  char *local_b4;
  undefined1 local_b0 [16];
  undefined1 *local_a0;
  char *local_9c;
  undefined1 local_98 [16];
  undefined1 *local_88;
  char *local_84;
  undefined1 local_80 [16];
  undefined1 *local_70;
  char *local_6c;
  undefined1 local_68 [16];
  undefined1 *local_58;
  char *local_54;
  undefined1 local_50 [16];
  undefined4 *local_40;
  size_t local_3c;
  undefined4 local_38 [5];

  local_cc = (char *)0x0;
  local_c8[0] = 0;
  local_b4 = (char *)0x0;
  local_b0[0] = 0;
  local_9c = (char *)0x0;
  local_98[0] = 0;
  local_84 = (char *)0x0;
  local_80[0] = 0;
  local_6c = (char *)0x0;
  local_68[0] = 0;
  local_54 = (char *)0x0;
  local_50[0] = 0;
  local_ec = 0;
  local_ed = true;
  uVar4 = (uint)DAT_000a6734;
  DataMemoryBarrier(0x1b);
  local_d0 = local_c8;
  local_b8 = local_b0;
  local_a0 = local_98;
  local_88 = local_80;
  local_70 = local_68;
  local_58 = local_50;
  if (((DAT_000a6734 & 1) == 0) && (iVar5 = __cxa_guard_acquire(&DAT_000a6734), iVar5 != 0)) {
    DAT_000a6740 = CONCAT31(DAT_000a6740._1_3_,(char)(uVar4 & 1));
    DAT_000a6738 = &DAT_000a6740;
    DAT_000a673c = uVar4 & 1;
    __cxa_guard_release(&DAT_000a6734);
    __aeabi_atexit(&DAT_000a6738,std::__cxx11::string::~string,&DAT_000a3e68);
  }
  Json::Value::Value(aVStack_e8,0);
  iVar5 = *(int *)(this + 0xd50);
  switch(iVar5) {
  case 0:
    std::__cxx11::string::_M_replace((uint)&local_d0,0,local_cc,0x8382c);
    std::__cxx11::string::_M_replace((uint)&local_b8,0,local_b4,0x83838);
    std::__cxx11::string::_M_replace((uint)&local_a0,0,local_9c,0x83860);
    std::__cxx11::string::_M_replace((uint)&local_88,0,local_84,0x83868);
    std::__cxx11::string::_M_replace((uint)&local_70,0,local_6c,0x8387c);
    std::__cxx11::string::_M_replace((uint)&local_58,0,local_54,0x83880);
    local_40 = local_38;
    FUN_0005b668((string *)&local_40,"fw_appType","");
    bVar7 = getValue<unsigned_int>(this,param_1,(string *)&local_40,&local_ec);
    if (local_40 != local_38) {
      operator_delete(local_40);
    }
    if (bVar7) {
      ecLog(0x10,2,&DAT_0007eac4,"[ECSDKFrameContext]updateFlavor fw_appType=%d",local_ec);
      if (local_ec < 2) {
        local_108 = *(uint *)(&DAT_00083574 + local_ec * 4);
        pcVar6 = *(char **)((int)&OPT_PHONE_APP_PACKAGE_ARRAY + local_ec * 4);
        strlen(pcVar6);
        std::__cxx11::string::_M_replace((uint)&local_d0,0,local_cc,(uint)pcVar6);
        pcVar6 = *(char **)((int)&OPT_PHONE_APP_MAIN_ACTIVITY_ARRAY + local_ec * 4);
        strlen(pcVar6);
        std::__cxx11::string::_M_replace((uint)&local_b8,0,local_b4,(uint)pcVar6);
        pcVar6 = *(char **)((int)&OPT_AOA_MODEL_ARRAY + local_ec * 4);
        strlen(pcVar6);
        std::__cxx11::string::_M_replace((uint)&local_88,0,local_84,(uint)pcVar6);
        pcVar6 = *(char **)((int)&OPT_AOA_URI_ARRAY + local_ec * 4);
        strlen(pcVar6);
        std::__cxx11::string::_M_replace((uint)&local_58,0,local_54,(uint)pcVar6);
        break;
      }
      ecLog(0x10,4,"ERROR","[ECSDKFrameContext]updateFlavor appType is [%d] >= [%d] ",local_ec,2);
    }
    local_108 = 0x10001;
    break;
  case 1:
    std::__cxx11::string::_M_replace((uint)&local_d0,0,local_cc,0x83924);
    std::__cxx11::string::_M_replace((uint)&local_b8,0,local_b4,0x83938);
    std::__cxx11::string::_M_replace((uint)&local_a0,0,local_9c,0x83860);
    std::__cxx11::string::_M_replace((uint)&local_88,0,local_84,0x8395c);
    std::__cxx11::string::_M_replace((uint)&local_70,0,local_6c,0x8387c);
    std::__cxx11::string::_M_replace((uint)&local_58,0,local_54,0x83970);
    local_108 = 0;
    break;
  case 2:
    std::__cxx11::string::_M_replace((uint)&local_d0,0,local_cc,0x83994);
    std::__cxx11::string::_M_replace((uint)&local_b8,0,local_b4,0x83938);
    std::__cxx11::string::_M_replace((uint)&local_a0,0,local_9c,0x83860);
    std::__cxx11::string::_M_replace((uint)&local_88,0,local_84,0x839b0);
    std::__cxx11::string::_M_replace((uint)&local_70,0,local_6c,0x8387c);
    std::__cxx11::string::_M_replace((uint)&local_58,0,local_54,0x839c4);
    local_108 = 1;
    break;
  case 3:
  case 4:
    if (iVar5 == 4) {
      local_108 = 4;
    }
    else {
      local_108 = 2;
    }
    std::__cxx11::string::_M_replace((uint)&local_d0,0,local_cc,0x839e8);
    std::__cxx11::string::_M_replace((uint)&local_b8,0,local_b4,0x83938);
    std::__cxx11::string::_M_replace((uint)&local_a0,0,local_9c,0x83860);
    std::__cxx11::string::_M_replace((uint)&local_88,0,local_84,0x83a00);
    std::__cxx11::string::_M_replace((uint)&local_70,0,local_6c,0x8387c);
    std::__cxx11::string::_M_replace((uint)&local_58,0,local_54,0x83a14);
    break;
  default:
    ecLog(0x10,3,&DAT_0007d1e0,
          "[ECSDKFrameContext]updateFlavor project flavor=%d,Please set correct flavor",iVar5);
  }
  pVVar3 = (Value *)Json::Value::operator[](aVStack_e8,"channel");
  Json::Value::Value((Value *)&local_40,0xc2ed);
  Json::Value::operator=(pVVar3,(Value *)&local_40);
  Json::Value::~Value((Value *)&local_40);
  pVVar3 = (Value *)Json::Value::operator[](aVStack_e8,"flavor");
  Json::Value::Value((Value *)&local_40,local_108);
  Json::Value::operator=(pVVar3,(Value *)&local_40);
  Json::Value::~Value((Value *)&local_40);
  pVVar3 = (Value *)Json::Value::operator[](aVStack_e8,"phoneAppPackage");
  Json::Value::Value((Value *)&local_40,(string *)&local_d0);
  Json::Value::operator=(pVVar3,(Value *)&local_40);
  Json::Value::~Value((Value *)&local_40);
  pVVar3 = (Value *)Json::Value::operator[](aVStack_e8,"phoneAppMainActivity");
  Json::Value::Value((Value *)&local_40,(string *)&local_b8);
  Json::Value::operator=(pVVar3,(Value *)&local_40);
  Json::Value::~Value((Value *)&local_40);
  pVVar3 = (Value *)Json::Value::operator[](aVStack_e8,"aoaManufacturer");
  Json::Value::Value((Value *)&local_40,(string *)&local_a0);
  Json::Value::operator=(pVVar3,(Value *)&local_40);
  Json::Value::~Value((Value *)&local_40);
  pVVar3 = (Value *)Json::Value::operator[](aVStack_e8,"aoaModel");
  Json::Value::Value((Value *)&local_40,(string *)&local_88);
  Json::Value::operator=(pVVar3,(Value *)&local_40);
  Json::Value::~Value((Value *)&local_40);
  pVVar3 = (Value *)Json::Value::operator[](aVStack_e8,"aoaVersion");
  Json::Value::Value((Value *)&local_40,(string *)&local_70);
  Json::Value::operator=(pVVar3,(Value *)&local_40);
  Json::Value::~Value((Value *)&local_40);
  pVVar3 = (Value *)Json::Value::operator[](aVStack_e8,"aoaUri");
  Json::Value::Value((Value *)&local_40,(string *)&local_58);
  Json::Value::operator=(pVVar3,(Value *)&local_40);
  Json::Value::~Value((Value *)&local_40);
  pVVar3 = (Value *)Json::Value::operator[](aVStack_e8,"enableHdc");
  Json::Value::Value((Value *)&local_40,false);
  Json::Value::operator=(pVVar3,(Value *)&local_40);
  Json::Value::~Value((Value *)&local_40);
  local_40 = local_38;
  FUN_0005b668((Value *)&local_40,"opt_useHttps","");
  getValue<bool>(this,param_1,(string *)&local_40,&local_ed);
  if (local_40 != local_38) {
    operator_delete(local_40);
  }
  pVVar3 = (Value *)Json::Value::operator[](aVStack_e8,"useHttps");
  Json::Value::Value((Value *)&local_40,local_ed);
  Json::Value::operator=(pVVar3,(Value *)&local_40);
  Json::Value::~Value((Value *)&local_40);
  Json::Value::toStyledString_abi_cxx11_();
  uVar2 = DAT_000a6740;
  puVar1 = DAT_000a6738;
  if (local_40 == local_38) {
    if (local_3c != 0) {
      if (local_3c == 1) {
        *(undefined1 *)DAT_000a6738 = (undefined1)local_38[0];
      }
      else {
        memcpy(DAT_000a6738,local_38,local_3c);
      }
    }
    DAT_000a673c = local_3c;
    *(undefined1 *)((int)DAT_000a6738 + local_3c) = 0;
  }
  else {
    bVar7 = DAT_000a6738 == &DAT_000a6740;
    DAT_000a6738 = local_40;
    DAT_000a673c = local_3c;
    if ((bVar7) || (DAT_000a6740 = local_38[0], puVar1 == (undefined4 *)0x0)) {
      DAT_000a6740 = local_38[0];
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
  if (DAT_000a673c != 0) {
    *(undefined4 **)(this + 0x2684) = DAT_000a6738;
  }
  Json::Value::~Value(aVStack_e8);
  if (local_58 != local_50) {
    operator_delete(local_58);
  }
  if (local_70 != local_68) {
    operator_delete(local_70);
  }
  if (local_88 != local_80) {
    operator_delete(local_88);
  }
  if (local_a0 != local_98) {
    operator_delete(local_a0);
  }
  if (local_b8 != local_b0) {
    operator_delete(local_b8);
  }
  if (local_d0 != local_c8) {
    operator_delete(local_d0);
  }
  return;
}
