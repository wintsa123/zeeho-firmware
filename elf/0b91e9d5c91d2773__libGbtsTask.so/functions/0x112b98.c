// 功能：注册 send_player_attribute_callback。
// 名称：register_send_player_attribute_callback
// 地址：0x112b98
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00112bba) */

void register_send_player_attribute_callback(undefined4 param_1)

{
  send_player_setting_cb = param_1;
  return;
}
