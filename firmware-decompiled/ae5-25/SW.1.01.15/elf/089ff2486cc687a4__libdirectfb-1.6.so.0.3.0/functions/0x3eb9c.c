// 功能：功能未能确认；可见函数指针操作。
// 名称：SetColorAdjustment
// 地址：0x3eb9c
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

/* DirectFB::ILayerContext_Real::SetColorAdjustment(DFBColorAdjustment const*) */

void DirectFB::ILayerContext_Real::SetColorAdjustment(DFBColorAdjustment *param_1)

{
  (*(code *)&LAB_00030a94)(*(undefined4 *)(param_1 + 8));
  return;
}
