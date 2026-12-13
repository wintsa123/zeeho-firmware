// 功能：构造 VideoFocusECReport 对象。
// 名称：VideoFocusECReport
// 地址：0x57314
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

/* VideoFocusECReport::VideoFocusECReport(int) */

VideoFocusECReport * __thiscall
VideoFocusECReport::VideoFocusECReport(VideoFocusECReport *this,int param_1)

{
  ECReportEvent::ECReportEvent((ECReportEvent *)this);
  *(undefined ***)this = &PTR__VideoFocusECReport_000749cc;
  *(int *)(this + 4) = param_1;
  return this;
}
