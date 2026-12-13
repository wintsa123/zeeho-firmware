// 功能：shared_ptr：执行赋值操作。
// 名称：operator=
// 地址：0x5cc82
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

/* std::enable_if<std::is_assignable<std::__shared_ptr<IAudioRecordCallbacks,
   (__gnu_cxx::_Lock_policy)2>&, std::shared_ptr<AudioRecordCallbacks> >::value,
   std::shared_ptr<IAudioRecordCallbacks>&>::type
   std::shared_ptr<IAudioRecordCallbacks>::TEMPNAMEPLACEHOLDERVALUE(std::shared_ptr<AudioRecordCallbacks>&&)
    */

shared_ptr<IAudioRecordCallbacks> * __thiscall
std::shared_ptr<IAudioRecordCallbacks>::operator=
          (shared_ptr<IAudioRecordCallbacks> *this,shared_ptr *param_1)

{
  type *ptVar1;

  ptVar1 = move<std::shared_ptr<AudioRecordCallbacks>&>(param_1);
  __shared_ptr<IAudioRecordCallbacks,(__gnu_cxx::_Lock_policy)2>::operator=
            ((__shared_ptr<IAudioRecordCallbacks,(__gnu_cxx::_Lock_policy)2> *)this,
             (__shared_ptr *)ptVar1);
  return this;
}
