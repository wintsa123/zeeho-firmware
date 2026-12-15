// 功能：ECSDKFrameContext：初始化 Auth。
// 名称：initAuth
// 地址：0x5b9b4
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* ECSDKFrameWork::ECSDKFrameContext::initAuth(Json::Value const&) */

void __thiscall ECSDKFrameWork::ECSDKFrameContext::initAuth(ECSDKFrameContext *this,Value *param_1)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  uint local_94;
  uint local_90;
  uint local_8c;
  undefined1 *local_88;
  uint local_84;
  undefined1 local_80 [16];
  undefined1 *local_70;
  uint local_6c;
  undefined1 local_68 [16];
  undefined1 *local_58;
  uint local_54;
  undefined1 local_50 [16];
  undefined1 *local_40 [2];
  undefined1 auStack_38 [20];

  uVar3 = (uint)DAT_000a6718;
  DataMemoryBarrier(0x1b);
  if (((DAT_000a6718 & 1) == 0) && (iVar2 = __cxa_guard_acquire(&DAT_000a6718), iVar2 != 0)) {
    DAT_000a671c = &DAT_000a6724;
    DAT_000a6724 = (undefined1)(uVar3 & 1);
    DAT_000a6720 = uVar3 & 1;
    __cxa_guard_release(&DAT_000a6718);
    __aeabi_atexit(&DAT_000a671c,std::__cxx11::string::~string,&DAT_000a3e68);
  }
  local_84 = 0;
  local_80[0] = 0;
  local_6c = 0;
  local_68[0] = 0;
  local_54 = 0;
  local_50[0] = 0;
  local_94 = 0;
  local_90 = 0;
  local_8c = 0;
  local_88 = local_80;
  local_70 = local_68;
  local_58 = local_50;
  memset(this + 0x148,0,0x1110);
  local_40[0] = auStack_38;
  FUN_0005b668((string *)local_40,"auth_uuid","");
  bVar1 = getValue<std::__cxx11::string>(this,param_1,(string *)local_40,(string *)&local_88);
  if (local_40[0] != auStack_38) {
    operator_delete(local_40[0]);
  }
  if (bVar1) {
    uVar3 = local_84;
    if (0x3fe < local_84) {
      uVar3 = 0x3ff;
    }
    memcpy(this + 0x148,local_88,uVar3);
  }
  local_40[0] = auStack_38;
  FUN_0005b668((string *)local_40,&DAT_0008364c,&DAT_00083654);
  bVar1 = getValue<std::__cxx11::string>(this,param_1,(string *)local_40,(string *)&local_70);
  if (local_40[0] != auStack_38) {
    operator_delete(local_40[0]);
  }
  if (bVar1) {
    uVar3 = local_6c;
    if (0x3fe < local_6c) {
      uVar3 = 0x3ff;
    }
    memcpy(this + 0x548,local_70,uVar3);
  }
  local_40[0] = auStack_38;
  FUN_0005b668((string *)local_40,"auth_versionName","");
  bVar1 = getValue<std::__cxx11::string>(this,param_1,(string *)local_40,(string *)&local_58);
  if (local_40[0] != auStack_38) {
    operator_delete(local_40[0]);
  }
  if (bVar1) {
    uVar3 = local_54;
    if (0x3fe < local_54) {
      uVar3 = 0x3ff;
    }
    memcpy(this + 0x948,local_58,uVar3);
  }
  local_40[0] = auStack_38;
  FUN_0005b668((string *)local_40,"auth_versionCode","");
  bVar1 = getValue<unsigned_int>(this,param_1,(string *)local_40,&local_94);
  if (local_40[0] != auStack_38) {
    operator_delete(local_40[0]);
  }
  if (bVar1) {
    *(uint *)(this + 0xd48) = local_94;
  }
  local_40[0] = auStack_38;
  FUN_0005b668((string *)local_40,"auth_flavor","");
  bVar1 = getValue<unsigned_int>(this,param_1,(string *)local_40,&local_90);
  if (local_40[0] != auStack_38) {
    operator_delete(local_40[0]);
  }
  if (bVar1) {
    *(uint *)(this + 0xd50) = local_90;
  }
  else {
    *(undefined4 *)(this + 0xd50) = 0;
  }
  local_40[0] = auStack_38;
  FUN_0005b668((string *)local_40,"auth_authCheckMode","");
  bVar1 = getValue<unsigned_int>(this,param_1,(string *)local_40,&local_8c);
  if (local_40[0] != auStack_38) {
    operator_delete(local_40[0]);
  }
  if (bVar1) {
    *(uint *)(this + 0xd4c) = local_8c;
  }
  else {
    *(undefined4 *)(this + 0xd4c) = 0;
  }
  if (local_58 != local_50) {
    operator_delete(local_58);
  }
  if (local_70 != local_68) {
    operator_delete(local_70);
  }
  if (local_88 != local_80) {
    operator_delete(local_88);
  }
  return;
}
