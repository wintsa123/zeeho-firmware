// 功能：从首参数 +8 取出转发对象，保留 r1 至 r3，经 0x31c08 尾跳到 dfb_layer_region_flip_update，本件目标 0x53a78。伪代码可能省略透传参数。
// 名称：FlipUpdate
// 地址：0x3f178
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

/* DirectFB::ILayerRegion_Real::FlipUpdate(DFBRegion const*, DFBSurfaceFlipFlags) */

void DirectFB::ILayerRegion_Real::FlipUpdate(int param_1)

{
  (*(code *)&LAB_00031c0c)(*(undefined4 *)(param_1 + 8));
  return;
}
