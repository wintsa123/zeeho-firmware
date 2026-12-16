// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 FUN_000204c8、FUN_00035c58、FUN_00036650、snprintf、FUN_0003a5ec，使用字符串 "DPP: PKEX Commit-Reveal Response from %02x:%0…"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0003a85c
// 地址：0x3a85c
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_0003a85c(int param_1,undefined1 *param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6)

{
  char *pcVar1;
  int iVar2;
  char acStack_20c [500];

  iVar2 = *(int *)(param_1 + 0xfc8);
  FUN_000204c8(2,"DPP: PKEX Commit-Reveal Response from %02x:%02x:%02x:%02x:%02x:%02x",*param_2,
               param_2[1],param_2[2],param_2[3],param_2[4],param_2[5]);
  if ((iVar2 == 0) || ((*(byte *)(iVar2 + 4) & 3) != 3)) {
    pcVar1 = "DPP: No matching PKEX session";
  }
  else {
    iVar2 = FUN_00035c58(iVar2,param_3,param_4,param_5);
    if (-1 < iVar2) {
      iVar2 = FUN_00036650(*(undefined4 *)(param_1 + 0xf84),*(undefined4 *)(param_1 + 0xfc8),param_2
                           ,param_6);
      if (iVar2 == 0) {
        return;
      }
      pcVar1 = *(char **)(param_1 + 0xfd8);
      *(undefined4 *)(param_1 + 0xfc8) = 0;
      if (pcVar1 == (char *)0x0) {
        pcVar1 = "";
      }
      snprintf(acStack_20c,500," peer=%u %s",*(uint *)(iVar2 + 8),pcVar1);
      FUN_000204c8(2,"DPP: Start authentication after PKEX with parameters: %s",acStack_20c);
      iVar2 = FUN_0003a5ec(param_1,acStack_20c);
      if (iVar2 < 0) {
        FUN_000204c8(2,"DPP: Authentication initialization failed");
        FUN_000c7c1c(param_1);
        return;
      }
      return;
    }
    pcVar1 = "DPP: Failed to process the response";
  }
  FUN_000204c8(2,pcVar1);
  return;
}
