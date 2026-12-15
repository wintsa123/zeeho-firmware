// 功能：实现 proc_get_rx_signal：执行同步、等待或加解锁操作；调用 printk、seq_printf，使用字符串 "%s%sRTW: rssi:%d "，并访问全局量 LAB_0001d590，根据条件分支处理。
// 名称：proc_get_rx_signal
// 地址：0x1d2aa
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined4 proc_get_rx_signal(int param_1)

{
  char *pcVar1;
  short sVar2;
  int iVar3;
  int iVar4;

  iVar3 = *(int *)(*(int *)(param_1 + 0x48) + 0x480);
  if (param_1 == 0) {
    if (rtw_drv_log_level != 0) {
      printk("%s%sRTW: rssi:%d\n",&_LC1,&_LC1,(int)*(char *)(iVar3 + 0x1360));
    }
    if (*(char *)(iVar3 + 0x2af5) != '\x01') {
      if (rtw_drv_log_level == 0) {
        return 0;
      }
      printk("%s%sRTW: signal_strength:%u\n",&_LC1,&_LC1,*(undefined1 *)(iVar3 + 0x135e));
      if (rtw_drv_log_level == 0) {
        return 0;
      }
      printk("%s%sRTW: signal_qual:%u\n",&_LC1,&_LC1,*(undefined1 *)(iVar3 + 0x135f));
      return 0;
    }
    iVar4 = *(int *)(iVar3 + 0x4558);
    sVar2 = *(short *)(iVar3 + 0x31de);
    if (sVar2 == 8) {
      if (rtw_drv_log_level == 0) {
        return 0;
      }
      printk("%s%sRTW: Antenna: A\n",&_LC1,&_LC1);
      goto LAB_0001d590;
    }
  }
  else {
    seq_printf(param_1,"rssi:%d\n",(int)*(char *)(iVar3 + 0x1360));
    if (*(char *)(iVar3 + 0x2af5) != '\x01') {
      seq_printf(param_1,"signal_strength:%u\n",*(undefined1 *)(iVar3 + 0x135e));
      seq_printf(param_1,"signal_qual:%u\n",*(undefined1 *)(iVar3 + 0x135f));
      return 0;
    }
    iVar4 = *(int *)(iVar3 + 0x4558);
    sVar2 = *(short *)(iVar3 + 0x31de);
    if (sVar2 == 8) {
      seq_printf(param_1,"Antenna: A\n");
      goto LAB_0001d39e;
    }
  }
  if (sVar2 == 4) {
    if (param_1 == 0) {
      if (rtw_drv_log_level == 0) {
        return 0;
      }
      printk("%s%sRTW: Antenna: B\n",&_LC1,&_LC1);
      goto LAB_0001d590;
    }
    seq_printf(param_1,"Antenna: B\n");
  }
  else if (sVar2 == 2) {
    if (param_1 == 0) {
      if (rtw_drv_log_level == 0) {
        return 0;
      }
      printk("%s%sRTW: Antenna: C\n",&_LC1,&_LC1);
      goto LAB_0001d590;
    }
    seq_printf(param_1,"Antenna: C\n");
  }
  else if (sVar2 == 1) {
    if (param_1 == 0) {
      if (rtw_drv_log_level == 0) {
        return 0;
      }
      printk("%s%sRTW: Antenna: D\n",&_LC1,&_LC1);
      goto LAB_0001d590;
    }
    seq_printf(param_1,"Antenna: D\n");
  }
  else if (sVar2 == 0xc) {
    if (param_1 == 0) {
      if (rtw_drv_log_level == 0) {
        return 0;
      }
      printk("%s%sRTW: Antenna: AB\n",&_LC1,&_LC1);
      goto LAB_0001d590;
    }
    seq_printf(param_1,"Antenna: AB\n");
  }
  else if (sVar2 == 6) {
    if (param_1 == 0) {
      if (rtw_drv_log_level == 0) {
        return 0;
      }
      printk("%s%sRTW: Antenna: BC\n",&_LC1,&_LC1);
      goto LAB_0001d590;
    }
    seq_printf(param_1,"Antenna: BC\n");
  }
  else if (sVar2 == 3) {
    if (param_1 == 0) {
      if (rtw_drv_log_level == 0) {
        return 0;
      }
      printk("%s%sRTW: Antenna: CD\n",&_LC1,&_LC1);
      goto LAB_0001d590;
    }
    seq_printf(param_1,"Antenna: CD\n");
  }
  else {
    if (param_1 == 0) {
      if (rtw_drv_log_level == 0) {
        return 0;
      }
      printk("%s%sRTW: Antenna: __\n",&_LC1,&_LC1);
LAB_0001d590:
      if (rtw_drv_log_level == 0) {
        return 0;
      }
      if (*(byte *)(iVar4 + 0x430f) < 0x54) {
        pcVar1 = (&_HDATA_RATE)[*(byte *)(iVar4 + 0x430f)];
      }
      else {
        pcVar1 = "UNKNOWN";
      }
      printk("%s%sRTW: rx_rate = %s\n",&_LC1,&_LC1,pcVar1);
      return 0;
    }
    seq_printf(param_1,"Antenna: __\n");
  }
LAB_0001d39e:
  if (*(byte *)(iVar4 + 0x430f) < 0x54) {
    pcVar1 = (&_HDATA_RATE)[*(byte *)(iVar4 + 0x430f)];
  }
  else {
    pcVar1 = "UNKNOWN";
  }
  seq_printf(param_1,"rx_rate = %s\n",pcVar1);
  return 0;
}
