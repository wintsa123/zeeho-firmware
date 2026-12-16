// 功能：按描述符读取特征值的接口包装：直接转调 gatt_client_read_characteristic_descriptor_using_descriptor_handle。
// 名称：lib_gatt_client_read_value_of_characteristic_for_descriptor
// 地址：0x74c68
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

/* lib_gatt_client_read_value_of_characteristic_for_descriptor(void (*)(unsigned char, unsigned
   short, unsigned char*, unsigned short), unsigned short, unsigned short) */

void lib_gatt_client_read_value_of_characteristic_for_descriptor
               (_func_void_uchar_ushort_uchar_ptr_ushort *param_1,ushort param_2,ushort param_3)

{
  gatt_client_read_characteristic_descriptor_using_descriptor_handle(param_1,param_2,param_3);
  return;
}
