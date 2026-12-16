// 功能：析构 ServerDecoder 对象。
// 名称：~ServerDecoder
// 地址：0x12f38
// 组件：libvideoservice.so
// 反编译器：Ghidra 12.2

/* video::ServerDecoder::~ServerDecoder() */

ServerDecoder * __thiscall video::ServerDecoder::~ServerDecoder(ServerDecoder *this)

{
  *(undefined4 *)(this + 0x18) = 0;
  *(undefined ***)this = &PTR__ServerDecoder_00024d20;
  *(undefined ***)(this + 4) = &PTR_getVersion_00024d3c;
  video::VideoDecoder::~VideoDecoder((VideoDecoder *)(this + 4));
  return this;
}
