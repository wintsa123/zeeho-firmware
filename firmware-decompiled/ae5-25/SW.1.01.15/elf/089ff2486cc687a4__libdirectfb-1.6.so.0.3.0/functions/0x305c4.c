// 功能：通过过程链接表转发对 DirectFB::ISurfaceClient_Requestor::FrameAck 的调用。
// 名称：FrameAck
// 地址：0x305c4
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void __thiscall
DirectFB::ISurfaceClient_Requestor::FrameAck(ISurfaceClient_Requestor *this,uint param_1)

{
  FrameAck(this,param_1);
  return;
}
