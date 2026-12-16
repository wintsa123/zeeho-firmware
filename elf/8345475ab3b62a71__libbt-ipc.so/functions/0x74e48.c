// 功能：长写特征描述符包装：取描述符结构偏移 +2 的句柄，转调共享实现 LAB_00030750。
// 名称：gatt_client_write_long_characteristic_descriptor
// 地址：0x74e48
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void gatt_client_write_long_characteristic_descriptor
               (undefined4 param_1,undefined4 param_2,undefined2 *param_3)

{
  (*(code *)&LAB_00030750)(param_1,param_2,*param_3);
  return;
}
