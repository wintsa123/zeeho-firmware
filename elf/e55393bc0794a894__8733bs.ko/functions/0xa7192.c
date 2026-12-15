// 功能：返回表达式 *(undefined1 *)(*(int *)(*(int *)(param_1 + 4) + 0x44f0) + 0x35) 的值。
// 名称：halbtcoutsrc_is_fw_ready
// 地址：0xa7192
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

undefined1 halbtcoutsrc_is_fw_ready(int param_1)

{
  return *(undefined1 *)(*(int *)(*(int *)(param_1 + 4) + 0x44f0) + 0x35);
}
