// 功能：构造 shared_ptr 对象。
// 名称：shared_ptr<std::allocator<AudioRecordCallbacks>,OALAudioSource*>
// 地址：0x5cf0c
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

/* std::shared_ptr<AudioRecordCallbacks>::shared_ptr<std::allocator<AudioRecordCallbacks>,
   OALAudioSource*>(std::_Sp_alloc_shared_tag<std::allocator<AudioRecordCallbacks> >,
   OALAudioSource*&&) */

shared_ptr<AudioRecordCallbacks> * __thiscall
std::shared_ptr<AudioRecordCallbacks>::
shared_ptr<std::allocator<AudioRecordCallbacks>,OALAudioSource*>
          (shared_ptr<AudioRecordCallbacks> *this,undefined4 param_2,type *param_3)

{
  OALAudioSource **ppOVar1;

  ppOVar1 = forward<OALAudioSource*>(param_3);
  __shared_ptr<AudioRecordCallbacks,(__gnu_cxx::_Lock_policy)2>::
  __shared_ptr<std::allocator<AudioRecordCallbacks>,OALAudioSource*>
            ((__shared_ptr<AudioRecordCallbacks,(__gnu_cxx::_Lock_policy)2> *)this,param_2,ppOVar1);
  return this;
}
