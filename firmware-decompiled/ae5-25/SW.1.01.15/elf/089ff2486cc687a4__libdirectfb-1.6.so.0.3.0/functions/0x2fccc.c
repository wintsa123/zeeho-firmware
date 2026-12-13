// 功能：通过过程链接表转发对 DirectFB::ISurface_Requestor::GetPalette 的调用。
// 名称：GetPalette
// 地址：0x2fccc
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void __thiscall
DirectFB::ISurface_Requestor::GetPalette(ISurface_Requestor *this,_CorePalette **param_1)

{
  GetPalette(this,param_1);
  return;
}
