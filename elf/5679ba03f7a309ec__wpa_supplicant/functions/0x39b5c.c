// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000204c8、s、FUN_00020a34、FUN_000257a0、FUN_000256e6，使用字符串 "SUCCESS"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00039b5c
// 地址：0x39b5c
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_00039b5c(int param_1,undefined4 param_2,undefined1 *param_3)

{
  int iVar1;
  char *pcVar2;
  int in_stack_0000000c;

  iVar1 = *(int *)(param_1 + 0xfc8);
  if (in_stack_0000000c == 0) {
    pcVar2 = "SUCCESS";
  }
  else {
    pcVar2 = "no-ACK";
    if (in_stack_0000000c != 1) {
      pcVar2 = "FAILED";
    }
  }
  FUN_000204c8(2,"DPP: TX status: freq=%u dst=%02x:%02x:%02x:%02x:%02x:%02x result=%s (PKEX)",
               param_2,*param_3,param_3[1],param_3[2],param_3[3],param_3[4],param_3[5],pcVar2);
  FUN_00020a34(param_1,3,"DPP-TX-STATUS dst=%02x:%02x:%02x:%02x:%02x:%02x freq=%u result=%s",
               *param_3,param_3[1],param_3[2],param_3[3],param_3[4],param_3[5],param_2,pcVar2);
  if (iVar1 == 0) {
    FUN_000204c8(2,"DPP: Ignore TX status since there is no ongoing PKEX exchange");
    return;
  }
  if ((*(byte *)(iVar1 + 4) & 4) == 0) {
    if ((*(int *)(iVar1 + 0xfc) != 0) && (*(int *)(iVar1 + 0xf0) != 0)) {
      FUN_000257a0(0x39c71,param_1,*(byte *)(iVar1 + 4) & 4);
      FUN_000256e6(*(uint *)(iVar1 + 0xfc) / 1000,(*(uint *)(iVar1 + 0xfc) % 1000) * 1000,0x39c71,
                   param_1);
      return;
    }
  }
  else {
    FUN_000204c8(2,"DPP: Terminate PKEX exchange due to an earlier error");
    if (*(uint *)(*(int *)(iVar1 + 8) + 0xf4) < *(uint *)(iVar1 + 0xf8)) {
      *(uint *)(*(int *)(iVar1 + 8) + 0xf4) = *(uint *)(iVar1 + 0xf8);
    }
    FUN_00035f34(iVar1);
    *(undefined4 *)(param_1 + 0xfc8) = 0;
  }
  return;
}
