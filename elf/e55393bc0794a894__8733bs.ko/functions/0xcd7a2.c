// 功能：通过表中偏移 0x18 处的函数指针转发调用。
// 名称：timer_hdl
// 地址：0xcd7a2
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void timer_hdl(int param_1)

{
  (**(code **)(param_1 + 0x18))(*(undefined4 *)(param_1 + 0x1c));
  return;
}
