// 功能：实现 rtw_pm_set_ips：设置、写入或发送数据；调用 printk、ATOMIC_READ、_rtw_pwr_wakeup，使用字符串 "IPS_NORMAL"，根据条件分支处理，读写参数对象字段。
// 名称：rtw_pm_set_ips
// 地址：0x44ac2
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

undefined4 rtw_pm_set_ips(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  char *pcVar3;

  if ((param_2 - 1U & 0xff) < 2) {
    *(char *)(*(int *)(param_1 + 0x14) + 0xc0a) = (char)param_2;
    if (rtw_drv_log_level < 4) {
      uVar2 = 0;
    }
    else {
      pcVar3 = "IPS_NORMAL";
      if (param_2 != 1) {
        pcVar3 = "IPS_LEVEL_2";
      }
      printk("%s%sRTW: %s %s\n",&_LC0,&_LC0,"rtw_pm_set_ips",pcVar3);
      uVar2 = 0;
    }
  }
  else if (param_2 == 0) {
    *(undefined1 *)(*(int *)(param_1 + 0x14) + 0xc0a) = 0;
    if (3 < rtw_drv_log_level) {
      printk("%s%sRTW: %s %s\n",&_LC0,&_LC0,"rtw_pm_set_ips","IPS_NONE");
    }
    iVar1 = ATOMIC_READ(*(int *)(param_1 + 0x14) + 4);
    if (iVar1 == 1) {
      uVar2 = 0;
    }
    else {
      iVar1 = _rtw_pwr_wakeup(param_1,2000,"rtw_pm_set_ips");
      if (iVar1 == 0) {
        uVar2 = 0xfffffff2;
      }
      else {
        uVar2 = 0;
      }
    }
  }
  else {
    uVar2 = 0xffffffea;
  }
  return uVar2;
}
