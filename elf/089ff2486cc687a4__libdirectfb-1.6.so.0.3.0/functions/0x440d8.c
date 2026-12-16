// 功能：从首参数 +8 取出转发对象，保留 r1 至 r3，经 0x3248c 尾跳到 dfb_window_change_grab，本件目标 0x5dff0。伪代码可能省略透传参数。
// 名称：ChangeGrab
// 地址：0x440d8
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

/* DirectFB::IWindow_Real::ChangeGrab(CoreWMGrabTarget, bool) */

void DirectFB::IWindow_Real::ChangeGrab(int param_1)

{
  (*(code *)&LAB_00032490)(*(undefined4 *)(param_1 + 8));
  return;
}
