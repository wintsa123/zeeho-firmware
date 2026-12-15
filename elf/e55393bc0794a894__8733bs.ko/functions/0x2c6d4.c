// 功能：读取并返回 param_1 偏移 0x668 处的字段。
// 名称：rtw_rfctl_is_disable_sw_channel_plan
// 地址：0x2c6d4
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

undefined1 rtw_rfctl_is_disable_sw_channel_plan(int param_1)

{
  return *(undefined1 *)(param_1 + 0x668);
}
