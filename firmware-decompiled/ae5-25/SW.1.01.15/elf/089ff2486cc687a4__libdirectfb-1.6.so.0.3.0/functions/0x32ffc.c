// 功能：通过过程链接表转发对 DirectFB::IWindow_Requestor::GetSurface 的调用。
// 名称：GetSurface
// 地址：0x32ffc
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void __thiscall
DirectFB::IWindow_Requestor::GetSurface(IWindow_Requestor *this,__DFB_CoreSurface **param_1)

{
  GetSurface(this,param_1);
  return;
}
