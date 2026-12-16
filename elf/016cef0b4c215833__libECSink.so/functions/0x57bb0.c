// 功能：析构 AudioFocusECReport 对象。
// 名称：~AudioFocusECReport
// 地址：0x57bb0
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

/* AudioFocusECReport::~AudioFocusECReport() */

AudioFocusECReport * __thiscall AudioFocusECReport::~AudioFocusECReport(AudioFocusECReport *this)

{
  ~AudioFocusECReport(this);
  operator_delete(this);
  return this;
}
