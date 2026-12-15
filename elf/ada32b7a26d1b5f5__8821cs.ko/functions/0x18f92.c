// 功能：实现 dump_sec_cam_ent_title：输出日志或调试信息；调用 printk、seq_printf，使用字符串 "%s%sRTW: %-6s %-17s %-32s %-3s %-8s %-2s %-2s…"，根据条件分支处理。
// 名称：dump_sec_cam_ent_title
// 地址：0x18f92
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void dump_sec_cam_ent_title(int param_1,int param_2)

{
  if (param_2 == 0) {
    if (param_1 == 0) {
      if (rtw_drv_log_level != 0) {
        printk("%s%sRTW: %-6s %-17s %-32s %-3s %-8s %-2s %-2s %-5s\n",&_LC1,&_LC1,&_LC203,&_LC202,
               &_LC201,&_LC200,&_LC199,&_LC198,&_LC197,"valid");
      }
    }
    else {
      seq_printf(param_1,"%-6s %-17s %-32s %-3s %-8s %-2s %-2s %-5s\n",&_LC203,&_LC202,&_LC201,
                 &_LC200,&_LC199,&_LC198,&_LC197,"valid");
    }
  }
  else if (param_1 == 0) {
    if (rtw_drv_log_level != 0) {
      printk("%s%sRTW: %-2s %-6s %-17s %-32s %-3s %-8s %-2s %-2s %-5s\n",&_LC1,&_LC1,&_LC157,&_LC203
             ,&_LC202,&_LC201,&_LC200,&_LC199,&_LC198,&_LC197,"valid");
    }
  }
  else {
    seq_printf(param_1,"%-2s %-6s %-17s %-32s %-3s %-8s %-2s %-2s %-5s\n",&_LC157,&_LC203,&_LC202,
               &_LC201,&_LC200,&_LC199,&_LC198,&_LC197,"valid");
  }
  return;
}
