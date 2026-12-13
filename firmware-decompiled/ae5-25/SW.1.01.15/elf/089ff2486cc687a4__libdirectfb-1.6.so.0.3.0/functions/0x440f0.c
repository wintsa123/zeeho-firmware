// 功能：将调用转交给 dfb_window_move。
// 名称：Move
// 地址：0x440f0
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

/* DirectFB::IWindow_Real::Move(int, int) */

void __thiscall DirectFB::IWindow_Real::Move(IWindow_Real *this,int param_1,int param_2)

{
  dfb_window_move(*(undefined4 *)(this + 8),param_1,param_2,1);
  return;
}
