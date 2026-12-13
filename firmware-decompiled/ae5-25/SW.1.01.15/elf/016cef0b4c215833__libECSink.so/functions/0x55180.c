// 功能：构造 VideoSessionECReport 对象。
// 名称：VideoSessionECReport
// 地址：0x55180
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

/* VideoSessionECReport::VideoSessionECReport(int) */

VideoSessionECReport * __thiscall
VideoSessionECReport::VideoSessionECReport(VideoSessionECReport *this,int param_1)

{
  ECReportEvent::ECReportEvent((ECReportEvent *)this);
  *(undefined ***)this = &PTR__VideoSessionECReport_000747c4;
  *(int *)(this + 4) = param_1;
  return this;
}
