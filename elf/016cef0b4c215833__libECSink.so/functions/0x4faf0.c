// 功能：shared_ptr：执行赋值操作。
// 名称：operator=
// 地址：0x4faf0
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

/* std::shared_ptr<INavAudioSinkCallbacks>::TEMPNAMEPLACEHOLDERVALUE(std::shared_ptr<INavAudioSinkCallbacks>
   const&) */

shared_ptr<INavAudioSinkCallbacks> * __thiscall
std::shared_ptr<INavAudioSinkCallbacks>::operator=
          (shared_ptr<INavAudioSinkCallbacks> *this,shared_ptr *param_1)

{
  __shared_ptr<INavAudioSinkCallbacks,(__gnu_cxx::_Lock_policy)2>::operator=
            ((__shared_ptr<INavAudioSinkCallbacks,(__gnu_cxx::_Lock_policy)2> *)this,
             (__shared_ptr *)param_1);
  return this;
}
