// 功能：功能未能确认；可见函数指针操作。
// 名称：SetKeymapEntry
// 地址：0x3cf5c
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

/* DirectFB::IInputDevice_Real::SetKeymapEntry(int, DFBInputDeviceKeymapEntry const*) */

void DirectFB::IInputDevice_Real::SetKeymapEntry(int param_1,DFBInputDeviceKeymapEntry *param_2)

{
  (*(code *)&LAB_00031a5c)(*(undefined4 *)(param_1 + 8));
  return;
}
