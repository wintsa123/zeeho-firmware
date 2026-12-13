// 功能：构造 _Sp_counted_ptr_inplace 对象。
// 名称：_Sp_counted_ptr_inplace<OALAudioSink*>
// 地址：0x5b248
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

/* std::_Sp_counted_ptr_inplace<MediaAudioSinkCallbacks, std::allocator<MediaAudioSinkCallbacks>,
   (__gnu_cxx::_Lock_policy)2>::_Sp_counted_ptr_inplace<OALAudioSink*>(std::allocator<MediaAudioSinkCallbacks>,
   OALAudioSink*&&) */

_Sp_counted_ptr_inplace<MediaAudioSinkCallbacks,std::allocator<MediaAudioSinkCallbacks>,(__gnu_cxx::_Lock_policy)2>
* __thiscall
std::
_Sp_counted_ptr_inplace<MediaAudioSinkCallbacks,std::allocator<MediaAudioSinkCallbacks>,(__gnu_cxx::_Lock_policy)2>
::_Sp_counted_ptr_inplace<OALAudioSink*>
          (_Sp_counted_ptr_inplace<MediaAudioSinkCallbacks,std::allocator<MediaAudioSinkCallbacks>,(__gnu_cxx::_Lock_policy)2>
           *this,allocator *param_2,type *param_3)

{
  MediaAudioSinkCallbacks *pMVar1;
  OALAudioSink **ppOVar2;
  allocator aaStack_14 [8];

  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_Sp_counted_base
            ((_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)this);
  *(undefined ***)this = &PTR___Sp_counted_ptr_inplace_00074b8c;
  allocator<MediaAudioSinkCallbacks>::allocator(aaStack_14);
  _Impl::_Impl((_Impl *)(this + 0xc),aaStack_14);
  allocator<MediaAudioSinkCallbacks>::~allocator((allocator<MediaAudioSinkCallbacks> *)aaStack_14);
  pMVar1 = (MediaAudioSinkCallbacks *)_M_ptr(this);
  ppOVar2 = forward<OALAudioSink*>(param_3);
  allocator_traits<std::allocator<MediaAudioSinkCallbacks>>::
  construct<MediaAudioSinkCallbacks,OALAudioSink*>(param_2,pMVar1,ppOVar2);
  return this;
}
