// 功能：读取并返回 param_1 偏移 0x618 处的字段。
// 名称：_rtw_mi_busy_traffic_check
// 地址：0x3bf1a
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined1 _rtw_mi_busy_traffic_check(int param_1)

{
  return *(undefined1 *)(param_1 + 0x618);
}
