// 功能：将调用转交给 gatt_client_write_long_value_of_characteristic_with_offset，不传入参数。
// 名称：gatt_client_write_long_value_of_characteristic
// 地址：0x74aa4
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void gatt_client_write_long_value_of_characteristic(void)

{
  gatt_client_write_long_value_of_characteristic_with_offset();
  return;
}
