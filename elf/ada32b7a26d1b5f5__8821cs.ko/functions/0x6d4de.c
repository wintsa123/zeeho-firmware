// 功能：实现 rtw_dev_remove：清理、释放相关资源或注销对象；调用 rtw_os_ndevs_unregister、ATOMIC_READ、sdio_claim_host、sdio_readb、sdio_release_host，使用字符串 "%s%sRTW: %s: device had been removed! "，根据条件分支处理，读写参数对象字段。
// 名称：rtw_dev_remove
// 地址：0x6d4de
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void rtw_dev_remove(int param_1)

{
  int iVar1;
  int iVar2;
  int local_14 [2];

  iVar2 = *(int *)(*(int *)(param_1 + 0x54) + 0x104);
  *(undefined4 *)(*(int *)(param_1 + 0x54) + 0xc) = 1;
  rtw_os_ndevs_unregister();
  iVar1 = ATOMIC_READ(*(int *)(iVar2 + 0x14) + 4);
  if (iVar1 != 1) {
    sdio_claim_host(param_1);
    sdio_readb(param_1,0,local_14);
    sdio_release_host(param_1);
    if ((local_14[0] == -0x7b) && (ATOMIC_SET(*(int *)(iVar2 + 0x14) + 4,1), 3 < rtw_drv_log_level))
    {
      printk("%s%sRTW: %s: device had been removed!\n",&_LC0,&_LC0,"rtw_dev_remove");
    }
  }
  if (*(char *)(*(int *)(iVar2 + 0x4558) + 0x35) == '\x01') {
    rtw_ps_deny(iVar2,0x1e);
    rtw_pm_set_ips(iVar2,0);
    rtw_pm_set_lps(iVar2,0);
    LeaveAllPowerSaveMode(iVar2);
  }
  ATOMIC_SET(*(int *)(iVar2 + 0x14) + 8,1);
  rtw_stop_cmd_thread(iVar2);
  rtw_btcoex_HaltNotify(iVar2);
  FUN_0006cbb0(iVar2);
  FUN_0006d4c0(param_1);
  return;
}
