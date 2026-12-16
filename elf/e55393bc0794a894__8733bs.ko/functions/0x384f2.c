// 功能：读取并返回 param_1 偏移 0x148c 处的字段。
// 名称：rtw_get_rx_chk_limit
// 地址：0x384f2
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

undefined4 rtw_get_rx_chk_limit(int param_1)

{
  return *(undefined4 *)(param_1 + 0x148c);
}
