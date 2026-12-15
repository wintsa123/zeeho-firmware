// 功能：构造 ServerDecoder 对象。
// 名称：ServerDecoder
// 地址：0x13280
// 组件：libvideoservice.so
// 反编译器：Ghidra 12.2

/* video::ServerDecoder::ServerDecoder(Notifier*, video::MediaParam_s*) */

ServerDecoder * __thiscall
video::ServerDecoder::ServerDecoder(ServerDecoder *this,Notifier *param_1,MediaParam_s *param_2)

{
  *(code **)this = video::VideoDecoder::VideoDecoder;
  video::VideoDecoder::VideoDecoder((VideoDecoder *)(this + 4),param_2);
  *(Notifier **)(this + 0x18) = param_1;
  *(undefined ***)this = &PTR__ServerDecoder_00024d20;
  *(undefined ***)(this + 4) = &PTR_getVersion_00024d3c;
  return this;
}
