// 功能：实现 _rtw_mi_beacon_update：设置、写入或发送数据；调用 printk、_update_beacon，使用字符串 "%s%sRTW: %s - update_beacon "，根据条件分支处理，读写参数对象字段。
// 名称：_rtw_mi_beacon_update
// 地址：0x3c210
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined4 _rtw_mi_beacon_update(int param_1)

{
  if ((*(uint *)(param_1 + 0x18) & 8) != 0) {
    return 1;
  }
  if ((*(uint *)(param_1 + 0x18) & 1) != 0) {
    if (3 < rtw_drv_log_level) {
      printk("%s%sRTW: %s - update_beacon\n",&_LC0,&_LC0,*(undefined4 *)(param_1 + 0x46a4));
    }
    _update_beacon(param_1,0xff,0,1,0,"_rtw_mi_beacon_update");
  }
  return 1;
}
