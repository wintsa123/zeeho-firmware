// 功能：通过表中偏移 0xff0 处的函数指针转发调用。
// 名称：_rtw_read32
// 地址：0x224fc
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void _rtw_read32(int param_1)

{
  (**(code **)(param_1 + 0xff0))(param_1 + 0xfe0);
  return;
}
