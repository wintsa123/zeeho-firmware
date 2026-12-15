// 功能：实现 phy_chk_ch_setting_consistency：处理相关业务逻辑；调用 phy_get_ch_idx、warn_slowpath_null、printk，使用字符串 "../sdk/wifi/drivers/rtl8733bs/hal/hal_com_phy…"，根据条件分支处理，读写参数对象字段。
// 名称：phy_chk_ch_setting_consistency
// 地址：0x9cbbc
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

undefined4 phy_chk_ch_setting_consistency(int param_1,uint param_2)

{
  int iVar1;
  char local_11 [5];

  iVar1 = *(int *)(param_1 + 0x44f0);
  local_11[0] = -1;
  phy_get_ch_idx(param_2,local_11);
  if (local_11[0] == -1) {
    warn_slowpath_null("../sdk/wifi/drivers/rtl8733bs/hal/hal_com_phycfg.c",0x902);
  }
  else if (*(byte *)(iVar1 + 0x48) == param_2) {
    if (param_2 < 0xf) {
      if (*(int *)(iVar1 + 0x44) == 0) {
        if (*(uint *)(iVar1 + 0x40) < 2) {
          return 1;
        }
        warn_slowpath_null("../sdk/wifi/drivers/rtl8733bs/hal/hal_com_phycfg.c",0x911);
      }
      else {
        warn_slowpath_null("../sdk/wifi/drivers/rtl8733bs/hal/hal_com_phycfg.c",0x90d);
      }
    }
    else if (*(int *)(iVar1 + 0x44) == 1) {
      if (*(uint *)(iVar1 + 0x40) < 4) {
        return 1;
      }
      warn_slowpath_null("../sdk/wifi/drivers/rtl8733bs/hal/hal_com_phycfg.c",0x91b);
    }
    else {
      warn_slowpath_null("../sdk/wifi/drivers/rtl8733bs/hal/hal_com_phycfg.c",0x917);
    }
  }
  else {
    warn_slowpath_null("../sdk/wifi/drivers/rtl8733bs/hal/hal_com_phycfg.c",0x907);
  }
  if (2 < rtw_drv_log_level) {
    printk("%s%sRTW: WARN ch:%u, hal band:%u, ch:%u, bw:%u\n",&_LC0,&_LC0,param_2,
           *(undefined4 *)(iVar1 + 0x44),*(undefined1 *)(iVar1 + 0x48),*(undefined4 *)(iVar1 + 0x40)
          );
  }
  return 0;
}
