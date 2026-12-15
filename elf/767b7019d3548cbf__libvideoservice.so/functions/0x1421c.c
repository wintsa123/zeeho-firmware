// 功能：构造 VideoUiRenderService 对象。
// 名称：VideoUiRenderService
// 地址：0x1421c
// 组件：libvideoservice.so
// 反编译器：Ghidra 12.2

/* VideoUiRenderService::VideoUiRenderService() */

VideoUiRenderService * __thiscall
VideoUiRenderService::VideoUiRenderService(VideoUiRenderService *this)

{
  TransCaller *this_00;

  *(undefined ***)this = &PTR__VideoUiRenderService_00024ebc;
  video::VideoUiRender::init();
  this_00 = operator_new(0x24);
  TransCaller::TransCaller(this_00,(CalleeService *)this,-1,-1);
  *(TransCaller **)(this + 4) = this_00;
  TransCaller::run();
  return this;
}
