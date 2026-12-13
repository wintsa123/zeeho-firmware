// 功能：构造 AudioFocusECReport 对象。
// 名称：AudioFocusECReport
// 地址：0x573b8
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

/* AudioFocusECReport::AudioFocusECReport(int) */

AudioFocusECReport * __thiscall
AudioFocusECReport::AudioFocusECReport(AudioFocusECReport *this,int param_1)

{
  ECReportEvent::ECReportEvent((ECReportEvent *)this);
  *(undefined ***)this = &PTR__AudioFocusECReport_000749b8;
  *(int *)(this + 4) = param_1;
  return this;
}
