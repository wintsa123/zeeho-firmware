// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 FUN_000af2e0、FUN_000af30a、FUN_000aef6c、snprintf，使用字符串 "eap_tls_version=%s EAP TLS cipher=%s tls_sess…"，根据条件分支处理，返回处理结果。
// 名称：FUN_000ac20c
// 地址：0xac20c
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

uint FUN_000ac20c(undefined4 param_1,undefined4 *param_2,char *param_3,size_t param_4)

{
  int iVar1;
  uint uVar2;
  char local_ac [20];
  char local_98 [132];

  iVar1 = FUN_000af2e0(param_2[10],*param_2,local_ac,0x14);
  if (iVar1 < 0) {
    local_ac[0] = '\0';
  }
  iVar1 = FUN_000af30a(param_2[10],*param_2,local_98,0x80);
  if (iVar1 < 0) {
    local_98[0] = '\0';
  }
  iVar1 = FUN_000aef6c(param_2[10],*param_2);
  uVar2 = snprintf(param_3,param_4,"eap_tls_version=%s\nEAP TLS cipher=%s\ntls_session_reused=%d\n",
                   local_ac,local_98,iVar1);
  if ((int)uVar2 < 0) {
    uVar2 = 0;
  }
  else if (param_4 <= uVar2) {
    uVar2 = 0;
  }
  return uVar2;
}
