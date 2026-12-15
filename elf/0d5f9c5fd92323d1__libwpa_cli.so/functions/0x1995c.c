// 功能：将 param_1 写入 DAT_000342f0。
// 名称：hostapd_logger_register_cb
// 地址：0x1995c
// 组件：libwpa_cli.so
// 反编译器：Ghidra 12.2

void hostapd_logger_register_cb(undefined4 param_1)

{
  DAT_000342f0 = param_1;
  return;
}
