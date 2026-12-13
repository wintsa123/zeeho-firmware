// 功能：析构 IAudioRecordCallbacks 对象。
// 名称：~IAudioRecordCallbacks
// 地址：0x5c950
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

/* IAudioRecordCallbacks::~IAudioRecordCallbacks() */

IAudioRecordCallbacks * __thiscall
IAudioRecordCallbacks::~IAudioRecordCallbacks(IAudioRecordCallbacks *this)

{
  *(undefined **)this = &DAT_00074db0;
  return this;
}
