// 功能：实现 rtw_vht_use_default_setting：处理相关业务逻辑；调用 hal_chk_bw_cap、rtw_hal_get_def_var、printk、rtw_vht_nss_to_mcsmap、rtw_get_vht_highest_rate，使用字符串 "%s%sRTW: [VHT] Support LDPC = 0x%02X "，并访问全局量 LAB_000429d0，根据条件分支处理。
// 名称：rtw_vht_use_default_setting
// 地址：0x428f4
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void rtw_vht_use_default_setting(int param_1)

{
  undefined1 uVar1;
  int iVar2;
  char local_12;
  char local_11 [5];

  local_11[0] = '\0';
  local_12 = '\0';
  *(undefined1 *)(param_1 + 0x5c7) = 0;
  *(undefined1 *)(param_1 + 0x5c8) = 0;
  *(undefined1 *)(param_1 + 0x5cd) = 0;
  *(undefined1 *)(param_1 + 0x5ce) = 1;
  *(undefined1 *)(param_1 + 0x5cf) = 0;
  *(undefined1 *)(param_1 + 0x5d0) = 0;
  *(undefined1 *)(param_1 + 0x5d1) = 0;
  *(undefined1 *)(param_1 + 0x5d2) = 0;
  if (((*(byte *)(param_1 + 0x2ecf) & 4) != 0) && (iVar2 = hal_chk_bw_cap(param_1,0x10), iVar2 != 0)
     ) {
    *(undefined1 *)(param_1 + 0x5c7) = 1;
  }
  if (((*(byte *)(param_1 + 0x2ecf) & 8) != 0) && (iVar2 = hal_chk_bw_cap(param_1,0x20), iVar2 != 0)
     ) {
    *(undefined1 *)(param_1 + 0x5c8) = 1;
  }
  rtw_hal_get_def_var(param_1,0xd,local_11);
  *(undefined1 *)(param_1 + 0x5be) = 0;
  if ((local_11[0] != '\0') && ((*(byte *)(param_1 + 0x2ed0) & 1) != 0)) {
    *(undefined1 *)(param_1 + 0x5be) = 1;
  }
  rtw_hal_get_def_var(param_1,0xc,local_11);
  if ((local_11[0] == '\0') || ((*(byte *)(param_1 + 0x2ed0) & 2) == 0)) {
    if (*(char *)(param_1 + 0x5be) != '\0') goto LAB_000429d0;
  }
  else {
    *(byte *)(param_1 + 0x5be) = *(byte *)(param_1 + 0x5be) | 2;
LAB_000429d0:
    if (3 < rtw_drv_log_level) {
      printk("%s%sRTW: [VHT] Support LDPC = 0x%02X\n",&_LC2,&_LC2);
    }
  }
  rtw_hal_get_def_var(param_1,0xe,&local_12);
  *(undefined1 *)(param_1 + 0x5bf) = 0;
  if ((local_12 != '\0') && ((*(byte *)(param_1 + 0x2ed1) & 2) != 0)) {
    *(undefined1 *)(param_1 + 0x5bf) = 2;
  }
  rtw_hal_get_def_var(param_1,0xf,param_1 + 0x5c0);
  if ((*(char *)(param_1 + 0x5c0) == '\0') || ((*(byte *)(param_1 + 0x2ed1) & 1) == 0)) {
    if (*(char *)(param_1 + 0x5bf) == '\0') goto LAB_00042a68;
  }
  else {
    *(byte *)(param_1 + 0x5bf) = *(byte *)(param_1 + 0x5bf) | 1;
  }
  if (3 < rtw_drv_log_level) {
    printk("%s%sRTW: [VHT] Support STBC = 0x%02X\n",&_LC2,&_LC2);
  }
LAB_00042a68:
  *(undefined2 *)(param_1 + 0x5c2) = 0;
  *(undefined1 *)(param_1 + 0x5c9) = *(undefined1 *)(param_1 + 0x2ed7);
  rtw_vht_nss_to_mcsmap
            (*(undefined1 *)(*(int *)(param_1 + 0x4558) + 0x33e),param_1 + 0x5cb,param_1 + 0x2ed8);
  uVar1 = rtw_get_vht_highest_rate(param_1 + 0x5cb);
  *(undefined1 *)(param_1 + 0x5ca) = uVar1;
  return;
}
