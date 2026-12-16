// 功能：实现 rtw_dump_phy_cap_by_hal：输出日志或调试信息；调用 rtw_hal_get_def_var、printk、seq_printf，使用字符串 "Supported"，根据条件分支处理。
// 名称：rtw_dump_phy_cap_by_hal
// 地址：0x98b2c
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void rtw_dump_phy_cap_by_hal(int param_1,undefined4 param_2)

{
  char *pcVar1;
  char local_11 [5];

  local_11[0] = '\0';
  rtw_hal_get_def_var(param_2,0xe,local_11);
  if (param_1 == 0) {
    if (rtw_drv_log_level != 0) {
      pcVar1 = "Supported";
      if (local_11[0] != '\x01') {
        pcVar1 = "N/A";
      }
      printk("%s%sRTW: [HAL] STBC Tx : %s\n",&_LC2,&_LC2,pcVar1);
    }
    local_11[0] = '\0';
    rtw_hal_get_def_var(param_2,0xf,local_11);
    if (rtw_drv_log_level != 0) {
      pcVar1 = "Supported";
      if (local_11[0] != '\x01') {
        pcVar1 = "N/A";
      }
      printk("%s%sRTW: [HAL] STBC Rx : %s\n\n",&_LC2,&_LC2,pcVar1);
    }
    local_11[0] = '\0';
    rtw_hal_get_def_var(param_2,0xc,local_11);
    if (rtw_drv_log_level != 0) {
      pcVar1 = "Supported";
      if (local_11[0] != '\x01') {
        pcVar1 = "N/A";
      }
      printk("%s%sRTW: [HAL] LDPC Tx : %s\n",&_LC2,&_LC2,pcVar1);
    }
    local_11[0] = '\0';
    rtw_hal_get_def_var(param_2,0xd,local_11);
    if (rtw_drv_log_level != 0) {
      pcVar1 = "Supported";
      if (local_11[0] != '\x01') {
        pcVar1 = "N/A";
      }
      printk("%s%sRTW: [HAL] LDPC Rx : %s\n\n",&_LC2,&_LC2,pcVar1);
    }
  }
  else {
    pcVar1 = "Supported";
    if (local_11[0] != '\x01') {
      pcVar1 = "N/A";
    }
    seq_printf(param_1,"[HAL] STBC Tx : %s\n",pcVar1);
    local_11[0] = '\0';
    rtw_hal_get_def_var(param_2,0xf,local_11);
    pcVar1 = "Supported";
    if (local_11[0] != '\x01') {
      pcVar1 = "N/A";
    }
    seq_printf(param_1,"[HAL] STBC Rx : %s\n\n",pcVar1);
    local_11[0] = '\0';
    rtw_hal_get_def_var(param_2,0xc,local_11);
    pcVar1 = "Supported";
    if (local_11[0] != '\x01') {
      pcVar1 = "N/A";
    }
    seq_printf(param_1,"[HAL] LDPC Tx : %s\n",pcVar1);
    local_11[0] = '\0';
    rtw_hal_get_def_var(param_2,0xd,local_11);
    pcVar1 = "Supported";
    if (local_11[0] != '\x01') {
      pcVar1 = "N/A";
    }
    seq_printf(param_1,"[HAL] LDPC Rx : %s\n\n",pcVar1);
  }
  return;
}
