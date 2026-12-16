// 功能：实现 mmc_detect_card_removed：处理相关业务逻辑；调用 warn_slowpath_null、FUN_000113bc、cancel_delayed_work、queue_delayed_work_on，使用字符串 "drivers/mmc/core/core.c"，并访问全局量 LAB_0001146c，根据条件分支处理。
// 名称：mmc_detect_card_removed
// 地址：0x11410
// 组件：mmc_core.ko
// 反编译器：Ghidra 12.2

int mmc_detect_card_removed(int param_1)

{
  uint uVar1;
  int iVar2;

  iVar2 = *(int *)(param_1 + 0x1dc);
  if (-1 < (int)((uint)*(byte *)(param_1 + 0x1a8) << 0x1e)) {
    warn_slowpath_null("drivers/mmc/core/core.c",0xa9c);
  }
  if (iVar2 == 0) {
    return 1;
  }
  uVar1 = *(uint *)(param_1 + 0x174);
  if ((uVar1 & 0x100) != 0) {
    return 0;
  }
  if ((*(uint *)(iVar2 + 0x14c) & 0x10) != 0) {
    if (*(int *)(param_1 + 0x220) == 0) {
      return 1;
    }
    *(undefined4 *)(param_1 + 0x220) = 0;
    return 1;
  }
  if (*(int *)(param_1 + 0x220) == 0) {
    if (-1 < (int)(uVar1 << 0x1a)) {
      return 0;
    }
    if ((*(int *)(param_1 + 0x1dc) == 0) ||
       (*(int *)(*(int *)(param_1 + 0x1dc) + 0x14c) << 0x1b < 0)) {
      iVar2 = 1;
      goto LAB_0001146c;
    }
LAB_0001145a:
    iVar2 = FUN_000113bc(param_1);
    if (iVar2 == 0) {
      return 0;
    }
    uVar1 = *(uint *)(param_1 + 0x174);
  }
  else {
    *(undefined4 *)(param_1 + 0x220) = 0;
    if ((*(int *)(param_1 + 0x1dc) != 0) &&
       (-1 < *(int *)(*(int *)(param_1 + 0x1dc) + 0x14c) << 0x1b)) goto LAB_0001145a;
    iVar2 = 1;
  }
  if (-1 < (int)(uVar1 << 0x1a)) {
    return iVar2;
  }
LAB_0001146c:
  cancel_delayed_work(param_1 + 0x1f0);
  *(undefined4 *)(param_1 + 0x220) = 1;
  queue_delayed_work_on(1,system_freezable_wq,param_1 + 0x1f0,0);
  return iVar2;
}
