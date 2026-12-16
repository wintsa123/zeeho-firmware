// 功能：将 0 写入 param_2 偏移 0x2c 处的字段。
// 名称：rtw_os_read_port
// 地址：0x78f8c
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void rtw_os_read_port(undefined4 param_1,int param_2)

{
  *(undefined4 *)(param_2 + 0x2c) = 0;
  return;
}
