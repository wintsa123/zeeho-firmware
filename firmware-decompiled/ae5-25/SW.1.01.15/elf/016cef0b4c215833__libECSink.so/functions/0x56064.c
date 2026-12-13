// 功能：析构 VideoSessionECReport 对象。
// 名称：~VideoSessionECReport
// 地址：0x56064
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

/* VideoSessionECReport::~VideoSessionECReport() */

VideoSessionECReport * __thiscall
VideoSessionECReport::~VideoSessionECReport(VideoSessionECReport *this)

{
  ~VideoSessionECReport(this);
  operator_delete(this);
  return this;
}
