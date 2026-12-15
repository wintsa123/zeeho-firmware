// 功能：注册 avrcp_tg_volume_changed_callback。
// 名称：register_avrcp_tg_volume_changed_callback
// 地址：0x108160
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00108182) */

void register_avrcp_tg_volume_changed_callback(undefined4 param_1)

{
  send_avrcp_tg_volume_changed_cb = param_1;
  return;
}
