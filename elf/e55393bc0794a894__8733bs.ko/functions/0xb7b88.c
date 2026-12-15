// 功能：通过表中偏移 0x218 处的函数指针转发调用。
// 名称：rtw_halmac_led_switch
// 地址：0xb7b88
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void rtw_halmac_led_switch(int param_1)

{
  (**(code **)(*(int *)(*(int *)(param_1 + 0xd3c) + 0x104) + 0x218))();
  return;
}
