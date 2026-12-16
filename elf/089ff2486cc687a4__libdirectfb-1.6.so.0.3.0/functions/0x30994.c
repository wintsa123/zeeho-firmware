// 功能：通过过程链接表转发对 DirectFB::ISurface_Requestor::SetPalette 的调用。
// 名称：SetPalette
// 地址：0x30994
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void __thiscall
DirectFB::ISurface_Requestor::SetPalette(ISurface_Requestor *this,_CorePalette *param_1)

{
  SetPalette(this,param_1);
  return;
}
