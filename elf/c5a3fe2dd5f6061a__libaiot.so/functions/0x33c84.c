// 功能：实现 core_auth_http_body：处理相关业务逻辑；调用 memset、core_sprintf、strlen、core_hmac_sha256、core_hex2str，使用字符串 "clientId%s.%sdeviceName%sproductKey%s"，根据条件分支处理，读写参数对象字段。
// 名称：core_auth_http_body
// 地址：0x33c84
// 组件：libaiot.so
// 反编译器：Ghidra 12.2

void core_auth_http_body(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                        char *param_5,undefined4 param_6)

{
  char *pcVar1;
  int iVar2;
  size_t sVar3;
  size_t sVar4;
  char *local_a4;
  undefined4 local_a0;
  undefined4 uStack_9c;
  undefined4 local_98;
  undefined4 uStack_94;
  undefined4 *local_90;
  undefined4 local_8c;
  undefined4 local_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 local_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 local_6c;
  undefined1 auStack_68 [68];

  uStack_84 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_80 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_70 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_88 = 0;
  local_7c = 0;
  local_90 = (undefined4 *)0x0;
  local_a4 = (char *)0x0;
  local_8c = 0;
  local_6c = 0;
  local_a0 = param_3;
  uStack_9c = param_4;
  local_98 = param_4;
  uStack_94 = param_3;
  uStack_78 = uStack_84;
  uStack_74 = uStack_80;
  memset(auStack_68,0,0x3d);
  iVar2 = core_sprintf(param_1,&local_a4,"clientId%s.%sdeviceName%sproductKey%s",&local_a0,4,param_6
                      );
  pcVar1 = local_a4;
  if (-1 < iVar2) {
    sVar3 = strlen(local_a4);
    sVar4 = strlen(param_5);
    core_hmac_sha256(pcVar1,sVar3,param_5,sVar4,&local_8c);
    core_hex2str(&local_8c,0x20,&local_6c,0);
    (**(code **)(param_1 + 4))(local_a4);
    local_90 = &local_6c;
    core_sprintf(param_1,param_2,
                 "{\"clientId\":\"%s.%s\",\"signmethod\":\"hmacsha256\",\"deviceName\":\"%s\",\"productKey\":\"%s\",\"sign\":\"%s\"}"
                 ,&local_a0,5,param_6);
  }
  return;
}
