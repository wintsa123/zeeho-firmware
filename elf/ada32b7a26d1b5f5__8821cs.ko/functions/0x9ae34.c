// 功能：实现 rtw_dump_phy_cap：输出日志或调试信息；调用 printk、seq_printf、rtw_dump_phy_cap_by_phydmapi，使用字符串 "%s%sRTW: ======== PHY Capability ======== "，根据条件分支处理。
// 名称：rtw_dump_phy_cap
// 地址：0x9ae34
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void rtw_dump_phy_cap(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  if (param_1 == 0) {
    if (rtw_drv_log_level != 0) {
      printk("%s%sRTW: \n ======== PHY Capability ========\n",&_LC2,&_LC2,rtw_drv_log_level,param_4)
      ;
    }
  }
  else {
    seq_printf(param_1,"\n ======== PHY Capability ========\n");
  }
  rtw_dump_phy_cap_by_phydmapi(param_1,param_2);
  return;
}
