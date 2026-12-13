// 功能：功能未能确认；可见函数指针操作。
// 名称：CursorGetPosition
// 地址：0x44e8c
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

/* DirectFB::IWindowStack_Real::CursorGetPosition(DFBPoint*) */

void __thiscall
DirectFB::IWindowStack_Real::CursorGetPosition(IWindowStack_Real *this,DFBPoint *param_1)

{
  (*(code *)&LAB_0003064c)(*(undefined4 *)(this + 8),param_1,param_1 + 4);
  return;
}
