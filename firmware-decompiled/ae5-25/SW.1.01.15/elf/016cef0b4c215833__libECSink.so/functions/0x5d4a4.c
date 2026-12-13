// 功能：构造 _Sp_counted_ptr_inplace 对象。
// 名称：_Sp_counted_ptr_inplace<OALAudioSource*>
// 地址：0x5d4a4
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

/* std::_Sp_counted_ptr_inplace<AudioRecordCallbacks, std::allocator<AudioRecordCallbacks>,
   (__gnu_cxx::_Lock_policy)2>::_Sp_counted_ptr_inplace<OALAudioSource*>(std::allocator<AudioRecordCallbacks>,
   OALAudioSource*&&) */

_Sp_counted_ptr_inplace<AudioRecordCallbacks,std::allocator<AudioRecordCallbacks>,(__gnu_cxx::_Lock_policy)2>
* __thiscall
std::
_Sp_counted_ptr_inplace<AudioRecordCallbacks,std::allocator<AudioRecordCallbacks>,(__gnu_cxx::_Lock_policy)2>
::_Sp_counted_ptr_inplace<OALAudioSource*>
          (_Sp_counted_ptr_inplace<AudioRecordCallbacks,std::allocator<AudioRecordCallbacks>,(__gnu_cxx::_Lock_policy)2>
           *this,allocator *param_2,type *param_3)

{
  AudioRecordCallbacks *pAVar1;
  OALAudioSource **ppOVar2;
  allocator aaStack_14 [8];

  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_Sp_counted_base
            ((_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)this);
  *(undefined ***)this = &PTR___Sp_counted_ptr_inplace_00074d5c;
  allocator<AudioRecordCallbacks>::allocator(aaStack_14);
  _Impl::_Impl((_Impl *)(this + 0xc),aaStack_14);
  allocator<AudioRecordCallbacks>::~allocator((allocator<AudioRecordCallbacks> *)aaStack_14);
  pAVar1 = (AudioRecordCallbacks *)_M_ptr(this);
  ppOVar2 = forward<OALAudioSource*>(param_3);
  allocator_traits<std::allocator<AudioRecordCallbacks>>::
  construct<AudioRecordCallbacks,OALAudioSource*>(param_2,pAVar1,ppOVar2);
  return this;
}
