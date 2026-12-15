// 功能：实现 rtw_mi_resume_process_normal：解析输入并执行相应处理流程；调用 rtw_is_adapter_up、printk、s、rtw_ap_restore_network、rtw_roaming，使用字符串 "%s%sRTW: %s(%s) fwstate:0x%08x - ??? "，根据条件分支处理，读写参数对象字段。
// 名称：rtw_mi_resume_process_normal
// 地址：0x6c684
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void rtw_mi_resume_process_normal(int param_1)

{
  int iVar1;
  undefined *puVar2;
  uint uVar3;
  int iVar4;

  if (*(char *)(*(int *)(param_1 + 0x14) + 0x108) == '\0') {
    return;
  }
  iVar4 = *(int *)(*(int *)(param_1 + 0x14) + 0x104);
  if ((iVar4 != 0) && (iVar1 = rtw_is_adapter_up(iVar4), iVar1 != 0)) {
    uVar3 = *(uint *)(iVar4 + 0x18);
    if ((uVar3 & 8) == 0) {
      if ((uVar3 & 0x210) == 0) {
        if ((uVar3 & 0x20) == 0) {
          if (3 < rtw_drv_log_level) {
            printk("%s%sRTW: %s(%s) fwstate:0x%08x - ???\n",&_LC0,&_LC0,
                   "rtw_mi_resume_process_normal",*(undefined4 *)(iVar4 + 0x46a4),uVar3);
          }
        }
        else if (3 < rtw_drv_log_level) {
          printk("%s%sRTW: %s(%s) fwstate:0x%08x - WIFI_ADHOC_STATE\n",&_LC0,&_LC0,
                 "rtw_mi_resume_process_normal",*(undefined4 *)(iVar4 + 0x46a4),uVar3);
        }
      }
      else {
        if (3 < rtw_drv_log_level) {
          puVar2 = &_LC74;
          if ((uVar3 & 0x10) != 0) {
            puVar2 = &_LC75;
          }
          printk("%s%sRTW: %s(%s) %s\n",&_LC0,&_LC0,"rtw_mi_resume_process_normal",
                 *(undefined4 *)(iVar4 + 0x46a4),puVar2);
        }
        rtw_ap_restore_network(iVar4);
      }
    }
    else {
      if (3 < rtw_drv_log_level) {
        printk("%s%sRTW: %s(%s) fwstate:0x%08x - WIFI_STATION_STATE\n",&_LC0,&_LC0,
               "rtw_mi_resume_process_normal",*(undefined4 *)(iVar4 + 0x46a4),uVar3);
      }
      if ((*(byte *)(iVar4 + 0x28) & 2) != 0) {
        rtw_roaming(iVar4,0);
      }
    }
  }
  return;
}
