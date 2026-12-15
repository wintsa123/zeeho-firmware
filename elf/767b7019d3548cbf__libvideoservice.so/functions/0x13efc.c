// 功能：析构 VideoRenderService 对象。
// 名称：~VideoRenderService
// 地址：0x13efc
// 组件：libvideoservice.so
// 反编译器：Ghidra 12.2

/* VideoRenderService::~VideoRenderService() */

VideoRenderService * __thiscall VideoRenderService::~VideoRenderService(VideoRenderService *this)

{
  ~VideoRenderService(this);
  operator_delete(this,8);
  return this;
}
