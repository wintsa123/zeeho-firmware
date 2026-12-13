// 功能：功能未能确认；可见函数指针操作。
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
