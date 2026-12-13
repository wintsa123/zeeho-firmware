// 功能：功能未能确认；可见函数指针操作。
// 名称：SetScreenRectangle
// 地址：0x3eb78
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

/* DirectFB::ILayerContext_Real::SetScreenRectangle(DFBRectangle const*) */

void DirectFB::ILayerContext_Real::SetScreenRectangle(DFBRectangle *param_1)

{
  (*(code *)&LAB_000328fc)(*(undefined4 *)(param_1 + 8));
  return;
}
