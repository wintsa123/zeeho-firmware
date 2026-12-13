// 功能：析构 VideoFocusECReport 对象。
// 名称：~VideoFocusECReport
// 地址：0x57b08
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

/* VideoFocusECReport::~VideoFocusECReport() */

VideoFocusECReport * __thiscall VideoFocusECReport::~VideoFocusECReport(VideoFocusECReport *this)

{
  ~VideoFocusECReport(this);
  operator_delete(this);
  return this;
}
