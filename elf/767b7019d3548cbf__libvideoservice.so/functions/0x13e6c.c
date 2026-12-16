// 功能：构造 VideoDecoderService 对象。
// 名称：VideoDecoderService
// 地址：0x13e6c
// 组件：libvideoservice.so
// 反编译器：Ghidra 12.2

/* VideoDecoderService::VideoDecoderService(Notifier*) */

VideoDecoderService * __thiscall
VideoDecoderService::VideoDecoderService(VideoDecoderService *this,Notifier *param_1)

{
  TransCaller *this_00;

  *(undefined ***)this = &PTR__VideoDecoderService_00024e6c;
  video::VideoDecoder::init();
  this_00 = operator_new(0x24);
  TransCaller::TransCaller(this_00,(CalleeService *)this,-1,-1);
  *(TransCaller **)(this + 4) = this_00;
  TransCaller::run();
  return this;
}
