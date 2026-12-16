// 功能：通过过程链接表转发对 DirectFB::ISurface_Requestor::PreWriteBuffer 的调用。
// 名称：PreWriteBuffer
// 地址：0x30ac0
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void __thiscall
DirectFB::ISurface_Requestor::PreWriteBuffer
          (ISurface_Requestor *this,__DFB_CoreSurfaceBuffer *param_1,DFBRectangle *param_2,
          __DFB_CoreSurfaceAllocation **param_3)

{
  PreWriteBuffer(this,param_1,param_2,param_3);
  return;
}
