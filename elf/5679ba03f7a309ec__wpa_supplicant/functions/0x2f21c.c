// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 strchr、dot、FUN_000c0774、FUN_000204c8、FUN_000c7ee6，使用字符串 "DPP: Own connector is missing the first dot (…"，根据条件分支处理，返回处理结果。
// 名称：FUN_0002f21c
// 地址：0x2f21c
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

int FUN_0002f21c(char *param_1,undefined4 param_2,undefined4 param_3)

{
  char *pcVar1;
  char *pcVar2;
  void *__ptr;
  int iVar3;
  undefined4 extraout_r3;
  undefined4 local_14;
  undefined4 uStack_10;

  local_14 = param_2;
  uStack_10 = param_3;
  pcVar1 = strchr(param_1,0x2e);
  if (pcVar1 == (char *)0x0) {
    pcVar1 = "DPP: Own connector is missing the first dot (.)";
  }
  else {
    pcVar1 = pcVar1 + 1;
    pcVar2 = strchr(pcVar1,0x2e);
    if (pcVar2 == (char *)0x0) {
      pcVar1 = "DPP: Own connector is missing the second dot (.)";
    }
    else {
      __ptr = (void *)FUN_000c0774(pcVar1,(int)pcVar2 - (int)pcVar1,&local_14,extraout_r3,param_1);
      if (__ptr == (void *)0x0) {
        FUN_000204c8(2,"DPP: Failed to base64url decode own signedConnector JWS Payload");
        return 0;
      }
      iVar3 = FUN_000c7ee6(__ptr,local_14);
      free(__ptr);
      if (iVar3 != 0) {
        return iVar3;
      }
      pcVar1 = "DPP: Failed to parse local connector";
    }
  }
  FUN_000204c8(2,pcVar1);
  return 0;
}
