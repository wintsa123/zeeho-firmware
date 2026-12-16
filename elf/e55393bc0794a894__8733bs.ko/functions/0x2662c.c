// 功能：实现 rtw_scan_timeout_handler：执行同步、等待或加解锁操作；调用 printk、s、rtw_mi_update_iface_status、__local_bh_enable_ip、rtw_cfg80211_surveydone_event_callback，使用字符串 "%s%sRTW: %s(%s) fw_state=%x "，根据条件分支处理，读写参数对象字段。
// 名称：rtw_scan_timeout_handler
// 地址：0x2662c
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void rtw_scan_timeout_handler(int param_1)

{
  undefined4 local_18;
  undefined4 local_14;

  if (3 < rtw_drv_log_level) {
    local_14 = *(undefined4 *)(param_1 + 0x18);
    local_18 = *(undefined4 *)(param_1 + 0x463c);
    printk("%s%sRTW: %s(%s) fw_state=%x\n",&_LC0,&_LC0,"rtw_scan_timeout_handler");
  }
  *(int *)(((uint)&local_18 & 0xffffe000) + 4) =
       *(int *)(((uint)&local_18 & 0xffffe000) + 4) + 0x200;
  *(uint *)(param_1 + 0x18) = *(uint *)(param_1 + 0x18) & 0xfffff7ff;
  rtw_mi_update_iface_status(param_1 + 0x18,0x800);
  __local_bh_enable_ip(0x26668,0x200);
  rtw_cfg80211_surveydone_event_callback(param_1);
  if (3 < rtw_drv_log_level) {
    local_18 = *(undefined4 *)(param_1 + 0x463c);
    printk("%s%sRTW: %s(%s)\n",&_LC0,&_LC0,"rtw_indicate_scan_done");
  }
  rtw_os_indicate_scan_done(param_1,1);
  if ((*(char *)(*(int *)(param_1 + 0x14) + 0xc2d) == '\0') &&
     ((*(uint *)(param_1 + 0x18) & 0x81) == 0)) {
    rtw_set_ips_deny(param_1,0);
    mod_timer(*(int *)(param_1 + 0x14) + 0xd18,jiffies);
  }
  return;
}
