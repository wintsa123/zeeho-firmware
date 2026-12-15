// 功能：通过过程链接表转发对 video::VideoRender::~VideoRender 的调用。
// 名称：~VideoRender
// 地址：0x130c4
// 组件：libvideofunction.so
// 反编译器：Ghidra 12.2

void __thiscall video::VideoRender::~VideoRender(VideoRender *this)

{
  ~VideoRender(this);
  return;
}
