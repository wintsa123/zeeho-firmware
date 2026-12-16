// 功能：通过表中偏移 0x4598 处的函数指针转发调用。
// 名称：rtw_hal_mgmt_xmitframe_enqueue
// 地址：0x92f06
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void rtw_hal_mgmt_xmitframe_enqueue(int param_1)

{
  (**(code **)(param_1 + 0x4598))();
  return;
}
