// 功能：实现 rtw_drv_scan_by_self：解析输入并执行相应处理流程；调用 _rtw_sitesurvey_condition_check、printk、s、rtw_is_adapter_up、rtw_init_sitesurvey_parm，使用字符串 "rtw_drv_scan_by_self"，根据条件分支处理，包含循环遍历。
// 名称：rtw_drv_scan_by_self
// 地址：0x2af02
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void rtw_drv_scan_by_self(int param_1,int param_2)

{
  int iVar1;
  undefined1 auStack_300 [5];
  undefined1 local_2fb;
  undefined4 auStack_1bc [2];
  undefined2 local_1b4 [2];
  undefined4 local_1b0 [103];
  undefined1 local_13;

  iVar1 = _rtw_sitesurvey_condition_check("rtw_drv_scan_by_self",param_1,0);
  if (iVar1 == 0xb) {
    if (((*(byte *)(param_1 + 0x28) & 4) == 0) || (*(char *)(param_1 + 0x40) == '\0')) {
      if (rtw_drv_log_level < 4) {
        return;
      }
      printk("%s%sRTW: %s(%s) exit BusyTraffic\n",&_LC0,&_LC0,"rtw_drv_scan_by_self",
             *(undefined4 *)(param_1 + 0x463c));
      return;
    }
    if (3 < rtw_drv_log_level) {
      printk("%s%sRTW: %s(%s) need to roam, don\'t care BusyTraffic\n",&_LC0,&_LC0,
             "rtw_drv_scan_by_self",*(undefined4 *)(param_1 + 0x463c));
    }
  }
  else if (iVar1 != 0xc) {
    return;
  }
  iVar1 = rtw_is_adapter_up(param_1);
  if (iVar1 != 0) {
    if (3 < rtw_drv_log_level) {
      printk("%s%sRTW: %s(%s) reason:0x%02x\n",&_LC0,&_LC0,"rtw_drv_scan_by_self",
             *(undefined4 *)(param_1 + 0x463c),param_2);
    }
    if (param_2 == 1) {
      rtw_init_sitesurvey_parm(param_1,auStack_300);
      iVar1 = 1;
      do {
        *(short *)(auStack_1bc + iVar1 * 2) = (short)iVar1;
        auStack_1bc[iVar1 * 2 + 1] = 2;
        iVar1 = iVar1 + 1;
      } while (iVar1 != 0xf);
      local_2fb = 0xe;
      rtw_set_802_11_bssid_list_scan(param_1,auStack_300);
    }
    else {
      rtw_init_sitesurvey_parm(param_1,auStack_300);
      local_13 = (undefined1)param_2;
      rtw_set_802_11_bssid_list_scan(param_1,auStack_300);
    }
  }
  return;
}
