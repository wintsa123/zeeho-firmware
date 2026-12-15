// 功能：从首参数 +8 取出转发对象，保留 r1 至 r3，经 0x30488 尾跳到 dfb_layer_context_set_clip_regions，本件目标 0x51be0。伪代码可能省略透传参数。
// 名称：SetClipRegions
// 地址：0x3ebb4
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

/* DirectFB::ILayerContext_Real::SetClipRegions(DFBRegion const*, unsigned int, bool) */

void DirectFB::ILayerContext_Real::SetClipRegions(DFBRegion *param_1,uint param_2,bool param_3)

{
  (*(code *)&LAB_0003048c)(*(undefined4 *)(param_1 + 8),param_2,param_3);
  return;
}
