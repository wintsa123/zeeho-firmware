// 功能：返回表达式 param_1 + 0x20 的值。
// 名称：dfb_layer_state
// 地址：0x54800
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

int dfb_layer_state(int param_1)

{
  return param_1 + 0x20;
}
