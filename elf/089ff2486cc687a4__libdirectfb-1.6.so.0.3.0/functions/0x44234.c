// 功能：从首参数 +8 取出转发对象，保留 r1 至 r3，经 0x324b8 尾跳到 dfb_window_set_key_selection，本件目标 0x5df84。伪代码可能省略透传参数。
// 名称：SetKeySelection
// 地址：0x44234
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

/* DirectFB::IWindow_Real::SetKeySelection(DFBWindowKeySelection, DFBInputDeviceKeySymbol const*,
   unsigned int) */

void DirectFB::IWindow_Real::SetKeySelection(int param_1)

{
  (*(code *)&LAB_000324bc)(*(undefined4 *)(param_1 + 8));
  return;
}
