// 功能：返回表达式 *(int *)(this + 8) != 0 的值。
// 名称：init
// 地址：0x5c576
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

/* OALAudioSource::init() */

bool __thiscall OALAudioSource::init(OALAudioSource *this)

{
  return *(int *)(this + 8) != 0;
}
