// 功能：实现 hw_rate_to_m_rate：处理相关业务逻辑；调用 printk，使用字符串 "%s%sRTW: WARN Invalid hw_rate 0x%x in %s "，并访问全局量 DAT_001209a8，根据条件分支处理。
// 名称：hw_rate_to_m_rate
// 地址：0x95120
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined1 hw_rate_to_m_rate(uint param_1)

{
  if (param_1 < 0x54) {
    return (&DAT_001209a8)[param_1];
  }
  if (rtw_drv_log_level < 3) {
    return 2;
  }
  printk("%s%sRTW: WARN Invalid hw_rate 0x%x in %s\n",&_LC2,&_LC2,param_1,"hw_rate_to_m_rate");
  return 2;
}
