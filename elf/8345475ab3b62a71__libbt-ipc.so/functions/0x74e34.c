// 功能：按描述符句柄长写特征描述符的包装：转调带偏移版本（默认偏移 0）。
// 名称：gatt_client_write_long_characteristic_descriptor_using_descriptor_handle
// 地址：0x74e34
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void gatt_client_write_long_characteristic_descriptor_using_descriptor_handle(void)

{
  gatt_client_write_long_characteristic_descriptor_using_descriptor_handle_with_offset();
  return;
}
