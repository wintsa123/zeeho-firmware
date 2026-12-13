// 功能：通过过程链接表转发对 DirectFB::IWindowStack_Requestor::CursorEnable 的调用。
// 名称：CursorEnable
// 地址：0x33100
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void __thiscall
DirectFB::IWindowStack_Requestor::CursorEnable(IWindowStack_Requestor *this,bool param_1)

{
  CursorEnable(this,param_1);
  return;
}
