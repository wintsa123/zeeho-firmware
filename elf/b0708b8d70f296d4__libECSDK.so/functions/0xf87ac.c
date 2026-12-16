// 功能：实现 pushPubKey：设置、写入或发送数据；调用 CarbitECSDK::RVMirror::pushPubKey、ECContext::getWorkspace、fopen、__errno_location、strerror，使用字符串 "wb"，并访问全局量 LAB_000f89c4，根据条件分支处理。
// 名称：pushPubKey
// 地址：0xf87ac
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* CarbitECSDK::RVMirror::pushPubKey(std::__cxx11::string const&, std::__cxx11::string const&,
   std::__cxx11::string&) */

undefined4 __thiscall
CarbitECSDK::RVMirror::pushPubKey(RVMirror *this,string *param_1,string *param_2,string *param_3)

{
  char *pcVar1;
  FILE *__s;
  int iVar2;
  undefined4 *puVar3;
  string *psVar4;
  int *piVar5;
  char *pcVar6;
  undefined4 uVar7;
  undefined4 *puVar8;
  char *local_80 [2];
  char acStack_78 [16];
  undefined4 *local_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined1 *local_50;
  int local_4c;
  undefined1 auStack_48 [16];
  string *local_38;
  size_t local_34;
  uint local_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;

  std::call_once<void(&)()>
            ((once_flag *)&Singleton<CarbitECSDK::ECContext>::sOnceFlag,
             Singleton<CarbitECSDK::ECContext>::createInstance);
  ECContext::getWorkspace((ECContext *)local_80,Singleton<CarbitECSDK::ECContext>::sInstance);
  __s = fopen(local_80[0],"wb");
  if (__s == (FILE *)0x0) {
    piVar5 = __errno_location();
    pcVar1 = local_80[0];
    pcVar6 = strerror(*piVar5);
    ecLog(1,4,"ERROR","[RVMirror]pushPubKey: failed to open %s, %s",pcVar1,pcVar6);
    uVar7 = 0xfffffffd;
    goto LAB_000f89c4;
  }
  fwrite(*(void **)param_1,*(size_t *)(param_1 + 4),1,__s);
  fflush(__s);
  iVar2 = fileno(__s);
  iVar2 = fsync(iVar2);
  ecLog(1,1,"DEBUG","[RVMirror]pushPubKey fsync ret =%d",iVar2);
  fclose(__s);
  local_50 = auStack_48;
  FUN_000f7d14((string *)&local_50,*(int *)(this + 0x1c0),
               *(int *)(this + 0x1c4) + *(int *)(this + 0x1c0));
  if (local_4c == 0x7fffffff) {
                    /* WARNING: Subroutine does not return */
    std::__throw_length_error("basic_string::append");
  }
  std::__cxx11::string::_M_append((string *)&local_50,"/",1);
  puVar3 = (undefined4 *)
           std::__cxx11::string::_M_append
                     ((string *)&local_50,*(char **)param_2,*(uint *)(param_2 + 4));
  psVar4 = (string *)(puVar3 + 2);
  if ((string *)*puVar3 == psVar4) {
    local_30 = *(uint *)psVar4;
    uStack_2c = puVar3[3];
    uStack_28 = puVar3[4];
    uStack_24 = puVar3[5];
    local_38 = (string *)&local_30;
  }
  else {
    local_30 = puVar3[2];
    local_38 = (string *)*puVar3;
  }
  local_34 = puVar3[1];
  *(undefined1 *)(puVar3 + 2) = 0;
  *puVar3 = psVar4;
  puVar3[1] = 0;
  psVar4 = *(string **)param_3;
  if (local_38 == (string *)&local_30) {
    if (local_34 != 0) {
      if (local_34 == 1) {
        *psVar4 = local_30._0_1_;
        psVar4 = *(string **)param_3;
      }
      else {
        memcpy(psVar4,(string *)&local_30,local_34);
        psVar4 = *(string **)param_3;
      }
    }
    *(size_t *)(param_3 + 4) = local_34;
    psVar4[local_34] = (string)0x0;
  }
  else {
    *(string **)param_3 = local_38;
    *(size_t *)(param_3 + 4) = local_34;
    if (psVar4 == param_3 + 8) {
      *(uint *)(param_3 + 8) = local_30;
    }
    else {
      uVar7 = *(undefined4 *)(param_3 + 8);
      *(uint *)(param_3 + 8) = local_30;
      if (psVar4 != (string *)0x0) {
        local_38 = psVar4;
        local_30 = uVar7;
        goto LAB_000f88b4;
      }
    }
    local_38 = (string *)&local_30;
  }
LAB_000f88b4:
  local_34 = 0;
  *local_38 = (string)0x0;
  if (local_38 != (string *)&local_30) {
    operator_delete(local_38);
  }
  if (local_50 != auStack_48) {
    operator_delete(local_50);
  }
  std::operator+((char *)&local_50,(string *)"push ");
  if (local_4c == 0x7fffffff) {
                    /* WARNING: Subroutine does not return */
    std::__throw_length_error("basic_string::append");
  }
  puVar3 = (undefined4 *)std::__cxx11::string::_M_append((string *)&local_50," ",1);
  psVar4 = (string *)(puVar3 + 2);
  local_38 = (string *)*puVar3;
  if (local_38 == psVar4) {
    local_30 = *(uint *)psVar4;
    uStack_2c = puVar3[3];
    uStack_28 = puVar3[4];
    uStack_24 = puVar3[5];
    local_38 = (string *)&local_30;
  }
  else {
    local_30 = puVar3[2];
  }
  local_34 = puVar3[1];
  *puVar3 = psVar4;
  puVar3[1] = 0;
  *(undefined1 *)(puVar3 + 2) = 0;
  puVar3 = (undefined4 *)
           std::__cxx11::string::_M_append
                     ((string *)&local_38,*(char **)param_3,*(uint *)(param_3 + 4));
  puVar8 = puVar3 + 2;
  local_68 = (undefined4 *)*puVar3;
  if (local_68 == puVar8) {
    local_60 = *puVar8;
    uStack_58 = puVar3[4];
    uStack_54 = puVar3[5];
    uStack_5c = puVar3[3];
    local_68 = &local_60;
  }
  else {
    local_60 = puVar3[2];
  }
  local_64 = puVar3[1];
  *(undefined1 *)(puVar3 + 2) = 0;
  *puVar3 = puVar8;
  puVar3[1] = 0;
  if (local_38 != (string *)&local_30) {
    operator_delete(local_38);
  }
  if (local_50 != auStack_48) {
    operator_delete(local_50);
  }
  local_34 = 0;
  local_30 = local_30 & 0xffffff00;
  local_38 = (string *)&local_30;
  std::call_once<void(&)()>
            ((once_flag *)&Singleton<CarbitECSDK::DeviceManager>::sOnceFlag,
             Singleton<CarbitECSDK::DeviceManager>::createInstance);
  DeviceManager::exeCommand(Singleton<CarbitECSDK::DeviceManager>::sInstance,(string *)&local_68);
  if (local_38 != (string *)&local_30) {
    operator_delete(local_38);
  }
  if (local_68 != &local_60) {
    operator_delete(local_68);
  }
  uVar7 = 0;
LAB_000f89c4:
  if (local_80[0] != acStack_78) {
    operator_delete(local_80[0]);
  }
  return uVar7;
}
