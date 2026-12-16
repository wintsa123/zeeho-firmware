// 功能：从首参数 +8 取出转发对象，保留 r1 至 r3，经 0x335c0 尾跳到 dfb_layer_context_set_stereo_depth，本件目标 0x512e8。伪代码可能省略透传参数。
// 名称：SetStereoDepth
// 地址：0x3eba4
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

/* DirectFB::ILayerContext_Real::SetStereoDepth(bool, int) */

void DirectFB::ILayerContext_Real::SetStereoDepth(bool param_1,int param_2)

{
  (*(code *)&LAB_000335c4)(*(undefined4 *)(param_1 + 8));
  return;
}
