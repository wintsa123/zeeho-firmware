// 功能：通过过程链接表转发对 IAudioRecordCallbacks::~IAudioRecordCallbacks 的调用。
// 名称：~IAudioRecordCallbacks
// 地址：0x4b56c
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

void __thiscall IAudioRecordCallbacks::~IAudioRecordCallbacks(IAudioRecordCallbacks *this)

{
  ~IAudioRecordCallbacks(this);
  return;
}
