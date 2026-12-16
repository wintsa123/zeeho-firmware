// 功能：从首参数 +8 取出转发对象，保留 r1 至 r3，经 0x31470 尾跳到 dfb_layer_context_set_rotation，本件目标 0x51b4c。伪代码可能省略透传参数。
// 名称：SetRotation
// 地址：0x3eb94
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

/* DirectFB::ILayerContext_Real::SetRotation(int) */

void DirectFB::ILayerContext_Real::SetRotation(int param_1)

{
  (*(code *)&LAB_00031474)(*(undefined4 *)(param_1 + 8));
  return;
}
