// 功能：通过过程链接表转发对 DirectFB::ISurface_Requestor::CreateClient 的调用。
// 名称：CreateClient
// 地址：0x31114
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void __thiscall
DirectFB::ISurface_Requestor::CreateClient
          (ISurface_Requestor *this,__DFB_CoreSurfaceClient **param_1)

{
  CreateClient(this,param_1);
  return;
}
