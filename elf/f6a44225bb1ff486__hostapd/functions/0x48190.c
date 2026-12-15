// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_000337a0、interface、FUN_00057558、FUN_00047b32、FUN_00047ba8，使用字符串 "nl80211: %u interface(s) remain at nl80211_gl…"，根据条件分支处理，包含循环遍历。
// 名称：FUN_00048190
// 地址：0x48190
// 组件：hostapd
// 反编译器：Ghidra 12.2

void FUN_00048190(void *param_1)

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
    FUN_000337a0(5,"nl80211: %u interface(s) remain at nl80211_global_deinit",iVar1);
  }
  if (*(int *)((int)param_1 + 0x1c) != 0) {
    FUN_00057558();
  }
  FUN_00047b32((int)param_1 + 0x24);
  if (*(int *)((int)param_1 + 0x34) != 0) {
    FUN_00047ba8((int)param_1 + 0x34,0);
  }
  nl_cb_put(*(undefined4 *)((int)param_1 + 0x20));
  if (-1 < *(int *)((int)param_1 + 0x30)) {
    close(*(int *)((int)param_1 + 0x30));
  }
  free(param_1);
  return;
}
