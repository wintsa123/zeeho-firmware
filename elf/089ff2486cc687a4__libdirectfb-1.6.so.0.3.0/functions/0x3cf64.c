// 功能：从首参数 +8 取出转发对象，保留 r1 至 r3，经 0x332b0 尾跳到 dfb_input_device_reload_keymap，本件目标 0x504c0。伪代码可能省略透传参数。
// 名称：ReloadKeymap
// 地址：0x3cf64
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

/* DirectFB::IInputDevice_Real::ReloadKeymap() */

void __thiscall DirectFB::IInputDevice_Real::ReloadKeymap(IInputDevice_Real *this)

{
  (*(code *)&LAB_000332b4)(*(undefined4 *)(this + 8));
  return;
}
