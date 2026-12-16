// 功能：内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 FUN_000204c8、FUN_000ca794、FUN_000d7d24、FUN_000c9178、FUN_000d5684，使用字符串 "Failed to set country code \'%s\'"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000cba78
// 地址：0xcba78
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_000cba78(int param_1)

{
  char cVar1;
  char cVar2;
  int iVar3;
  code *pcVar4;
  char local_b0;
  char local_af;
  undefined1 local_ae;

  iVar3 = *(int *)(param_1 + 0xcc);
  if (*(int *)(iVar3 + 0x174) << 0x1a < 0) {
    cVar1 = *(char *)(iVar3 + 0x98);
    if ((cVar1 != '\0') && (cVar2 = *(char *)(iVar3 + 0x99), cVar2 != '\0')) {
      local_ae = 0;
      pcVar4 = *(code **)(*(int *)(param_1 + 0x1a8) + 100);
      local_b0 = cVar1;
      local_af = cVar2;
      if ((pcVar4 != (code *)0x0) &&
         (iVar3 = (*pcVar4)(*(undefined4 *)(param_1 + 0x128),&local_b0), iVar3 < 0)) {
        FUN_000204c8(5,"Failed to set country code \'%s\'",&local_b0);
      }
    }
  }
  if (*(int *)(*(int *)(param_1 + 0xcc) + 0x174) << 0x11 < 0) {
    FUN_000ca794(param_1);
  }
  if (*(int *)(*(int *)(param_1 + 0xcc) + 0x174) << 0xe < 0) {
    FUN_000d7d24(param_1,*(undefined4 *)(*(int *)(param_1 + 0xcc) + 0x310));
  }
  if ((((*(int *)(*(int *)(param_1 + 0xcc) + 0x174) << 0xd < 0) &&
       (pcVar4 = *(code **)(*(int *)(param_1 + 0x1a8) + 0x38), pcVar4 != (code *)0x0)) &&
      (iVar3 = (*pcVar4)(*(undefined4 *)(param_1 + 0x128),&local_b0), iVar3 == 0)) &&
     (iVar3 = FUN_000c9178(param_1,&local_b0), iVar3 < 0)) {
    FUN_000204c8(5,"Failed to update wowlan_triggers to \'%s\'",
                 *(undefined4 *)(*(int *)(param_1 + 0xcc) + 0x2c4));
  }
  if (*(int *)(*(int *)(param_1 + 0xcc) + 0x174) << 0xc < 0) {
    FUN_000d5684(param_1);
  }
  if (((*(int *)(*(int *)(param_1 + 0xcc) + 0x174) << 0xb < 0) && (*(int *)(param_1 + 0xf4) != 0))
     && ((*(int *)(*(int *)(param_1 + 0xf4) + 0x29c) == 0 && (*(int *)(param_1 + 0x1c0) == 9)))) {
    FUN_000cb9dc(param_1);
  }
  FUN_00072e56(param_1);
  FUN_0004eae8(param_1);
  *(undefined4 *)(*(int *)(param_1 + 0xcc) + 0x174) = 0;
  return;
}
