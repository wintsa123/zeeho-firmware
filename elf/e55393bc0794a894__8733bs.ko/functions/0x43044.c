// 功能：实现 rtw_set_lps_lclk：设置、写入或发送数据；调用 rtw_hal_get_hwreg、printk、rtw_hal_set_hwreg、_rtw_get_current_time、rtw_mdelay_os，使用字符串 "%s%sRTW: %s: read rpwm=%02x "，根据条件分支处理，包含循环遍历。
// 名称：rtw_set_lps_lclk
// 地址：0x43044
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void rtw_set_lps_lclk(int param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  byte local_1b;
  byte local_1a;
  byte local_19;

  iVar3 = *(int *)(param_1 + 0x14);
  local_19 = 0;
  local_1a = 0;
  local_1b = 0;
  if (param_2 == 0) {
    rtw_hal_get_hwreg(param_1,0x24,&local_1a);
    rtw_hal_get_hwreg(param_1,0x3a,&local_19);
    if (3 < rtw_drv_log_level) {
      printk("%s%sRTW: %s: read rpwm=%02x\n",&_LC0,&_LC0,"rtw_set_lps_lclk",local_19);
    }
    local_19 = local_19 + 0x80 | 0x40;
    rtw_hal_set_hwreg(param_1,0x23,&local_19);
    if (3 < rtw_drv_log_level) {
      printk("%s%sRTW: %s: write rpwm=%02x\n",&_LC0,&_LC0,"rtw_set_lps_lclk",local_19);
    }
    *(byte *)(iVar3 + 0xb8e) = local_19 + 0x80 & 0x80;
    uVar1 = _rtw_get_current_time();
    do {
      rtw_mdelay_os(1);
      rtw_hal_get_hwreg(param_1,0x24,&local_1b);
      if (((local_1a ^ local_1b) & 0x80) != 0) {
        return;
      }
      iVar3 = _rtw_get_passing_time_ms(uVar1);
    } while (iVar3 < 0x65);
    if (3 < rtw_drv_log_level) {
      printk("%s%sRTW: %s: polling cpwm timeout\n",&_LC0,&_LC0,"rtw_set_lps_lclk");
    }
  }
  else {
    rtw_hal_get_hwreg(param_1,0x3a,&local_19);
    if (3 < rtw_drv_log_level) {
      printk("%s%sRTW: %s: read rpwm=%02x\n",&_LC0,&_LC0,"rtw_set_lps_lclk",local_19);
    }
    local_19 = local_19 + 0x80 | 1;
    rtw_hal_set_hwreg(param_1,0x23,&local_19);
    if (3 < rtw_drv_log_level) {
      printk("%s%sRTW: %s: write rpwm=%02x\n",&_LC0,&_LC0,"rtw_set_lps_lclk",local_19);
    }
    *(byte *)(iVar3 + 0xb8e) = local_19 + 0x80 & 0x80;
    if (*(char *)(iVar3 + 0xc36) == '\0') {
      iVar3 = 0;
      do {
        uVar1 = _rtw_read8(param_1,0x100);
        local_19 = (byte)uVar1;
        if ((3 < rtw_drv_log_level) &&
           (printk("%s%sRTW: %s  polling 0x100=0x%x, cnt=%d\n",&_LC0,&_LC0,"rtw_set_lps_lclk",uVar1,
                   iVar3 + 1), 3 < rtw_drv_log_level)) {
          uVar1 = _rtw_read8(param_1,8);
          uVar2 = _rtw_read8(param_1,3);
          printk("%s%sRTW: %s 0x08:%02x, 0x03:%02x\n",&_LC0,&_LC0,"rtw_set_lps_lclk",uVar1,uVar2);
        }
        rtw_mdelay_os(10);
      } while ((iVar3 != 0x13) && (iVar3 = iVar3 + 1, local_19 != 0xea));
    }
  }
  return;
}
