// 功能：实现 rtw_phydm_ra_registed：处理相关业务逻辑；调用 printk、s、warn_slowpath_null、phydm_ra_registed、dump_sta_info，使用字符串 "%s%sRTW: ERROR %s(%s) sta is NULL "，根据条件分支处理，读写参数对象字段。
// 名称：rtw_phydm_ra_registed
// 地址：0xa5eba
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void rtw_phydm_ra_registed(int param_1,int param_2)

{
  if (param_2 == 0) {
    if (1 < rtw_drv_log_level) {
      printk("%s%sRTW: ERROR %s(%s) sta is NULL\n",&_LC2,&_LC2,"rtw_phydm_ra_registed",
             *(undefined4 *)(param_1 + 0x463c));
    }
    warn_slowpath_null("../sdk/wifi/drivers/rtl8733bs/hal/hal_dm.c",0x579);
  }
  else if (*(byte *)(param_2 + 0x20) < *(byte *)(*(int *)(param_1 + 0x14) + 0x134)) {
    phydm_ra_registed(*(int *)(param_1 + 0x44f0) + 0x3e98,*(byte *)(param_2 + 0x20),
                      *(undefined1 *)(param_2 + 0x30));
    dump_sta_info(0,param_2);
  }
  return;
}
