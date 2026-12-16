// 功能：实现 rtw_sta_mstatus_report：处理相关业务逻辑；调用 rtw_get_stainfo、printk、warn_slowpath_null、rtw_sta_mstatus_disc_rpt，使用字符串 "%s%sRTW: %s %s - mac_addr: %02x:%02x:%02x:%02…"，根据条件分支处理，读写参数对象字段。
// 名称：rtw_sta_mstatus_report
// 地址：0x28128
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void rtw_sta_mstatus_report(int param_1)

{
  int iVar1;

  if ((*(uint *)(param_1 + 0x18) & 9) != 9) {
    return;
  }
  iVar1 = rtw_get_stainfo(param_1 + 0x1360,param_1 + 0x109);
  if (iVar1 == 0) {
    if (3 < rtw_drv_log_level) {
      printk("%s%sRTW: %s %s - mac_addr: %02x:%02x:%02x:%02x:%02x:%02x psta == NULL\n",&_LC0,&_LC0,
             "rtw_sta_mstatus_report",*(undefined4 *)(param_1 + 0x463c),
             *(undefined1 *)(param_1 + 0x109),*(undefined1 *)(param_1 + 0x10a),
             *(undefined1 *)(param_1 + 0x10b),*(undefined1 *)(param_1 + 0x10c),
             *(undefined1 *)(param_1 + 0x10d),*(undefined1 *)(param_1 + 0x10e));
    }
    warn_slowpath_null("../sdk/wifi/drivers/rtl8733bs/core/rtw_mlme.c",0xcbc);
  }
  else {
    rtw_sta_mstatus_disc_rpt(param_1,*(undefined1 *)(iVar1 + 0x20));
  }
  return;
}
