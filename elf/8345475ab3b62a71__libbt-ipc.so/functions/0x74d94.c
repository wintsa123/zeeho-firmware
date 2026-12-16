// 功能：调用 lib_gatt_client_write_using_handle 并返回其结果。
// 名称：gatt_client_write_characteristic_descriptor
// 地址：0x74d94
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

undefined1
gatt_client_write_characteristic_descriptor
          (undefined4 param_1,undefined4 param_2,undefined2 *param_3,undefined4 param_4,
          undefined4 param_5)

{
  undefined1 uVar1;

  uVar1 = lib_gatt_client_write_using_handle(param_1,param_2,*param_3,param_4,param_5);
  return uVar1;
}
