// 功能：实现 do_imr_test_8821c：检查条件或比较数据并返回判断结果；调用 printk、_phy_iq_calibrate_8821c，使用字符串 "%s%sRTW: [RF] [IQK] ************IMR Test ***…"，根据条件分支处理，读写参数对象字段。
// 名称：do_imr_test_8821c
// 地址：0x10187e
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void do_imr_test_8821c(int param_1)

{
  if (((*(uint *)(param_1 + 0x718) & 2) != 0) && (3 < rtw_drv_log_level)) {
    printk("%s%sRTW: [RF] [IQK]  ************IMR Test *****************\n",&_LC9,&_LC9);
  }
  _phy_iq_calibrate_8821c(param_1,0,0,1);
  if (((*(uint *)(param_1 + 0x718) & 2) != 0) && (3 < rtw_drv_log_level)) {
    printk("%s%sRTW: [RF] [IQK]  **********End IMR Test *******************\n",&_LC9,&_LC9);
  }
  return;
}
