// 功能：将调用转交给 gatt_client_read_value_of_characteristic_using_value_handle，不传入参数。
// 名称：lib_gatt_client_read_value_of_characteristic
// 地址：0x74848
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void lib_gatt_client_read_value_of_characteristic(void)

{
  gatt_client_read_value_of_characteristic_using_value_handle();
  return;
}
