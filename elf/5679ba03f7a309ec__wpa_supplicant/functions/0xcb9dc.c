// 功能：内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 FUN_000c5d38、FUN_000cb9be、FUN_000c5d70、FUN_00020a34、FUN_000d651e，使用字符串 "Failed to initialize bgscan"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000cb9dc
// 地址：0xcb9dc
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_000cb9dc(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  char *pcVar2;

  if ((((*(int *)(param_1 + 0xf4) == 0) ||
       (pcVar2 = *(char **)(*(int *)(param_1 + 0xf4) + 0x29c), pcVar2 == (char *)0x0)) &&
      (pcVar2 = *(char **)(*(int *)(param_1 + 0xcc) + 0x18), pcVar2 == (char *)0x0)) ||
     (*pcVar2 == '\0')) {
    if (*(int *)(param_1 + 0xcc8) != 0) {
      FUN_000c5d38(param_1);
      *(undefined4 *)(param_1 + 0xcc8) = 0;
    }
  }
  else {
    iVar1 = FUN_000cb9be(param_1);
    if ((iVar1 == 0) && (*(int *)(param_1 + 0xb4c) == 0)) {
      FUN_000c5d38(param_1);
      if (*(int *)(param_1 + 0xf4) == 0) {
        *(undefined4 *)(param_1 + 0xcc8) = 0;
      }
      else {
        iVar1 = FUN_000c5d70(param_1,*(int *)(param_1 + 0xf4),pcVar2);
        if (iVar1 != 0) {
          FUN_00020a34(param_1,2,"Failed to initialize bgscan",param_4);
          return;
        }
        *(undefined4 *)(param_1 + 0xcc8) = *(undefined4 *)(param_1 + 0xf4);
        iVar1 = FUN_000d651e(param_1,0,0);
        if (iVar1 != 0) {
          FUN_000c5df8(param_1,iVar1);
          FUN_000c863e(iVar1);
          return;
        }
      }
    }
  }
  return;
}
