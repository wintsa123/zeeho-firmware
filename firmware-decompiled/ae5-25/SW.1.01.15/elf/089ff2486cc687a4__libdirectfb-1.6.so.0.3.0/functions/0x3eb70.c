// 功能：从首参数 +8 取出转发对象，保留 r1 至 r3，经 0x33008 尾跳到 dfb_layer_context_set_screenlocation，本件目标 0x5198c。伪代码可能省略透传参数。
// 名称：SetScreenLocation
// 地址：0x3eb70
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

/* DirectFB::ILayerContext_Real::SetScreenLocation(DFBLocation const*) */

void DirectFB::ILayerContext_Real::SetScreenLocation(DFBLocation *param_1)

{
  (*(code *)&LAB_0003300c)(*(undefined4 *)(param_1 + 8));
  return;
}
