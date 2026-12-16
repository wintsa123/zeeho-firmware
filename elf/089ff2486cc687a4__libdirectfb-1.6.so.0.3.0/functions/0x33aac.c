// 功能：通过过程链接表转发对 DirectFB::IWindowStack_Requestor::CursorGetPosition 的调用。
// 名称：CursorGetPosition
// 地址：0x33aac
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void __thiscall
DirectFB::IWindowStack_Requestor::CursorGetPosition(IWindowStack_Requestor *this,DFBPoint *param_1)

{
  CursorGetPosition(this,param_1);
  return;
}
