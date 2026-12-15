// 功能：注册 le_client_scan_register_callback。
// 名称：register_le_client_scan_register_callback
// 地址：0x2ca2cc
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x002ca2ee) */

void register_le_client_scan_register_callback(undefined4 param_1)

{
  ap_send_le_scan_ind = param_1;
  return;
}
