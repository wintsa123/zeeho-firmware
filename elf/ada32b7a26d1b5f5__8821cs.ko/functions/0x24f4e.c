// 功能：实现 dump_ht_op_ie_content：输出日志或调试信息；调用 printk、seq_printf，使用字符串 "20MHz only"，根据条件分支处理。
// 名称：dump_ht_op_ie_content
// 地址：0x24f4e
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void dump_ht_op_ie_content(int param_1,undefined1 *param_2,int param_3)

{
  char *pcVar1;

  if (param_3 == 0x16) {
    if (param_1 == 0) {
      if (rtw_drv_log_level != 0) {
        pcVar1 = "";
        if ((param_2[1] & 4) == 0) {
          pcVar1 = " 20MHz only";
        }
        printk("%s%sRTW: ch:%u%s %s\n",&_LC2,&_LC2,*param_2,pcVar1,
               (&_ht_sc_offset_str)[(byte)param_2[1] & 3]);
      }
    }
    else {
      pcVar1 = " 20MHz only";
      if ((param_2[1] & 4) != 0) {
        pcVar1 = "";
      }
      seq_printf(param_1,"ch:%u%s %s\n",*param_2,pcVar1,(&_ht_sc_offset_str)[(byte)param_2[1] & 3]);
    }
  }
  else if (param_1 == 0) {
    if (rtw_drv_log_level != 0) {
      printk("%s%sRTW: Invalid HT operation IE len:%d != %d\n",&_LC2,&_LC2,param_3,0x16);
    }
  }
  else {
    seq_printf(param_1,"Invalid HT operation IE len:%d != %d\n",param_3,0x16);
  }
  return;
}
