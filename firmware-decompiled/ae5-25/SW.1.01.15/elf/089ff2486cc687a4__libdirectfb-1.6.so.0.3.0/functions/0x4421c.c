// 功能：功能未能确认；可见对 dfb_window_set_bounds 的调用。
// 名称：SetBounds
// 地址：0x4421c
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

/* DirectFB::IWindow_Real::SetBounds(DFBRectangle const*) */

void __thiscall DirectFB::IWindow_Real::SetBounds(IWindow_Real *this,DFBRectangle *param_1)

{
  dfb_window_set_bounds
            (*(undefined4 *)(this + 8),*(undefined4 *)param_1,*(undefined4 *)(param_1 + 4),
             *(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0xc));
  return;
}
