// 功能：析构 shared_ptr 对象。
// 名称：~shared_ptr
// 地址：0x5a3d6
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

/* std::shared_ptr<MediaAudioSinkCallbacks>::~shared_ptr() */

shared_ptr<MediaAudioSinkCallbacks> * __thiscall
std::shared_ptr<MediaAudioSinkCallbacks>::~shared_ptr(shared_ptr<MediaAudioSinkCallbacks> *this)

{
  __shared_ptr<MediaAudioSinkCallbacks,(__gnu_cxx::_Lock_policy)2>::~__shared_ptr
            ((__shared_ptr<MediaAudioSinkCallbacks,(__gnu_cxx::_Lock_policy)2> *)this);
  return this;
}
