// 功能：通过过程链接表转发对 video::ServerDecoder::ServerDecoder 的调用。
// 名称：ServerDecoder
// 地址：0x12c6c
// 组件：libvideoservice.so
// 反编译器：Ghidra 12.2

void __thiscall
video::ServerDecoder::ServerDecoder(ServerDecoder *this,Notifier *param_1,MediaParam_s *param_2)

{
  ServerDecoder(this,param_1,param_2);
  return;
}
