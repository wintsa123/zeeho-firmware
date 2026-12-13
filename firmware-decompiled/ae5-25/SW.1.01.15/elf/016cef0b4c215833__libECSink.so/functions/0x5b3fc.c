// 功能：构造 _Sp_counted_ptr_inplace 对象。
// 名称：_Sp_counted_ptr_inplace<OALAudioSink*>
// 地址：0x5b3fc
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

/* std::_Sp_counted_ptr_inplace<NavAudioSinkCallbacks, std::allocator<NavAudioSinkCallbacks>,
   (__gnu_cxx::_Lock_policy)2>::_Sp_counted_ptr_inplace<OALAudioSink*>(std::allocator<NavAudioSinkCallbacks>,
   OALAudioSink*&&) */

_Sp_counted_ptr_inplace<NavAudioSinkCallbacks,std::allocator<NavAudioSinkCallbacks>,(__gnu_cxx::_Lock_policy)2>
* __thiscall
std::
_Sp_counted_ptr_inplace<NavAudioSinkCallbacks,std::allocator<NavAudioSinkCallbacks>,(__gnu_cxx::_Lock_policy)2>
::_Sp_counted_ptr_inplace<OALAudioSink*>
          (_Sp_counted_ptr_inplace<NavAudioSinkCallbacks,std::allocator<NavAudioSinkCallbacks>,(__gnu_cxx::_Lock_policy)2>
           *this,allocator *param_2,type *param_3)

{
  NavAudioSinkCallbacks *pNVar1;
  OALAudioSink **ppOVar2;
  allocator aaStack_14 [8];

  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_Sp_counted_base
            ((_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)this);
  *(undefined ***)this = &PTR___Sp_counted_ptr_inplace_00074b70;
  allocator<NavAudioSinkCallbacks>::allocator(aaStack_14);
  _Impl::_Impl((_Impl *)(this + 0xc),aaStack_14);
  allocator<NavAudioSinkCallbacks>::~allocator((allocator<NavAudioSinkCallbacks> *)aaStack_14);
  pNVar1 = (NavAudioSinkCallbacks *)_M_ptr(this);
  ppOVar2 = forward<OALAudioSink*>(param_3);
  allocator_traits<std::allocator<NavAudioSinkCallbacks>>::
  construct<NavAudioSinkCallbacks,OALAudioSink*>(param_2,pNVar1,ppOVar2);
  return this;
}
