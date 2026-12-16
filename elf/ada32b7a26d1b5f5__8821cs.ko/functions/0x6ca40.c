// 功能：实现 rtw_sdio_suspend：处理相关业务逻辑；调用 ATOMIC_READ、printk、rtw_suspend_common、sdio_get_host_pm_caps、sdio_set_host_pm_flags，使用字符串 "%s%sRTW: %s bDriverStopped == _TRUE "，并访问全局量 LAB_0006cb72，根据条件分支处理。
// 名称：rtw_sdio_suspend
// 地址：0x6ca40
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined4 rtw_sdio_suspend(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  uint uVar8;

  if (param_1 == 0) {
    return 0;
  }
  iVar5 = param_1 + -8;
  if (iVar5 == 0) {
    return 0;
  }
  iVar4 = *(int *)(param_1 + 0x4c);
  if (iVar4 == 0) {
    uVar2 = 0;
    iVar6 = 0;
  }
  else {
    iVar7 = *(int *)(iVar4 + 0x104);
    iVar6 = iVar4 + 0x10;
    iVar1 = ATOMIC_READ(*(int *)(iVar7 + 0x14) + 8);
    if (iVar1 == 1) {
      if (rtw_drv_log_level < 4) {
        uVar2 = 0;
      }
      else {
        printk("%s%sRTW: %s bDriverStopped == _TRUE\n",&_LC0,&_LC0,"rtw_sdio_suspend");
        uVar2 = 0;
      }
    }
    else if (*(char *)(iVar4 + 0xbf9) == '\x01') {
      if (3 < rtw_drv_log_level) {
        printk("%s%sRTW: %s bInSuspend = %d\n",&_LC0,&_LC0,"rtw_sdio_suspend",1);
      }
      *(int *)(iVar4 + 0x28) = *(int *)(iVar4 + 0x28) + 1;
      uVar2 = 0;
    }
    else {
      uVar2 = rtw_suspend_common(iVar7);
    }
  }
  uVar3 = sdio_get_host_pm_caps(iVar5);
  if (rtw_drv_log_level < 4) {
    if ((uVar3 & 1) == 0) {
LAB_0006cb72:
      if (iVar6 == 0) {
        return 0xffffffda;
      }
      *(int *)(iVar6 + 0x18) = *(int *)(iVar6 + 0x18) + 1;
      return 0xffffffda;
    }
  }
  else {
    iVar4 = *(int *)(param_1 + 0x2c);
    if (iVar4 == 0) {
      iVar4 = *(int *)(param_1 + 8);
    }
    uVar8 = uVar3;
    printk("%s%sRTW: cmd: %s: suspend: PM flag = 0x%x\n",&_LC0,&_LC0,iVar4,uVar3);
    if ((uVar3 & 1) == 0) {
      if (3 < rtw_drv_log_level) {
        iVar5 = *(int *)(param_1 + 0x2c);
        if (iVar5 == 0) {
          iVar5 = *(int *)(param_1 + 8);
        }
        printk("%s%sRTW: %s: cannot remain alive while host is suspended\n",&_LC0,&_LC0,iVar5,uVar8)
        ;
      }
      goto LAB_0006cb72;
    }
    if (3 < rtw_drv_log_level) {
      printk("%s%sRTW: cmd: suspend with MMC_PM_KEEP_POWER\n",&_LC0,&_LC0,rtw_drv_log_level,uVar8);
    }
  }
  sdio_set_host_pm_flags(iVar5,1);
  return uVar2;
}
