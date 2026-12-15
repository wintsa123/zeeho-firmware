// 功能：实现 rtw_process_ht_action_smps：解析输入并执行相应处理流程；调用 rtw_get_stainfo、printk、rtw_ssmps_wk_cmd，使用字符串 "%s%sRTW: ERROR Don\'t support dynamic SMPS "，根据条件分支处理，读写参数对象字段。
// 名称：rtw_process_ht_action_smps
// 地址：0x51870
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void rtw_process_ht_action_smps(int param_1,undefined4 param_2,uint param_3,undefined4 param_4)

{
  int iVar1;

  iVar1 = rtw_get_stainfo(param_1 + 0x13b8);
  if (iVar1 != 0) {
    if ((param_3 & 1) == 0) {
      *(undefined1 *)(iVar1 + 0xb55) = 3;
    }
    else if ((param_3 & 2) == 0) {
      *(undefined1 *)(iVar1 + 0xb55) = 0;
    }
    else {
      *(undefined1 *)(iVar1 + 0xb55) = 1;
      if (rtw_drv_log_level < 2) {
        return;
      }
      printk("%s%sRTW: ERROR Don\'t support dynamic SMPS\n",&_LC2,&_LC2,rtw_drv_log_level,param_4);
      if (*(char *)(iVar1 + 0xb55) == '\x01') {
        return;
      }
    }
    rtw_ssmps_wk_cmd(param_1,iVar1,param_3 & 1,1);
  }
  return;
}
