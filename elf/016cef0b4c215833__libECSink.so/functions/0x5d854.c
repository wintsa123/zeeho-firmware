// 功能：析构 AudioRecordCallbacks 对象。
// 名称：~AudioRecordCallbacks
// 地址：0x5d854
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

/* AudioRecordCallbacks::~AudioRecordCallbacks() */

AudioRecordCallbacks * __thiscall
AudioRecordCallbacks::~AudioRecordCallbacks(AudioRecordCallbacks *this)

{
  ~AudioRecordCallbacks(this);
  operator_delete(this);
  return this;
}
