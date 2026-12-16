// 功能：实现 rtw_dump_phy_cap_by_phydmapi：输出日志或调试信息；调用 printk、seq_printf，使用字符串 "%s%sRTW: [PHY SPEC] TRx Capability : 0x%08x "，并访问全局量 DAT_00010420，根据条件分支处理。
// 名称：rtw_dump_phy_cap_by_phydmapi
// 地址：0x9a974
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void rtw_dump_phy_cap_by_phydmapi(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  char *pcVar1;
  int iVar2;

  iVar2 = *(int *)(param_2 + 0x4558);
  if (param_1 == 0) {
    if ((((rtw_drv_log_level != 0) &&
         (printk("%s%sRTW: [PHY SPEC] TRx Capability : 0x%08x\n",&_LC2,&_LC2,
                 *(undefined4 *)((int)&DAT_00010420 + iVar2),param_4), rtw_drv_log_level != 0)) &&
        (printk("%s%sRTW: [PHY SPEC] Tx Stream Num Index : %d\n",&_LC2,&_LC2,
                *(undefined1 *)((int)&DAT_00010420 + iVar2 + 3)), rtw_drv_log_level != 0)) &&
       (((printk("%s%sRTW: [PHY SPEC] Rx Stream Num Index : %d\n",&_LC2,&_LC2,
                 *(undefined1 *)((int)&DAT_00010420 + iVar2 + 2)), rtw_drv_log_level != 0 &&
         (printk("%s%sRTW: [PHY SPEC] Tx Path Num Index : %d\n",&_LC2,&_LC2,
                 *(undefined1 *)((int)&DAT_00010420 + iVar2 + 1)), rtw_drv_log_level != 0)) &&
        ((printk("%s%sRTW: [PHY SPEC] Rx Path Num Index : %d\n\n",&_LC2,&_LC2,
                 *(undefined1 *)((int)&DAT_00010420 + iVar2)), rtw_drv_log_level != 0 &&
         (printk("%s%sRTW: [PHY SPEC] STBC Capability : 0x%08x\n",&_LC2,&_LC2,
                 *(undefined4 *)(FUN_00010424 + iVar2)), rtw_drv_log_level != 0)))))) {
      pcVar1 = "Supported";
      if (FUN_00010424[iVar2 + 3] == (code)0x0) {
        pcVar1 = "N/A";
      }
      printk("%s%sRTW: [PHY SPEC] VHT STBC Tx : %s\n",&_LC2,&_LC2,pcVar1);
      if ((rtw_drv_log_level != 0) &&
         (printk("%s%sRTW: [PHY SPEC] VHT STBC Rx :%d\n",&_LC2,&_LC2,FUN_00010424[iVar2 + 2]),
         rtw_drv_log_level != 0)) {
        pcVar1 = "Supported";
        if (FUN_00010424[iVar2 + 1] == (code)0x0) {
          pcVar1 = "N/A";
        }
        printk("%s%sRTW: [PHY SPEC] HT STBC Tx : %s\n",&_LC2,&_LC2,pcVar1);
        if (((rtw_drv_log_level != 0) &&
            (printk("%s%sRTW: [PHY SPEC] HT STBC Rx : %d\n\n",&_LC2,&_LC2,FUN_00010424[iVar2]),
            rtw_drv_log_level != 0)) &&
           (printk("%s%sRTW: [PHY SPEC] LDPC Capability : 0x%08x\n",&_LC2,&_LC2,
                   *(undefined4 *)(FUN_00010424 + iVar2 + 4)), rtw_drv_log_level != 0)) {
          pcVar1 = "Supported";
          if (FUN_00010424[iVar2 + 7] == (code)0x0) {
            pcVar1 = "N/A";
          }
          printk("%s%sRTW: [PHY SPEC] VHT LDPC Tx : %s\n",&_LC2,&_LC2,pcVar1);
          if (rtw_drv_log_level != 0) {
            pcVar1 = "Supported";
            if (FUN_00010424[iVar2 + 6] == (code)0x0) {
              pcVar1 = "N/A";
            }
            printk("%s%sRTW: [PHY SPEC] VHT LDPC Rx : %s\n",&_LC2,&_LC2,pcVar1);
            if (rtw_drv_log_level != 0) {
              pcVar1 = "Supported";
              if (FUN_00010424[iVar2 + 5] == (code)0x0) {
                pcVar1 = "N/A";
              }
              printk("%s%sRTW: [PHY SPEC] HT LDPC Tx : %s\n",&_LC2,&_LC2,pcVar1);
              if (rtw_drv_log_level != 0) {
                pcVar1 = "Supported";
                if (FUN_00010424[iVar2 + 4] == (code)0x0) {
                  pcVar1 = "N/A";
                }
                printk("%s%sRTW: [PHY SPEC] HT LDPC Rx : %s\n\n",&_LC2,&_LC2,pcVar1);
              }
            }
          }
        }
      }
    }
  }
  else {
    seq_printf(param_1,"[PHY SPEC] TRx Capability : 0x%08x\n",
               *(undefined4 *)((int)&DAT_00010420 + iVar2));
    seq_printf(param_1,"[PHY SPEC] Tx Stream Num Index : %d\n",
               *(undefined1 *)((int)&DAT_00010420 + iVar2 + 3));
    seq_printf(param_1,"[PHY SPEC] Rx Stream Num Index : %d\n",
               *(undefined1 *)((int)&DAT_00010420 + iVar2 + 2));
    seq_printf(param_1,"[PHY SPEC] Tx Path Num Index : %d\n",
               *(undefined1 *)((int)&DAT_00010420 + iVar2 + 1));
    seq_printf(param_1,"[PHY SPEC] Rx Path Num Index : %d\n\n",
               *(undefined1 *)((int)&DAT_00010420 + iVar2));
    seq_printf(param_1,"[PHY SPEC] STBC Capability : 0x%08x\n",*(undefined4 *)(FUN_00010424 + iVar2)
              );
    pcVar1 = "Supported";
    if (FUN_00010424[iVar2 + 3] == (code)0x0) {
      pcVar1 = "N/A";
    }
    seq_printf(param_1,"[PHY SPEC] VHT STBC Tx : %s\n",pcVar1);
    seq_printf(param_1,"[PHY SPEC] VHT STBC Rx :%d\n",FUN_00010424[iVar2 + 2]);
    pcVar1 = "Supported";
    if (FUN_00010424[iVar2 + 1] == (code)0x0) {
      pcVar1 = "N/A";
    }
    seq_printf(param_1,"[PHY SPEC] HT STBC Tx : %s\n",pcVar1);
    seq_printf(param_1,"[PHY SPEC] HT STBC Rx : %d\n\n",FUN_00010424[iVar2]);
    seq_printf(param_1,"[PHY SPEC] LDPC Capability : 0x%08x\n",
               *(undefined4 *)(FUN_00010424 + iVar2 + 4));
    pcVar1 = "Supported";
    if (FUN_00010424[iVar2 + 7] == (code)0x0) {
      pcVar1 = "N/A";
    }
    seq_printf(param_1,"[PHY SPEC] VHT LDPC Tx : %s\n",pcVar1);
    pcVar1 = "Supported";
    if (FUN_00010424[iVar2 + 6] == (code)0x0) {
      pcVar1 = "N/A";
    }
    seq_printf(param_1,"[PHY SPEC] VHT LDPC Rx : %s\n",pcVar1);
    pcVar1 = "Supported";
    if (FUN_00010424[iVar2 + 5] == (code)0x0) {
      pcVar1 = "N/A";
    }
    seq_printf(param_1,"[PHY SPEC] HT LDPC Tx : %s\n",pcVar1);
    pcVar1 = "Supported";
    if (FUN_00010424[iVar2 + 4] == (code)0x0) {
      pcVar1 = "N/A";
    }
    seq_printf(param_1,"[PHY SPEC] HT LDPC Rx : %s\n\n",pcVar1);
  }
  return;
}
