// 功能：实现 rtl8821c_notch_filter_switch：处理相关业务逻辑；调用 printk，使用字符串 "%s%sRTW: %s: Disable notch filter "，根据条件分支处理。
// 名称：rtl8821c_notch_filter_switch
// 地址：0xb0f1e
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void rtl8821c_notch_filter_switch
               (undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  if (param_2 == 0) {
    if (3 < rtw_drv_log_level) {
      printk("%s%sRTW: %s: Disable notch filter\n",&_LC2,&_LC2,"rtl8821c_notch_filter_switch",
             param_4);
    }
  }
  else if (3 < rtw_drv_log_level) {
    printk("%s%sRTW: %s: Enable notch filter\n",&_LC2,&_LC2,"rtl8821c_notch_filter_switch",param_4);
  }
  return;
}
