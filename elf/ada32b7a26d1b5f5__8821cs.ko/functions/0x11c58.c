// 功能：实现 rtw_set_country_cmd：设置、写入或发送数据；调用 strncmp、rtw_get_chplan_worldwide、is_alpha、printk、rtw_get_chplan_from_country，使用字符串 "00"，根据条件分支处理。
// 名称：rtw_set_country_cmd
// 地址：0x11c58
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined4
rtw_set_country_cmd(undefined4 param_1,undefined4 param_2,char *param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 auStack_1e [10];

  iVar1 = strncmp(param_3,"00",2);
  if (iVar1 == 0) {
    rtw_get_chplan_worldwide(auStack_1e);
  }
  else {
    iVar1 = is_alpha(*param_3);
    if ((iVar1 == 0) || (iVar1 = is_alpha(param_3[1]), iVar1 == 0)) {
      if (rtw_drv_log_level == 0) {
        return 0;
      }
      printk("%s%sRTW: %s input country_code is not alpha2\n",&_LC0,&_LC0,"rtw_set_country_cmd");
      return 0;
    }
    iVar1 = rtw_get_chplan_from_country(param_3,auStack_1e);
    if (iVar1 == 0) {
      if (rtw_drv_log_level == 0) {
        return 0;
      }
      printk("%s%sRTW: %s unsupported country_code:\"%c%c\"\n",&_LC0,&_LC0,"rtw_set_country_cmd",
             *param_3,param_3[1]);
      return 0;
    }
  }
  if (rtw_drv_log_level != 0) {
    printk("%s%sRTW: %s country_code:\"%c%c\"\n",&_LC0,&_LC0,"rtw_set_country_cmd",*param_3,
           param_3[1]);
  }
  uVar2 = FUN_00010594(param_1,param_2,0xff,0xff,auStack_1e,0,param_4,0);
  return uVar2;
}
