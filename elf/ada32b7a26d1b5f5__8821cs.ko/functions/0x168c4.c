// 功能：实现 dump_drv_version：输出日志或调试信息；调用 printk、seq_printf，使用字符串 "%s%sRTW: %s %s "，根据条件分支处理。
// 名称：dump_drv_version
// 地址：0x168c4
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void dump_drv_version(int param_1)

{
  if (param_1 == 0) {
    if (rtw_drv_log_level != 0) {
      printk("%s%sRTW: %s %s\n",&_LC1,&_LC1,"rtl8821cs",
             "v5.14.2.1-48-g54206815b.20221004_COEX20210319-5555");
      if (rtw_drv_log_level != 0) {
        printk("%s%sRTW: build time: %s %s\n",&_LC1,&_LC1,"Dec 12 2023","20:24:26");
      }
    }
  }
  else {
    seq_printf(param_1,"%s %s\n","rtl8821cs","v5.14.2.1-48-g54206815b.20221004_COEX20210319-5555");
    seq_printf(param_1,"build time: %s %s\n","Dec 12 2023","20:24:26");
  }
  return;
}
