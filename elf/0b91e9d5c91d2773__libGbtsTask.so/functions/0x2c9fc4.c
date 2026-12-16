// 功能：将调用转交给 ap_send_supper_callback。
// 名称：gatt_send_mtu_to_ap
// 地址：0x2c9fc4
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x002c9fec) */

void gatt_send_mtu_to_ap(undefined4 param_1,undefined4 param_2)

{
  ap_send_supper_callback(1,param_1,param_2);
  return;
}
