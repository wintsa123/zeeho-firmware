// 功能：发送 data_log_status_store。
// 名称：send_data_log_status_store
// 地址：0x103d4
// 组件：rcar-taurus-cfcp.ko
// 反编译器：Ghidra 12.2

undefined4
send_data_log_status_store
          (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  g_send_data_log_status = simple_strtoul(param_3,0,10);
  return param_4;
}
