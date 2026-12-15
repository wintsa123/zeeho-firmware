// 功能：读取并返回 param_1 偏移 0x1ac 处的字段。
// 名称：dfb_layer_context_windowstack
// 地址：0x51348
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

undefined4 dfb_layer_context_windowstack(int param_1)

{
  return *(undefined4 *)(param_1 + 0x1ac);
}
