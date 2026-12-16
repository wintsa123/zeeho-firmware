// 功能：实现 rtw_sta_mstatus_disc_rpt：处理相关业务逻辑；调用 printk、s、rtw_hal_macid_drop、rtw_hal_set_FwMediaStatusRpt_single_cmd、rtw_hal_macid_wakeup，使用字符串 "shared"，根据条件分支处理，读写参数对象字段。
// 名称：rtw_sta_mstatus_disc_rpt
// 地址：0x27ef4
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void rtw_sta_mstatus_disc_rpt(int param_1,uint param_2)

{
  char *pcVar1;

  if (param_2 < *(byte *)(*(int *)(param_1 + 0x14) + 0x140)) {
    if (3 < rtw_drv_log_level) {
      pcVar1 = " shared";
      if (param_2 != 1) {
        pcVar1 = "";
      }
      printk("%s%sRTW: %s(%s) - mac_id=%d%s\n",&_LC0,&_LC0,"rtw_sta_mstatus_disc_rpt",
             *(undefined4 *)(param_1 + 0x46a4),param_2,pcVar1);
    }
    if (param_2 != 1) {
      rtw_hal_macid_drop(param_1,param_2);
      rtw_hal_set_FwMediaStatusRpt_single_cmd(param_1,0,0,0,0,param_2);
      rtw_hal_macid_wakeup(param_1,param_2);
    }
  }
  else {
    if (rtw_drv_log_level != 0) {
      printk("%s%sRTW: %s(%s) invalid macid:%u\n",&_LC0,&_LC0,"rtw_sta_mstatus_disc_rpt",
             *(undefined4 *)(param_1 + 0x46a4),param_2);
    }
    warn_slowpath_null("../sdk/wifi/drivers/rtl8821cs/core/rtw_mlme.c",0xc8f);
  }
  return;
}
