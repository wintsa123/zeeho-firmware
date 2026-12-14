// 功能：从首参数 +8 取出转发对象，保留 r1 至 r3，经 0x310f8 尾跳到 dfb_layer_context_set_sourcerectangle，本件目标 0x518b8。伪代码可能省略透传参数。
// 名称：SetSourceRectangle
// 地址：0x3eb68
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

/* DirectFB::ILayerContext_Real::SetSourceRectangle(DFBRectangle const*) */

void DirectFB::ILayerContext_Real::SetSourceRectangle(DFBRectangle *param_1)

{
  (*(code *)&LAB_000310fc)(*(undefined4 *)(param_1 + 8));
  return;
}
