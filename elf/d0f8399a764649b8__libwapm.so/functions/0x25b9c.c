// 功能：通过过程链接表转发对 webrtc::TraceImpl::AddMessage 的调用。
// 名称：AddMessage
// 地址：0x25b9c
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

void __thiscall
webrtc::TraceImpl::AddMessage(TraceImpl *this,char *param_1,char *param_2,ushort param_3)

{
  AddMessage(this,param_1,param_2,param_3);
  return;
}
