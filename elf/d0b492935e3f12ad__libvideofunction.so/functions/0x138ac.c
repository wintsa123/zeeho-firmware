// 功能：析构 VideoUiRender 对象。
// 名称：~VideoUiRender
// 地址：0x138ac
// 组件：libvideofunction.so
// 反编译器：Ghidra 12.2

/* video::VideoUiRender::~VideoUiRender() */

VideoUiRender * __thiscall video::VideoUiRender::~VideoUiRender(VideoUiRender *this)

{
  ZepRender *this_00;
  Mutex *this_01;

  *(undefined ***)this = &PTR_getFrameShareBuffer_00026e80;
  LogPrint("<1>[video][%s %s %s %d] INF: ","","VideoUiRender.cpp","~VideoUiRender",0x38,"%s\n",
           &DAT_00015a64);
  LogPrint("<1>[video][%s %s %s %d] INF: ","","VideoUiRender.cpp","~VideoUiRender",0x39,"%s 0x%x\n",
           &DAT_00015858,this);
  XOSAL::Mutex::lock();
  this_00 = *(ZepRender **)(this + 4);
  if (this_00 != (ZepRender *)0x0) {
    ZepRender::~ZepRender(this_00);
    operator_delete(this_00,0x30);
    *(undefined4 *)(this + 4) = 0;
  }
  *(undefined4 *)(this + 8) = 0;
  *(undefined4 *)(this + 0xc) = 0;
  XOSAL::Mutex::unlock();
  this_01 = *(Mutex **)(this + 0x10);
  if (this_01 != (Mutex *)0x0) {
    XOSAL::Mutex::~Mutex(this_01);
    operator_delete(this_01,4);
  }
  *(undefined4 *)(this + 0x10) = 0;
  LogPrint("<1>[video][%s %s %s %d] INF: ","","VideoUiRender.cpp","~VideoUiRender",0x44,"%s\n",
           &DAT_00015a6c);
  return this;
}
