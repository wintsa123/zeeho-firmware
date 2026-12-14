// 功能：从首参数 +8 取出转发对象，保留 r1 至 r3，经 0x30ab0 尾跳到 dfb_input_device_set_configuration，本件目标 0x50588。伪代码可能省略透传参数。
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
