// 功能：将 0 写入 param_2 偏移 0x2c 处的字段。
// 名称：rtw_os_read_port
// 地址：0x7ac46
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void rtw_os_read_port(undefined4 param_1,int param_2)

{
  *(undefined4 *)(param_2 + 0x2c) = 0;
  return;
}
