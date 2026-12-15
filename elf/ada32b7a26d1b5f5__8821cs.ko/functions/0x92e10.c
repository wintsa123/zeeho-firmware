// 功能：实现 rtw_hal_check_ips_status：检查条件或比较数据并返回判断结果；调用 printk，使用字符串 "%s%sRTW: %s: hal_func.check_ips_status is NUL…"，根据条件分支处理，读写参数对象字段。
// 名称：rtw_hal_check_ips_status
// 地址：0x92e10
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined4
rtw_hal_check_ips_status(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;

  if (*(code **)(param_1 + 0x45c0) == (code *)0x0) {
    if (rtw_drv_log_level < 4) {
      uVar1 = 0;
    }
    else {
      printk("%s%sRTW: %s: hal_func.check_ips_status is NULL!\n",&_LC2,&_LC2,
             "rtw_hal_check_ips_status",param_4);
      uVar1 = 0;
    }
  }
  else {
    uVar1 = (**(code **)(param_1 + 0x45c0))();
  }
  return uVar1;
}
