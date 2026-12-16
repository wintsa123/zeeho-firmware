// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_000204c8、interface、FUN_000ea9b8、FUN_000dab06、FUN_000dab7c，使用字符串 "nl80211: %u interface(s) remain at nl80211_gl…"，根据条件分支处理，包含循环遍历。
// 名称：FUN_000db408
// 地址：0xdb408
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_000db408(void *param_1)

{
  int iVar1;
  int *piVar2;

  if (param_1 == (void *)0x0) {
    return;
  }
  piVar2 = *(int **)((int)param_1 + 4);
  if ((int *)((int)param_1 + 4) != piVar2) {
    iVar1 = 0;
    do {
      piVar2 = (int *)*piVar2;
      iVar1 = iVar1 + 1;
    } while ((int *)((int)param_1 + 4) != piVar2);
    FUN_000204c8(5,"nl80211: %u interface(s) remain at nl80211_global_deinit",iVar1);
  }
  if (*(int *)((int)param_1 + 0x1c) != 0) {
    FUN_000ea9b8();
  }
  FUN_000dab06((int)param_1 + 0x24);
  if (*(int *)((int)param_1 + 0x34) != 0) {
    FUN_000dab7c((int)param_1 + 0x34,0);
  }
  nl_cb_put(*(undefined4 *)((int)param_1 + 0x20));
  if (-1 < *(int *)((int)param_1 + 0x30)) {
    close(*(int *)((int)param_1 + 0x30));
  }
  free(param_1);
  return;
}
