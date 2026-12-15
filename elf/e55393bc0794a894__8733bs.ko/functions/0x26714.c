// 功能：内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 _rtw_get_current_time、_rtw_get_passing_time_ms、ATOMIC_READ、printk、s，使用字符串 "%s%sRTW: %s(%s) "，并访问全局量 LAB_00026732，根据条件分支处理。
// 名称：FUN_00026714
// 地址：0x26714
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void FUN_00026714(int param_1,int param_2,uint param_3)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;

  uVar1 = _rtw_get_current_time();
  *(char *)(param_1 + 0xf18) = (char)param_2;
  uVar3 = *(uint *)(param_1 + 0x18);
  do {
    if ((uVar3 & 0x800) == 0) {
LAB_00026732:
      *(undefined1 *)(param_1 + 0xf18) = 0;
      _rtw_get_passing_time_ms(uVar1);
      return;
    }
    uVar3 = _rtw_get_passing_time_ms(uVar1);
    if (((param_3 < uVar3) || (iVar2 = ATOMIC_READ(*(int *)(param_1 + 0x14) + 4), iVar2 == 1)) ||
       (iVar2 = ATOMIC_READ(*(int *)(param_1 + 0x14) + 8), iVar2 == 1)) {
      if ((param_2 == 1) && ((*(uint *)(param_1 + 0x18) & 0x800) != 0)) {
        iVar2 = ATOMIC_READ(*(int *)(param_1 + 0x14) + 4);
        if ((iVar2 == 1) || (iVar2 = ATOMIC_READ(*(int *)(param_1 + 0x14) + 8), iVar2 == 1)) {
LAB_000267c4:
          if (3 < rtw_drv_log_level) {
            printk("%s%sRTW: %s(%s)\n",&_LC0,&_LC0,"rtw_indicate_scan_done",
                   *(undefined4 *)(param_1 + 0x463c));
          }
        }
        else if (3 < rtw_drv_log_level) {
          printk("%s%sRTW: %s(%s)waiting for scan_abort time out!\n",&_LC0,&_LC0,
                 "_rtw_wait_scan_done",*(undefined4 *)(param_1 + 0x463c));
          goto LAB_000267c4;
        }
        rtw_os_indicate_scan_done(param_1,1);
        if ((*(char *)(*(int *)(param_1 + 0x14) + 0xc2d) == '\0') &&
           ((*(uint *)(param_1 + 0x18) & 0x81) == 0)) {
          rtw_set_ips_deny(param_1,0);
          mod_timer(*(int *)(param_1 + 0x14) + 0xd18,jiffies);
        }
      }
      goto LAB_00026732;
    }
    if (3 < rtw_drv_log_level) {
      printk("%s%sRTW: %s(%s)fw_state=WIFI_UNDER_SURVEY!\n",&_LC0,&_LC0,"_rtw_wait_scan_done",
             *(undefined4 *)(param_1 + 0x463c));
    }
    rtw_msleep_os(0x14);
    uVar3 = *(uint *)(param_1 + 0x18);
  } while( true );
}
