// 功能：通过过程链接表转发对 DirectFB::ISurface_Requestor::PreReadBuffer 的调用。
// 名称：PreReadBuffer
// 地址：0x30458
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void __thiscall
DirectFB::ISurface_Requestor::PreReadBuffer
          (ISurface_Requestor *this,__DFB_CoreSurfaceBuffer *param_1,DFBRectangle *param_2,
          __DFB_CoreSurfaceAllocation **param_3)

{
  PreReadBuffer(this,param_1,param_2,param_3);
  return;
}
