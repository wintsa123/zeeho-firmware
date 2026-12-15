// 功能：构造 shared_ptr 对象。
// 名称：shared_ptr
// 地址：0x576f6
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

/* std::shared_ptr<IMediaAudioSinkCallbacks>::shared_ptr() */

shared_ptr<IMediaAudioSinkCallbacks> * __thiscall
std::shared_ptr<IMediaAudioSinkCallbacks>::shared_ptr(shared_ptr<IMediaAudioSinkCallbacks> *this)

{
  __shared_ptr<IMediaAudioSinkCallbacks,(__gnu_cxx::_Lock_policy)2>::__shared_ptr
            ((__shared_ptr<IMediaAudioSinkCallbacks,(__gnu_cxx::_Lock_policy)2> *)this);
  return this;
}
