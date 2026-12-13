// 功能：通过过程链接表转发对 DirectFB::IWindowStack_Requestor::CursorSetOpacity 的调用。
// 名称：CursorSetOpacity
// 地址：0x2fe04
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void __thiscall
DirectFB::IWindowStack_Requestor::CursorSetOpacity(IWindowStack_Requestor *this,uchar param_1)

{
  CursorSetOpacity(this,param_1);
  return;
}
