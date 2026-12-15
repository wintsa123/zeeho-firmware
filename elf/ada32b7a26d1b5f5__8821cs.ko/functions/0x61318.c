// 功能：实现 rtw_odm_adaptivity_parm_msg：处理相关业务逻辑；调用 rtw_odm_adaptivity_config_msg、printk、seq_printf，使用字符串 "%s%sRTW: %10s %16s "，根据条件分支处理，读写参数对象字段。
// 名称：rtw_odm_adaptivity_parm_msg
// 地址：0x61318
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void rtw_odm_adaptivity_parm_msg(int param_1,int param_2)

{
  int iVar1;

  iVar1 = *(int *)(param_2 + 0x4558);
  rtw_odm_adaptivity_config_msg();
  if (param_1 == 0) {
    if (rtw_drv_log_level != 0) {
      printk("%s%sRTW: %10s %16s\n",&_LC1,&_LC1,"th_l2h_ini","th_edcca_hl_diff");
      if (rtw_drv_log_level != 0) {
        printk("%s%sRTW: 0x%-8x %-16d\n",&_LC1,&_LC1,*(undefined1 *)(iVar1 + 0x438f),
               (int)*(char *)(iVar1 + 0x4390));
      }
    }
  }
  else {
    seq_printf(param_1,"%10s %16s\n","th_l2h_ini","th_edcca_hl_diff");
    seq_printf(param_1,"0x%-8x %-16d\n",*(undefined1 *)(iVar1 + 0x438f),
               (int)*(char *)(iVar1 + 0x4390));
  }
  return;
}
