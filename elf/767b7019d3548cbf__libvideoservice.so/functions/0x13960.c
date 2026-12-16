// 功能：析构 ServerUiRender 对象。
// 名称：~ServerUiRender
// 地址：0x13960
// 组件：libvideoservice.so
// 反编译器：Ghidra 12.2

/* video::ServerUiRender::~ServerUiRender() */

ServerUiRender * __thiscall video::ServerUiRender::~ServerUiRender(ServerUiRender *this)

{
  *(undefined ***)this = &PTR_getFrameShareBuffer_00024e1c;
  video::VideoUiRender::~VideoUiRender((VideoUiRender *)this);
  return this;
}
