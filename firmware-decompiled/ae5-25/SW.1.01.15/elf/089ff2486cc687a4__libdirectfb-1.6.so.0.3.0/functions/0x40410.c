// 功能：功能未能确认；可见函数指针操作。
// 名称：GetScreenSize
// 地址：0x40410
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

/* DirectFB::IScreen_Real::GetScreenSize(DFBDimension*) */

void __thiscall DirectFB::IScreen_Real::GetScreenSize(IScreen_Real *this,DFBDimension *param_1)

{
  (*(code *)&LAB_00031048)(*(undefined4 *)(this + 8),param_1,param_1 + 4);
  return;
}
