// 功能：构造 AudioSessionECReport 对象。
// 名称：AudioSessionECReport
// 地址：0x5a15c
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

/* AudioSessionECReport::AudioSessionECReport(unsigned int, int) */

AudioSessionECReport * __thiscall
AudioSessionECReport::AudioSessionECReport(AudioSessionECReport *this,uint param_1,int param_2)

{
  ECReportEvent::ECReportEvent((ECReportEvent *)this);
  *(undefined ***)this = &PTR__AudioSessionECReport_00074bfc;
  *(uint *)(this + 4) = param_1;
  *(int *)(this + 8) = param_2;
  return this;
}
