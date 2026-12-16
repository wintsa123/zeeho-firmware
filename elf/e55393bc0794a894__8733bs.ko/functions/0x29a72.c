// 功能：实现 rtw_ht_use_default_setting：处理相关业务逻辑；调用 rtw_hal_get_def_var、printk，使用字符串 "%s%sRTW: [HT] HAL Support LDPC = 0x%02X "，并访问全局量 LAB_00029b0a，根据条件分支处理。
// 名称：rtw_ht_use_default_setting
// 地址：0x29a72
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void rtw_ht_use_default_setting(int param_1)

{
  char local_12;
  char local_11 [5];

  local_11[0] = '\0';
  local_12 = '\0';
  *(bool *)(param_1 + 0x57f) = *(char *)(param_1 + 0x2e82) != '\0';
  *(char *)(param_1 + 0x58b) = (char)((*(byte *)(param_1 + 0x2e7b) & 3) >> 1);
  *(byte *)(param_1 + 0x58a) = *(byte *)(param_1 + 0x2e7b) & 1;
  rtw_hal_get_def_var(param_1,0xd,local_11);
  *(undefined1 *)(param_1 + 0x58e) = 0;
  if ((local_11[0] != '\0') && ((*(byte *)(param_1 + 0x2e7c) & 0x10) != 0)) {
    *(undefined1 *)(param_1 + 0x58e) = 1;
  }
  rtw_hal_get_def_var(param_1,0xc,local_11);
  if ((local_11[0] == '\0') || ((*(byte *)(param_1 + 0x2e7c) & 0x20) == 0)) {
    if (*(char *)(param_1 + 0x58e) != '\0') goto LAB_00029b0a;
  }
  else {
    *(byte *)(param_1 + 0x58e) = *(byte *)(param_1 + 0x58e) | 2;
LAB_00029b0a:
    if (3 < rtw_drv_log_level) {
      printk("%s%sRTW: [HT] HAL Support LDPC = 0x%02X\n",&_LC0,&_LC0);
    }
  }
  rtw_hal_get_def_var(param_1,0xe,&local_12);
  *(undefined1 *)(param_1 + 0x58f) = 0;
  if ((local_12 != '\0') && ((*(byte *)(param_1 + 0x2e7d) & 0x20) != 0)) {
    *(undefined1 *)(param_1 + 0x58f) = 2;
  }
  rtw_hal_get_def_var(param_1,0xf,&local_12);
  if ((local_12 == '\0') || ((*(byte *)(param_1 + 0x2e7d) & 0x10) == 0)) {
    if (*(char *)(param_1 + 0x58f) == '\0') goto LAB_00029ba2;
  }
  else {
    *(byte *)(param_1 + 0x58f) = *(byte *)(param_1 + 0x58f) | 1;
  }
  if (3 < rtw_drv_log_level) {
    printk("%s%sRTW: [HT] HAL Support STBC = 0x%02X\n",&_LC0,&_LC0);
  }
LAB_00029ba2:
  *(undefined1 *)(param_1 + 0x590) = 0;
  return;
}
