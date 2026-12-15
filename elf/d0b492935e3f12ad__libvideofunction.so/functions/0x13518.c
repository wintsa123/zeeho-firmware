// 功能：析构 VideoRender 对象。
// 名称：~VideoRender
// 地址：0x13518
// 组件：libvideofunction.so
// 反编译器：Ghidra 12.2

/* video::VideoRender::~VideoRender() */

VideoRender * __thiscall video::VideoRender::~VideoRender(VideoRender *this)

{
  ~VideoRender(this);
  operator_delete(this,0x24);
  return this;
}
