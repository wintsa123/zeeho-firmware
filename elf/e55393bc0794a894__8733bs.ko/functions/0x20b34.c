// 功能：实现 proc_get_wmmps_info：查询、读取或获取所需数据；调用 printk、seq_printf，使用字符串 "NO_LIMIT"，按多分支选择处理路径，读写参数对象字段。
// 名称：proc_get_wmmps_info
// 地址：0x20b34
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

undefined4 proc_get_wmmps_info(int param_1)

{
  char *pcVar1;
  int iVar2;
  char *pcVar3;

  iVar2 = *(int *)(*(int *)(param_1 + 0x48) + 0x480);
  if (iVar2 != -0x2a58) {
    switch(*(undefined1 *)(iVar2 + 0x2aa3)) {
    case 0:
      pcVar3 = "NO_LIMIT";
      break;
    case 1:
      pcVar3 = "TWO_MSDU";
      break;
    case 2:
      pcVar3 = "FOUR_MSDU";
      break;
    case 3:
      pcVar3 = "SIX_MSDU";
      break;
    default:
      pcVar3 = "UNSPECIFIED";
    }
    if (param_1 == 0) {
      if ((((rtw_drv_log_level != 0) &&
           (printk("%s%sRTW: ====== WMMPS_STA Info:======\n",&_LC1,&_LC1), rtw_drv_log_level != 0))
          && (printk("%s%sRTW: uapsd_max_sp_len=0x%02x (%s)\n",&_LC1,&_LC1,
                     *(undefined1 *)(iVar2 + 0x2aa3),pcVar3), rtw_drv_log_level != 0)) &&
         (printk("%s%sRTW: uapsd_ac_enable=0x%02x\n",&_LC1,&_LC1,*(undefined1 *)(iVar2 + 0x2aa4),
                 pcVar3), rtw_drv_log_level != 0)) {
        pcVar1 = "Disabled";
        if ((*(byte *)(iVar2 + 0x2aa4) & 1) != 0) {
          pcVar1 = "Enabled";
        }
        printk("%s%sRTW: BIT0 - AC_VO UAPSD: %s\n",&_LC1,&_LC1,pcVar1,pcVar3);
        if (rtw_drv_log_level != 0) {
          pcVar1 = "Disabled";
          if ((*(byte *)(iVar2 + 0x2aa4) & 2) != 0) {
            pcVar1 = "Enabled";
          }
          printk("%s%sRTW: BIT1 - AC_VI UAPSD: %s\n",&_LC1,&_LC1,pcVar1,pcVar3);
          if (rtw_drv_log_level != 0) {
            pcVar1 = "Disabled";
            if ((*(byte *)(iVar2 + 0x2aa4) & 4) != 0) {
              pcVar1 = "Enabled";
            }
            printk("%s%sRTW: BIT2 - AC_BK UAPSD: %s\n",&_LC1,&_LC1,pcVar1,pcVar3);
            if (rtw_drv_log_level != 0) {
              pcVar3 = "Disabled";
              if ((*(byte *)(iVar2 + 0x2aa4) & 8) != 0) {
                pcVar3 = "Enabled";
              }
              printk("%s%sRTW: BIT3 - AC_BE UAPSD: %s\n",&_LC1,&_LC1,pcVar3);
              if (rtw_drv_log_level != 0) {
                printk("%s%sRTW: ============================\n",&_LC1,&_LC1);
              }
            }
          }
        }
      }
    }
    else {
      seq_printf(param_1,"====== WMMPS_STA Info:======\n");
      seq_printf(param_1,"uapsd_max_sp_len=0x%02x (%s)\n",*(undefined1 *)(iVar2 + 0x2aa3),pcVar3);
      seq_printf(param_1,"uapsd_ac_enable=0x%02x\n",*(undefined1 *)(iVar2 + 0x2aa4));
      pcVar3 = "Enabled";
      if ((*(byte *)(iVar2 + 0x2aa4) & 1) == 0) {
        pcVar3 = "Disabled";
      }
      seq_printf(param_1,"BIT0 - AC_VO UAPSD: %s\n",pcVar3);
      pcVar3 = "Enabled";
      if ((*(byte *)(iVar2 + 0x2aa4) & 2) == 0) {
        pcVar3 = "Disabled";
      }
      seq_printf(param_1,"BIT1 - AC_VI UAPSD: %s\n",pcVar3);
      pcVar3 = "Enabled";
      if ((*(byte *)(iVar2 + 0x2aa4) & 4) == 0) {
        pcVar3 = "Disabled";
      }
      seq_printf(param_1,"BIT2 - AC_BK UAPSD: %s\n",pcVar3);
      pcVar3 = "Enabled";
      if ((*(byte *)(iVar2 + 0x2aa4) & 8) == 0) {
        pcVar3 = "Disabled";
      }
      seq_printf(param_1,"BIT3 - AC_BE UAPSD: %s\n",pcVar3);
      seq_printf(param_1,"============================\n");
    }
  }
  return 0;
}
