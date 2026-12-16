// 功能：析构 VideoSinkCallbacks 对象。
// 名称：~VideoSinkCallbacks
// 地址：0x56774
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

/* VideoSinkCallbacks::~VideoSinkCallbacks() */

VideoSinkCallbacks * __thiscall VideoSinkCallbacks::~VideoSinkCallbacks(VideoSinkCallbacks *this)

{
  ~VideoSinkCallbacks(this);
  operator_delete(this);
  return this;
}
