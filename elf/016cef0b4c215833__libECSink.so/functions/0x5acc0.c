// 功能：析构 AudioSessionECReport 对象。
// 名称：~AudioSessionECReport
// 地址：0x5acc0
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

/* AudioSessionECReport::~AudioSessionECReport() */

AudioSessionECReport * __thiscall
AudioSessionECReport::~AudioSessionECReport(AudioSessionECReport *this)

{
  *(undefined ***)this = &PTR__AudioSessionECReport_00074bfc;
  ECReportEvent::~ECReportEvent((ECReportEvent *)this);
  return this;
}
