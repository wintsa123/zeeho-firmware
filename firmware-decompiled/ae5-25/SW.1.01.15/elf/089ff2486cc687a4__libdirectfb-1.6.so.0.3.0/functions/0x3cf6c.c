// 功能：功能未能确认；可见函数指针操作。
// 名称：SetConfiguration
// 地址：0x3cf6c
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

/* DirectFB::IInputDevice_Real::SetConfiguration(DFBInputDeviceConfig const*) */

void DirectFB::IInputDevice_Real::SetConfiguration(DFBInputDeviceConfig *param_1)

{
  (*(code *)&LAB_00030ab4)(*(undefined4 *)(param_1 + 8));
  return;
}
