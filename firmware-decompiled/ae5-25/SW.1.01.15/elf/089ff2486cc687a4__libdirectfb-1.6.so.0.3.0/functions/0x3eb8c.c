// 功能：从首参数 +8 取出转发对象，保留 r1 至 r3，经 0x2ffb8 尾跳到 dfb_layer_context_set_opacity，本件目标 0x51ae4。伪代码可能省略透传参数。
// 名称：SetOpacity
// 地址：0x3eb8c
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

/* DirectFB::ILayerContext_Real::SetOpacity(unsigned char) */

void DirectFB::ILayerContext_Real::SetOpacity(uchar param_1)

{
  (*(code *)&LAB_0002ffbc)(*(undefined4 *)(param_1 + 8));
  return;
}
