// 功能：实现 rtw_hal_read_chip_info：查询、读取或获取所需数据；调用 _rtw_get_current_time、rtw_hal_power_on、rtw_hal_power_off、_rtw_get_passing_time_ms、printk，使用字符串 "%s%sRTW: %s in %d ms "，根据条件分支处理，读写参数对象字段。
// 名称：rtw_hal_read_chip_info
// 地址：0x90a78
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

undefined4 rtw_hal_read_chip_info(int param_1)

{
  char cVar1;
  undefined4 uVar2;
  undefined4 uVar3;

  cVar1 = *(char *)(*(int *)(param_1 + 0x14) + 2);
  uVar2 = _rtw_get_current_time();
  if ((cVar1 - 4U & 0xfb) == 0) {
    if (*(char *)(*(int *)(param_1 + 0x44f0) + 0x24) != '\x01') {
      rtw_hal_power_on(param_1);
    }
    uVar3 = (**(code **)(param_1 + 0x4504))(param_1);
    if (*(char *)(*(int *)(param_1 + 0x44f0) + 0x24) != '\x01') {
      rtw_hal_power_off(param_1);
    }
  }
  else {
    uVar3 = (**(code **)(param_1 + 0x4504))(param_1);
  }
  if (3 < rtw_drv_log_level) {
    uVar2 = _rtw_get_passing_time_ms(uVar2);
    printk("%s%sRTW: %s in %d ms\n",&_LC2,&_LC2,"rtw_hal_read_chip_info",uVar2);
  }
  return uVar3;
}
