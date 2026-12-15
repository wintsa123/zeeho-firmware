// 功能：读取并返回 param_1 偏移 0xa8 处的字段。
// 名称：rtw_os_pkt_data
// 地址：0x674a6
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

undefined4 rtw_os_pkt_data(int param_1)

{
  return *(undefined4 *)(param_1 + 0xa8);
}
