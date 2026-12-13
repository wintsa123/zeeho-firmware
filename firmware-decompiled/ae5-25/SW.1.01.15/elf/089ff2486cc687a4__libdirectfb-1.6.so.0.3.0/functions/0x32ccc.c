// 功能：通过过程链接表转发对 DirectFB::IWindowStack_Requestor::CursorSetShape 的调用。
// 名称：CursorSetShape
// 地址：0x32ccc
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void __thiscall
DirectFB::IWindowStack_Requestor::CursorSetShape
          (IWindowStack_Requestor *this,__DFB_CoreSurface *param_1,DFBPoint *param_2)

{
  CursorSetShape(this,param_1,param_2);
  return;
}
