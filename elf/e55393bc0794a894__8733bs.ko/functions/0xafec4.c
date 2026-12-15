// 功能：实现 hw_var_lps_rfon_chk：处理相关业务逻辑；调用 rtw_sctx_wait、printk、s，使用字符串 "hw_var_lps_rfon_chk"，根据条件分支处理，读写参数对象字段。
// 名称：hw_var_lps_rfon_chk
// 地址：0xafec4
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void hw_var_lps_rfon_chk(int param_1,int param_2)

{
  int iVar1;
  int iVar2;

  if (param_2 != 0) {
    return;
  }
  iVar2 = *(int *)(param_1 + 0x14);
  iVar1 = rtw_sctx_wait(iVar2 + 0xc84,"hw_var_lps_rfon_chk");
  if (iVar1 == 0) {
    if (2 < rtw_drv_log_level) {
      printk("%s%sRTW: WARN LPS RFON sctx query timeout, operation abort!!\n",&_LC0,&_LC0);
    }
  }
  else if (('\0' < *(char *)(iVar2 + 0xc9c)) && (3 < rtw_drv_log_level)) {
    printk("%s%sRTW: %s(%s) RF_ON function is not ready !!!\n",&_LC0,&_LC0,"hw_var_lps_rfon_chk",
           *(undefined4 *)(param_1 + 0x463c));
  }
  *(undefined1 *)(iVar2 + 0xc9c) = 0xff;
  return;
}
