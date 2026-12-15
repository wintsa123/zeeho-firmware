// 功能：实现 hal_pg_txpwr_def_info：处理相关业务逻辑；调用 printk、warn_slowpath_null，使用字符串 "%s%sRTW: ERROR %s: unknown chip_type:%u "，并访问全局量 DAT_00122ec4，根据条件分支处理。
// 名称：hal_pg_txpwr_def_info
// 地址：0x991c8
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

undefined * hal_pg_txpwr_def_info(int param_1)

{
  if (**(char **)(param_1 + 0x14) == '\x11') {
    return &DAT_00122ec4;
  }
  if (1 < rtw_drv_log_level) {
    printk("%s%sRTW: ERROR %s: unknown chip_type:%u\n",&_LC0,&_LC0,"hal_pg_txpwr_def_info",
           **(char **)(param_1 + 0x14));
  }
  warn_slowpath_null("../sdk/wifi/drivers/rtl8733bs/hal/hal_com_phycfg.c",0x246);
  return (undefined *)0x0;
}
