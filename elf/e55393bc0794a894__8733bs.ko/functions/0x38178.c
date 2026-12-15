// 功能：实现 mlmeext_sta_add_event_callback：设置、写入或发送数据；调用 printk、correct_TSF、send_beacon、warn_slowpath_null、rtw_hal_set_hwreg，使用字符串 "%s%sRTW: %s "，根据条件分支处理，读写参数对象字段。
// 名称：mlmeext_sta_add_event_callback
// 地址：0x38178
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void mlmeext_sta_add_event_callback(int param_1,int param_2)

{
  undefined1 uVar1;
  int iVar2;
  undefined1 local_11 [5];

  if (3 < rtw_drv_log_level) {
    printk("%s%sRTW: %s\n",&_LC1,&_LC1,"mlmeext_sta_add_event_callback");
  }
  if ((*(uint *)(param_1 + 0xa14) & 3) == 1) {
    if ((*(uint *)(param_1 + 0xa14) & 0x4000) == 0) {
      correct_TSF(param_1,0xd);
      iVar2 = send_beacon(param_1);
      if (iVar2 == 0) {
        warn_slowpath_null("../sdk/wifi/drivers/rtl8733bs/core/rtw_mlme_ext.c",0x32d0);
      }
      *(uint *)(param_1 + 0xa14) = *(uint *)(param_1 + 0xa14) | 0x4000;
    }
    local_11[0] = 2;
    rtw_hal_set_hwreg(param_1,0xd,local_11);
    rtw_btcoex_connect_notify(param_1,local_11[0]);
  }
  update_sta_info(param_1,param_2);
  rtw_hal_update_sta_ra_info(param_1,param_2);
  uVar1 = rtw_check_network_type
                    (param_2 + 0x2cc,*(undefined4 *)(param_2 + 0x2dc),
                     *(undefined1 *)(param_1 + 0x6c8));
  *(undefined1 *)(param_2 + 0x2e3) = uVar1;
  rtw_hal_set_odm_var(param_1,0,param_2,1);
  Update_RA_Entry(param_1,param_2);
  return;
}
