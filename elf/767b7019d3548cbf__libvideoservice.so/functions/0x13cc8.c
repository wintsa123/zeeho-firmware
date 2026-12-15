// 功能：析构 VideoDecoderService 对象。
// 名称：~VideoDecoderService
// 地址：0x13cc8
// 组件：libvideoservice.so
// 反编译器：Ghidra 12.2

/* VideoDecoderService::~VideoDecoderService() */

VideoDecoderService * __thiscall
VideoDecoderService::~VideoDecoderService(VideoDecoderService *this)

{
  *(undefined ***)this = &PTR__VideoDecoderService_00024e6c;
  TransCaller::stall();
  if (*(int **)(this + 4) != (int *)0x0) {
    (**(code **)(**(int **)(this + 4) + 4))();
  }
  return this;
}
