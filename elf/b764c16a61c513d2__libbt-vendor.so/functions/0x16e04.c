// 功能：读取 heartbeat_from_hardware。
// 名称：get_heartbeat_from_hardware
// 地址：0x16e04
// 组件：libbt-vendor.so
// 反编译器：Ghidra 12.2

undefined1 get_heartbeat_from_hardware(void)

{
  return hw_cfg_cb[0x3a];
}
