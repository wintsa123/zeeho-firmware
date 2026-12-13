// 功能：shared_ptr：执行赋值操作。
// 名称：operator=
// 地址：0x4fa86
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

/* std::shared_ptr<IMediaAudioSinkCallbacks>::TEMPNAMEPLACEHOLDERVALUE(std::shared_ptr<IMediaAudioSinkCallbacks>
   const&) */

shared_ptr<IMediaAudioSinkCallbacks> * __thiscall
std::shared_ptr<IMediaAudioSinkCallbacks>::operator=
          (shared_ptr<IMediaAudioSinkCallbacks> *this,shared_ptr *param_1)

{
  __shared_ptr<IMediaAudioSinkCallbacks,(__gnu_cxx::_Lock_policy)2>::operator=
            ((__shared_ptr<IMediaAudioSinkCallbacks,(__gnu_cxx::_Lock_policy)2> *)this,
             (__shared_ptr *)param_1);
  return this;
}
