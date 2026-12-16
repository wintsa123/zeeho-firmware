// 功能：OALAudioSink：读取 ServiceType。
// 名称：getServiceType
// 地址：0x5a36c
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

/* OALAudioSink::getServiceType() */

undefined4 __thiscall OALAudioSink::getServiceType(OALAudioSink *this)

{
  return *(undefined4 *)(this + 0x18);
}
