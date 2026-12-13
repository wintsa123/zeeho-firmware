// 功能：通过过程链接表转发对 DirectFB::IScreen_Requestor::GetScreenSize 的调用。
// 名称：GetScreenSize
// 地址：0x338b0
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void __thiscall
DirectFB::IScreen_Requestor::GetScreenSize(IScreen_Requestor *this,DFBDimension *param_1)

{
  GetScreenSize(this,param_1);
  return;
}
