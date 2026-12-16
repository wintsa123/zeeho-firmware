// 功能：通过过程链接表转发对 std::swap 的调用。
// 名称：swap<IAudioRecordCallbacks*>
// 地址：0x4d5e8
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void std::swap<IAudioRecordCallbacks*>
               (IAudioRecordCallbacks **param_1,IAudioRecordCallbacks **param_2)

{
  swap<IAudioRecordCallbacks*>(param_1,param_2);
  return;
}
