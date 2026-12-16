// 功能：按 128 位 UUID 发现服务的特征：取服务起止句柄后转调 handle_range 版本。
// 名称：gatt_client_discover_characteristics_for_service_by_uuid128
// 地址：0x743c0
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void gatt_client_discover_characteristics_for_service_by_uuid128
               (undefined4 param_1,undefined4 param_2,undefined2 *param_3,undefined4 param_4)

{
  gatt_client_discover_characteristics_for_handle_range_by_uuid128
            (param_1,param_2,*param_3,param_3[1],param_4);
  return;
}
