// 功能：通过表中偏移 0x1038 处的函数指针转发调用。
// 名称：_rtw_read32
// 地址：0x21f88
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void _rtw_read32(int param_1)

{
  (**(code **)(param_1 + 0x1038))(param_1 + 0x1028);
  return;
}
