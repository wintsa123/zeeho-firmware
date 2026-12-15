// 功能：返回表达式 *(undefined1 *)(*(int *)(*(int *)(param_1 + 4) + 0x4558) + 0x35) 的值。
// 名称：halbtcoutsrc_is_fw_ready
// 地址：0xa9bd2
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined1 halbtcoutsrc_is_fw_ready(int param_1)

{
  return *(undefined1 *)(*(int *)(*(int *)(param_1 + 4) + 0x4558) + 0x35);
}
