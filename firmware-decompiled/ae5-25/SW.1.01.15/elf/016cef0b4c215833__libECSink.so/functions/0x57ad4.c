// 功能：析构 VideoFocusECReport 对象。
// 名称：~VideoFocusECReport
// 地址：0x57ad4
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

/* VideoFocusECReport::~VideoFocusECReport() */

VideoFocusECReport * __thiscall VideoFocusECReport::~VideoFocusECReport(VideoFocusECReport *this)

{
  *(undefined ***)this = &PTR__VideoFocusECReport_000749cc;
  ECReportEvent::~ECReportEvent((ECReportEvent *)this);
  return this;
}
