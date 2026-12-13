// 功能：通过过程链接表转发对 DirectFB::IWindowStack_Real::CursorWarp 的调用。
// 名称：CursorWarp
// 地址：0x311d4
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void __thiscall DirectFB::IWindowStack_Real::CursorWarp(IWindowStack_Real *this,DFBPoint *param_1)

{
  CursorWarp(this,param_1);
  return;
}
