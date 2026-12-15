// 功能：通过过程链接表转发对 dm_ble_advertising_deinit 的调用。
// 名称：dm_ble_advertising_deinit
// 地址：0xe5fb8
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void dm_ble_advertising_deinit(void)

{
  dm_ble_advertising_deinit();
  return;
}
