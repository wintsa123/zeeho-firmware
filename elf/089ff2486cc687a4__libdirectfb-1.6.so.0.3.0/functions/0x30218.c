// 功能：通过过程链接表转发对 DirectFB::IWindow_Requestor::SetCursorShape 的调用。
// 名称：SetCursorShape
// 地址：0x30218
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void __thiscall
DirectFB::IWindow_Requestor::SetCursorShape
          (IWindow_Requestor *this,__DFB_CoreSurface *param_1,DFBPoint *param_2)

{
  SetCursorShape(this,param_1,param_2);
  return;
}
