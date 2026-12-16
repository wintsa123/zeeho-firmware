// 功能：实现 rtw_ap_set_wep_key：设置、写入或发送数据；调用 printk、FUN_0004f00a，使用字符串 "%s%sRTW: %s "，根据条件分支处理。
// 名称：rtw_ap_set_wep_key
// 地址：0x50c04
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void rtw_ap_set_wep_key(undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4,
                       undefined1 param_5)

{
  undefined4 uVar1;

  if (param_3 == 5) {
    uVar1 = 1;
  }
  else if (param_3 == 0xd) {
    uVar1 = 5;
  }
  else {
    uVar1 = 0;
  }
  if (3 < rtw_drv_log_level) {
    printk("%s%sRTW: %s\n",&_LC2,&_LC2,"rtw_ap_set_wep_key");
  }
  FUN_0004f00a(param_1,param_2,uVar1,param_4,param_5);
  return;
}
