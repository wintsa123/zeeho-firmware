// 功能：从首参数 +8 取出转发对象，保留 r1 至 r3，经 0x3241c 尾跳到 dfb_layer_context_set_field_parity，本件目标 0x51b90。伪代码可能省略透传参数。
// 名称：SetFieldParity
// 地址：0x3ebac
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

/* DirectFB::ILayerContext_Real::SetFieldParity(unsigned int) */

void DirectFB::ILayerContext_Real::SetFieldParity(uint param_1)

{
  (*(code *)&LAB_00032420)(*(undefined4 *)(param_1 + 8));
  return;
}
