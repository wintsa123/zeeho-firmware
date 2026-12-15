// 功能：_Sp_counted_ptr_inplace：释放受管理的资源。
// 名称：_M_dispose
// 地址：0x186b36
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::_Sp_counted_ptr_inplace<std::fstream, std::allocator<std::fstream >,
   (__gnu_cxx::_Lock_policy)2>::_M_dispose() */

void __thiscall
std::_Sp_counted_ptr_inplace<std::fstream,std::allocator<std::fstream>,(__gnu_cxx::_Lock_policy)2>::
_M_dispose(_Sp_counted_ptr_inplace<std::fstream,std::allocator<std::fstream>,(__gnu_cxx::_Lock_policy)2>
           *this)

{
  allocator *paVar1;
  fstream *pfVar2;

  paVar1 = (allocator *)_Impl::_M_alloc((_Impl *)(this + 0xc));
  pfVar2 = (fstream *)_M_ptr(this);
  allocator_traits<std::allocator<std::fstream>>::destroy<std::fstream>(paVar1,pfVar2);
  return;
}
