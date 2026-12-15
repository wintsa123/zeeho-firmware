// 功能：通过过程链接表转发对 video::VideoDecoder::~VideoDecoder 的调用。
// 名称：~VideoDecoder
// 地址：0x13140
// 组件：libvideofunction.so
// 反编译器：Ghidra 12.2

void __thiscall video::VideoDecoder::~VideoDecoder(VideoDecoder *this)

{
  ~VideoDecoder(this);
  return;
}
