// 功能：从首参数 +8 取出转发对象，保留 r1 至 r3，经 0x31a58 尾跳到 dfb_input_device_set_keymap_entry，本件目标 0x5047c。伪代码可能省略透传参数。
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
