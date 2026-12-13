// 功能：通过过程链接表转发对 DirectFB::ISurface_Requestor::SetConfig 的调用。
// 名称：SetConfig
// 地址：0x32d94
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void __thiscall
DirectFB::ISurface_Requestor::SetConfig(ISurface_Requestor *this,CoreSurfaceConfig *param_1)

{
  SetConfig(this,param_1);
  return;
}
