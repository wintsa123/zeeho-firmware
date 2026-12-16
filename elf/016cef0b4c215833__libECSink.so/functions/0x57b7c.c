// 功能：析构 AudioFocusECReport 对象。
// 名称：~AudioFocusECReport
// 地址：0x57b7c
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

/* AudioFocusECReport::~AudioFocusECReport() */

AudioFocusECReport * __thiscall AudioFocusECReport::~AudioFocusECReport(AudioFocusECReport *this)

{
  *(undefined ***)this = &PTR__AudioFocusECReport_000749b8;
  ECReportEvent::~ECReportEvent((ECReportEvent *)this);
  return this;
}
