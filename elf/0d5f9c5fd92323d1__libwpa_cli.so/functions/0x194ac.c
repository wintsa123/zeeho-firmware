// 功能：实现 wpa_hexdump_key：处理相关业务逻辑；调用 FUN_00019140，根据条件分支处理。
// 名称：wpa_hexdump_key
// 地址：0x194ac
// 组件：libwpa_cli.so
// 反编译器：Ghidra 12.2

void wpa_hexdump_key(int param_1)

{
  if (wpa_debug_level <= param_1) {
    FUN_00019140();
  }
  return;
}
