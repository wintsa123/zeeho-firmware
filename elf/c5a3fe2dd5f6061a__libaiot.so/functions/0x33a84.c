// 功能：实现 core_auth_tls_psk：处理相关业务逻辑；调用 core_sprintf、strlen、core_hmac_sha256、core_hex2str，使用字符串 "devicename"，根据条件分支处理，读写参数对象字段。
// 名称：core_auth_tls_psk
// 地址：0x33a84
// 组件：libaiot.so
// 反编译器：Ghidra 12.2

int core_auth_tls_psk(int param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4,
                     undefined4 param_5,char *param_6,undefined4 param_7)

{
  int iVar1;
  char *pcVar2;
  size_t sVar3;
  size_t sVar4;
  code *pcVar5;
  char *local_70;
  char *local_6c;
  undefined4 uStack_68;
  undefined4 local_64;
  char *pcStack_60;
  char *local_5c;
  char *local_58;
  undefined4 uStack_54;
  undefined4 local_50;
  char *local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;

  uStack_40 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_3c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_2c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_5c = "devicename";
  local_6c = (char *)0x0;
  local_58 = "hmacsha256";
  local_44 = 0;
  local_70 = (char *)0x0;
  local_50 = param_5;
  local_4c = "2524608000000";
  local_64 = param_5;
  pcStack_60 = "2524608000000";
  local_48 = 0;
  local_38 = 0;
  if (param_6 == (char *)0x0) {
    iVar1 = -0x106;
  }
  else {
    uStack_68 = param_4;
    uStack_54 = param_4;
    uStack_34 = uStack_40;
    uStack_30 = uStack_3c;
    iVar1 = core_sprintf(param_1,&local_70,"%s|%s|%s&%s|%s",&local_5c,5,param_7);
    if (-1 < iVar1) {
      iVar1 = core_sprintf(param_1,&local_6c,"id%s&%stimestamp%s",&uStack_68,3,param_7);
      pcVar2 = local_6c;
      if (iVar1 < 0) {
        pcVar5 = *(code **)(param_1 + 4);
        pcVar2 = local_70;
      }
      else {
        sVar3 = strlen(local_6c);
        sVar4 = strlen(param_6);
        core_hmac_sha256(pcVar2,sVar3,param_6,sVar4,&local_48);
        core_hex2str(&local_48,0x20,param_3,0);
        *param_2 = local_70;
        pcVar5 = *(code **)(param_1 + 4);
        pcVar2 = local_6c;
      }
      (*pcVar5)(pcVar2);
    }
  }
  return iVar1;
}
