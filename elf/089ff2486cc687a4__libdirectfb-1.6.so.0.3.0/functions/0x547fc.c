// 功能：读取并返回 param_1 偏移 0xc 处的字段。
// 名称：dfb_layer_screen
// 地址：0x547fc
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

undefined4 dfb_layer_screen(int param_1)

{
  return *(undefined4 *)(param_1 + 0xc);
}
