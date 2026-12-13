// 功能：功能未能确认；可见函数指针操作。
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
