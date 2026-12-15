// 功能：实现 rtw_recv_thread：查询、读取或获取所需数据；调用 sched_setscheduler、kernel_sigaction、printk、s、_rtw_down_sema，使用字符串 "%s%sRTW: %s(%s) enter "，并访问全局量 LAB_0004d6ee，根据条件分支处理。
// 名称：rtw_recv_thread
// 地址：0x4d574
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void rtw_recv_thread(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  char *pcVar3;
  undefined4 local_30;
  char *local_2c;
  char *local_28;
  sched_param local_1c [2];

  local_1c[0].__sched_priority = 1;
  sched_setscheduler(*(__pid_t *)(((uint)&local_30 & 0xffffe000) + 0xc),1,local_1c);
  kernel_sigaction(0xf,2);
  if (3 < rtw_drv_log_level) {
    local_30 = *(undefined4 *)(param_1 + 0x463c);
    printk("%s%sRTW: %s(%s) enter\n",&_LC0,&_LC0,"rtw_recv_thread");
  }
LAB_0004d6ee:
  do {
    iVar1 = _rtw_down_sema(param_1 + 0x11d0);
    if (iVar1 == 0) {
      if (1 < rtw_drv_log_level) {
        local_30 = *(undefined4 *)(param_1 + 0x463c);
        printk("%s%sRTW: ERROR %s(%s) down recv_sema fail!\n",&_LC0,&_LC0,"rtw_recv_thread");
      }
      if ((**(uint **)(*(int *)(((uint)&local_30 & 0xffffe000) + 0xc) + 4) & 1) != 0) {
        flush_signals();
      }
      goto LAB_0004d62e;
    }
    iVar1 = ATOMIC_READ(*(int *)(param_1 + 0x14) + 4);
    if ((iVar1 == 1) || (iVar1 = ATOMIC_READ(*(int *)(param_1 + 0x14) + 8), iVar1 == 1)) {
      if (4 < rtw_drv_log_level) {
        uVar2 = *(undefined4 *)(param_1 + 0x463c);
        iVar1 = ATOMIC_READ(*(int *)(param_1 + 0x14) + 8);
        if (iVar1 == 1) {
          pcVar3 = "True";
        }
        else {
          pcVar3 = "False";
        }
        iVar1 = ATOMIC_READ(*(int *)(param_1 + 0x14) + 4);
        local_28 = "True";
        if (iVar1 != 1) {
          local_28 = "False";
        }
        local_30 = uVar2;
        local_2c = pcVar3;
        printk("%s%sRTW: %s(%s)- bDriverStopped(%s) bSurpriseRemoved(%s)\n",&_LC0,&_LC0,
               "rtw_recv_thread");
      }
      goto LAB_0004d62e;
    }
    iVar1 = rtw_hal_recv_hdl(param_1);
    if (iVar1 - 3U < 2) {
      rtw_msleep_os(1);
      _rtw_up_sema(param_1 + 0x11d0);
      if ((**(uint **)(*(int *)(((uint)&local_30 & 0xffffe000) + 0xc) + 4) & 1) == 0)
      goto LAB_0004d6ee;
LAB_0004d6e6:
      flush_signals();
    }
    else if ((**(uint **)(*(int *)(((uint)&local_30 & 0xffffe000) + 0xc) + 4) & 1) != 0)
    goto LAB_0004d6e6;
    if (iVar1 == 0) {
LAB_0004d62e:
      if (3 < rtw_drv_log_level) {
        local_30 = *(undefined4 *)(param_1 + 0x463c);
        printk("%s%sRTW: %s(%s) Exit\n",&_LC0,&_LC0,"rtw_recv_thread");
      }
      **(undefined4 **)(((uint)&local_30 & 0xffffe000) + 0xc) = 1;
      while (iVar1 = kthread_should_stop(), iVar1 == 0) {
        schedule();
        **(undefined4 **)(((uint)&local_30 & 0xffffe000) + 0xc) = 1;
      }
      **(undefined4 **)(((uint)&local_30 & 0xffffe000) + 0xc) = 0;
      return;
    }
  } while( true );
}
