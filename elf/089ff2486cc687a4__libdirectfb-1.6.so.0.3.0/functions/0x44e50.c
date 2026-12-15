// 功能：将调用转交给 dfb_windowstack_repaint_all。
// 名称：RepaintAll
// 地址：0x44e50
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

/* DirectFB::IWindowStack_Real::RepaintAll() */

void __thiscall DirectFB::IWindowStack_Real::RepaintAll(IWindowStack_Real *this)

{
  dfb_windowstack_repaint_all(*(undefined4 *)(this + 8));
  return;
}
