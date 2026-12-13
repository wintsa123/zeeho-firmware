// 功能：功能未能确认；可见函数指针操作。
// 名称：ChangeEvents
// 地址：0x441e4
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

/* DirectFB::IWindow_Real::ChangeEvents(DFBWindowEventType, DFBWindowEventType) */

void DirectFB::IWindow_Real::ChangeEvents(int param_1)

{
  (*(code *)&LAB_000314a0)(*(undefined4 *)(param_1 + 8));
  return;
}
