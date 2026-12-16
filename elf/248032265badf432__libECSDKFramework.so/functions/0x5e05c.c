// 功能：ECSDKFrameworkImpl::getECVersion，首次调用时拼接并缓存 SDK 版本字符串。
// 名称：getECVersion[abi:cxx11]
// 地址：0x5e05c
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* ECSDKFrameWork::ECSDKFrameworkImpl::getECVersion[abi:cxx11]() */

undefined4 * ECSDKFrameWork::ECSDKFrameworkImpl::getECVersion_abi_cxx11_(void)

{
  undefined4 uVar1;
  uint uVar2;
  undefined4 *puVar3;
  char *__s;
  size_t sVar4;
  int iVar5;
  char *pcVar6;
  undefined4 *puVar7;
  bool bVar8;
  undefined1 *local_80;
  int local_7c;
  undefined1 auStack_78 [16];
  uint *local_68;
  int local_64;
  uint local_60 [4];
  uint *local_50;
  int local_4c;
  uint local_48 [4];
  undefined4 *local_38;
  uint local_34;
  undefined4 local_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;

  DataMemoryBarrier(0x1b);
  if ((-1 < (int)((uint)DAT_000a6770 << 0x1f)) &&
     (iVar5 = __cxa_guard_acquire(&DAT_000a6770), iVar5 != 0)) {
    DAT_000a6758 = &DAT_000a6760;
    FUN_0005de18(&DAT_000a6758,"");
    __cxa_guard_release(&DAT_000a6770);
    __aeabi_atexit(&DAT_000a6758,std::__cxx11::string::~string,&DAT_000a3e68);
  }
  if (DAT_000a675c != 0) {
    return &DAT_000a6758;
  }
  local_38 = &local_30;
  FUN_0005de18(&local_38,&DAT_000835b8,&DAT_000835c7);
  uVar2 = std::__cxx11::string::find((char)&local_38,0x2d);
  if (local_38 != &local_30) {
    operator_delete(local_38);
  }
  if (uVar2 == 0xffffffff) {
    local_38 = &local_30;
    FUN_0005de18(&local_38,"ecversion_invalid","");
    if (local_38 != &local_30) {
      operator_delete(local_38);
    }
    return (undefined4 *)0x0;
  }
  local_38 = &local_30;
  FUN_0005de18(&local_38,&DAT_000835b8,&DAT_000835c7);
  if (local_34 < uVar2) {
    uVar2 = local_34;
  }
  local_80 = auStack_78;
  FUN_0005de18(&local_80,local_38,(undefined1 *)((int)local_38 + uVar2));
  if (local_38 != &local_30) {
    operator_delete(local_38);
  }
  local_68 = local_60;
  FUN_0005de18(&local_68,local_80,local_80 + local_7c);
  if (local_64 == 0x7fffffff) {
    std::__throw_length_error("basic_string::append");
    if (local_68 != local_60) {
      operator_delete(local_68);
    }
    if (local_80 != auStack_78) {
      operator_delete(local_80);
    }
                    /* WARNING: Subroutine does not return */
    __cxa_end_cleanup();
  }
  std::__cxx11::string::_M_append((char *)&local_68,0x87a2c);
  puVar3 = (undefined4 *)CarbitECSDK::ECSDK::getInstance();
  __s = (char *)(**(code **)*puVar3)();
  pcVar6 = (char *)0xffffffff;
  local_50 = local_48;
  if (__s != (char *)0x0) {
    sVar4 = strlen(__s);
    pcVar6 = __s + sVar4;
  }
  FUN_0005de18(&local_50,__s,pcVar6);
  if (local_68 == local_60) {
    local_60[0] = 0xf;
  }
  if (local_60[0] < (uint)(local_64 + local_4c)) {
    if (local_50 == local_48) {
      local_48[0] = 0xf;
    }
    if ((uint)(local_64 + local_4c) <= local_48[0]) {
      puVar3 = (undefined4 *)
               std::__cxx11::string::_M_replace((uint)&local_50,0,(char *)0x0,(uint)local_68);
      goto LAB_0005e172;
    }
  }
  puVar3 = (undefined4 *)std::__cxx11::string::_M_append((char *)&local_68,(uint)local_50);
LAB_0005e172:
  puVar7 = puVar3 + 2;
  local_38 = (undefined4 *)*puVar3;
  if (local_38 == puVar7) {
    local_30 = *puVar7;
    uStack_28 = puVar3[4];
    uStack_24 = puVar3[5];
    uStack_2c = puVar3[3];
    local_38 = &local_30;
  }
  else {
    local_30 = puVar3[2];
  }
  local_34 = puVar3[1];
  *(undefined1 *)(puVar3 + 2) = 0;
  *puVar3 = puVar7;
  puVar3[1] = 0;
  uVar1 = DAT_000a6760;
  puVar3 = DAT_000a6758;
  if (local_38 == &local_30) {
    if (local_34 != 0) {
      if (local_34 == 1) {
        *(undefined1 *)DAT_000a6758 = (undefined1)local_30;
      }
      else {
        memcpy(DAT_000a6758,&local_30,local_34);
      }
    }
    DAT_000a675c = local_34;
    *(undefined1 *)((int)DAT_000a6758 + local_34) = 0;
  }
  else {
    bVar8 = DAT_000a6758 == &DAT_000a6760;
    DAT_000a6758 = local_38;
    DAT_000a675c = local_34;
    if ((bVar8) || (DAT_000a6760 = local_30, puVar3 == (undefined4 *)0x0)) {
      DAT_000a6760 = local_30;
      local_38 = &local_30;
    }
    else {
      local_38 = puVar3;
      local_30 = uVar1;
    }
  }
  local_34 = 0;
  *(undefined1 *)local_38 = 0;
  if (local_38 != &local_30) {
    operator_delete(local_38);
  }
  if (local_50 != local_48) {
    operator_delete(local_50);
  }
  if (local_68 != local_60) {
    operator_delete(local_68);
  }
  if (local_80 != auStack_78) {
    operator_delete(local_80);
  }
  return &DAT_000a6758;
}
