// 功能：析构 VideoSessionECReport 对象。
// 名称：~VideoSessionECReport
// 地址：0x56030
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

/* VideoSessionECReport::~VideoSessionECReport() */

VideoSessionECReport * __thiscall
VideoSessionECReport::~VideoSessionECReport(VideoSessionECReport *this)

{
  *(undefined ***)this = &PTR__VideoSessionECReport_000747c4;
  ECReportEvent::~ECReportEvent((ECReportEvent *)this);
  return this;
}
