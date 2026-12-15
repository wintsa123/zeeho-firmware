// 功能：_Sp_counted_ptr_inplace：释放受管理的资源。
// 名称：_M_dispose
// 地址：0x5bb2a
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

/* std::_Sp_counted_ptr_inplace<NavAudioSinkCallbacks, std::allocator<NavAudioSinkCallbacks>,
   (__gnu_cxx::_Lock_policy)2>::_M_dispose() */

void __thiscall
std::
_Sp_counted_ptr_inplace<NavAudioSinkCallbacks,std::allocator<NavAudioSinkCallbacks>,(__gnu_cxx::_Lock_policy)2>
::_M_dispose(_Sp_counted_ptr_inplace<NavAudioSinkCallbacks,std::allocator<NavAudioSinkCallbacks>,(__gnu_cxx::_Lock_policy)2>
             *this)

{
  allocator *paVar1;
  NavAudioSinkCallbacks *pNVar2;

  paVar1 = (allocator *)_Impl::_M_alloc((_Impl *)(this + 0xc));
  pNVar2 = (NavAudioSinkCallbacks *)_M_ptr(this);
  allocator_traits<std::allocator<NavAudioSinkCallbacks>>::destroy<NavAudioSinkCallbacks>
            (paVar1,pNVar2);
  return;
}
