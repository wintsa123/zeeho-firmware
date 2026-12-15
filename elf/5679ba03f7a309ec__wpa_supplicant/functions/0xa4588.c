// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0008b624、FUN_000204c8、FUN_0008b682，使用字符串 "ANQP: could not find STA %02x:%02x:%02x:%02x:…"，根据条件分支处理，包含循环遍历。
// 名称：FUN_000a4588
// 地址：0xa4588
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

int FUN_000a4588(undefined4 param_1,undefined1 *param_2,uint param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;

  iVar1 = FUN_0008b624();
  if (iVar1 == 0) {
    FUN_000204c8(2,"ANQP: could not find STA %02x:%02x:%02x:%02x:%02x:%02x",*param_2,param_2[1],
                 param_2[2],param_2[3],param_2[4],param_2[5]);
  }
  else {
    iVar2 = *(int *)(iVar1 + 0xec);
    for (iVar3 = 0; (iVar2 != 0 && (iVar3 != 0xe0)); iVar3 = iVar3 + 0x1c) {
      if ((*(byte *)(iVar2 + 8 + iVar3) == param_3) && (*(char *)(iVar2 + iVar3) != '\0')) {
        FUN_0008b682(param_1,iVar1,5);
        return *(int *)(iVar1 + 0xec) + iVar3;
      }
    }
    FUN_000204c8(2,"ANQP: Could not find dialog for %02x:%02x:%02x:%02x:%02x:%02x dialog_token %u",
                 *param_2,param_2[1],param_2[2],param_2[3],param_2[4],param_2[5],param_3);
  }
  return 0;
}
