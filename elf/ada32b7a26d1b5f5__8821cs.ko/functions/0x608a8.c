// 功能：实现 sreset_restore_network_status：处理相关业务逻辑；调用 printk、s、rtw_ap_restore_network、sreset_restore_network_station，使用字符串 "%s%sRTW: %s(%s) fwstate:0x%08x - ??? "，根据条件分支处理，读写参数对象字段。
// 名称：sreset_restore_network_status
// 地址：0x608a8
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void sreset_restore_network_status(int param_1)

{
  undefined *puVar1;
  uint uVar2;

  uVar2 = *(uint *)(param_1 + 0x18);
  if ((uVar2 & 8) == 0) {
    if ((uVar2 & 0x210) == 0) {
      if ((uVar2 & 0x20) == 0) {
        if (3 < rtw_drv_log_level) {
          printk("%s%sRTW: %s(%s) fwstate:0x%08x - ???\n",&_LC0,&_LC0,
                 "sreset_restore_network_status",*(undefined4 *)(param_1 + 0x46a4),uVar2);
        }
      }
      else if (3 < rtw_drv_log_level) {
        printk("%s%sRTW: %s(%s) fwstate:0x%08x - WIFI_ADHOC_STATE\n",&_LC0,&_LC0,
               "sreset_restore_network_status",*(undefined4 *)(param_1 + 0x46a4),uVar2);
      }
    }
    else {
      if (3 < rtw_drv_log_level) {
        puVar1 = &_LC4;
        if ((uVar2 & 0x10) != 0) {
          puVar1 = &_LC5;
        }
        printk("%s%sRTW: %s(%s) %s\n",&_LC0,&_LC0,"sreset_restore_network_status",
               *(undefined4 *)(param_1 + 0x46a4),puVar1);
      }
      rtw_ap_restore_network(param_1);
    }
  }
  else {
    if (3 < rtw_drv_log_level) {
      printk("%s%sRTW: %s(%s) fwstate:0x%08x - WIFI_STATION_STATE\n",&_LC0,&_LC0,
             "sreset_restore_network_status",*(undefined4 *)(param_1 + 0x46a4),uVar2);
    }
    sreset_restore_network_station(param_1);
  }
  return;
}
