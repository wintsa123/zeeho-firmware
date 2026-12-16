// 功能：shared_ptr：执行赋值操作。
// 名称：operator=
// 地址：0x55496
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

/* std::enable_if<std::is_assignable<std::__shared_ptr<IVideoSinkCallbacks,
   (__gnu_cxx::_Lock_policy)2>&, std::shared_ptr<VideoSinkCallbacks> >::value,
   std::shared_ptr<IVideoSinkCallbacks>&>::type
   std::shared_ptr<IVideoSinkCallbacks>::TEMPNAMEPLACEHOLDERVALUE(std::shared_ptr<VideoSinkCallbacks>&&)
    */

shared_ptr<IVideoSinkCallbacks> * __thiscall
std::shared_ptr<IVideoSinkCallbacks>::operator=
          (shared_ptr<IVideoSinkCallbacks> *this,shared_ptr *param_1)

{
  type *ptVar1;

  ptVar1 = move<std::shared_ptr<VideoSinkCallbacks>&>(param_1);
  __shared_ptr<IVideoSinkCallbacks,(__gnu_cxx::_Lock_policy)2>::operator=
            ((__shared_ptr<IVideoSinkCallbacks,(__gnu_cxx::_Lock_policy)2> *)this,
             (__shared_ptr *)ptVar1);
  return this;
}
