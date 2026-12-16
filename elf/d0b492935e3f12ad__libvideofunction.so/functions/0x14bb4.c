// 功能：析构 VideoDecoder 对象。
// 名称：~VideoDecoder
// 地址：0x14bb4
// 组件：libvideofunction.so
// 反编译器：Ghidra 12.2

/* video::VideoDecoder::~VideoDecoder() */

VideoDecoder * __thiscall video::VideoDecoder::~VideoDecoder(VideoDecoder *this)

{
  *(undefined ***)this = &PTR_getVersion_00026eb0;
  LogPrint("<1>[video][%s %s %s %d] INF: ","","VideoDecoder.cpp","~VideoDecoder",0x38,"+.\n");
  close(this);
  XOSAL::Mutex::~Mutex((Mutex *)(this + 0x10));
  return this;
}
