// 功能：_Sp_counted_ptr_inplace：释放受管理的资源。
// 名称：_M_dispose
// 地址：0x361d76
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::_Sp_counted_ptr_inplace<DefaultMD5Factory, std::allocator<DefaultMD5Factory>,
   (__gnu_cxx::_Lock_policy)2>::_M_dispose() */

void __thiscall
std::
_Sp_counted_ptr_inplace<DefaultMD5Factory,std::allocator<DefaultMD5Factory>,(__gnu_cxx::_Lock_policy)2>
::_M_dispose(_Sp_counted_ptr_inplace<DefaultMD5Factory,std::allocator<DefaultMD5Factory>,(__gnu_cxx::_Lock_policy)2>
             *this)

{
  allocator *paVar1;
  DefaultMD5Factory *pDVar2;

  paVar1 = (allocator *)_Impl::_M_alloc((_Impl *)(this + 0xc));
  pDVar2 = (DefaultMD5Factory *)_M_ptr(this);
  allocator_traits<std::allocator<DefaultMD5Factory>>::destroy<DefaultMD5Factory>(paVar1,pDVar2);
  return;
}
