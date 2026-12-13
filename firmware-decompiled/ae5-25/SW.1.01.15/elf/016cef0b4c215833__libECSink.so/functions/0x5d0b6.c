// 功能：构造 __shared_ptr 对象。
// 名称：__shared_ptr<std::allocator<AudioRecordCallbacks>,OALAudioSource*>
// 地址：0x5d0b6
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

/* std::__shared_ptr<AudioRecordCallbacks,
   (__gnu_cxx::_Lock_policy)2>::__shared_ptr<std::allocator<AudioRecordCallbacks>,
   OALAudioSource*>(std::_Sp_alloc_shared_tag<std::allocator<AudioRecordCallbacks> >,
   OALAudioSource*&&) */

__shared_ptr<AudioRecordCallbacks,(__gnu_cxx::_Lock_policy)2> * __thiscall
std::__shared_ptr<AudioRecordCallbacks,(__gnu_cxx::_Lock_policy)2>::
__shared_ptr<std::allocator<AudioRecordCallbacks>,OALAudioSource*>
          (__shared_ptr<AudioRecordCallbacks,(__gnu_cxx::_Lock_policy)2> *this,undefined4 param_2,
          type *param_3)

{
  OALAudioSource **ppOVar1;

  *(undefined4 *)this = 0;
  ppOVar1 = forward<OALAudioSource*>(param_3);
  __shared_count<(__gnu_cxx::_Lock_policy)2>::
  __shared_count<AudioRecordCallbacks,std::allocator<AudioRecordCallbacks>,OALAudioSource*>
            ((__shared_count<(__gnu_cxx::_Lock_policy)2> *)(this + 4),this,param_2,ppOVar1);
  _M_enable_shared_from_this_with<AudioRecordCallbacks,AudioRecordCallbacks>
            ((AudioRecordCallbacks *)this);
  return this;
}
