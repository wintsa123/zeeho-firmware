// 功能：将 bt_discover_devices_num 写入 *param_1。
// 名称：BTSrv_getRemoteDevicesNum
// 地址：0x1a17c
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0001a1a8) */

void BTSrv_getRemoteDevicesNum(undefined4 *param_1)

{
  *param_1 = bt_discover_devices_num;
  return;
}
