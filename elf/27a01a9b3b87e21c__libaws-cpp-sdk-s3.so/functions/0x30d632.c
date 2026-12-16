// 功能：_Sp_counted_ptr_inplace：释放受管理的资源。
// 名称：_M_dispose
// 地址：0x30d632
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* std::_Sp_counted_ptr_inplace<std::mutex, std::allocator<std::mutex>,
   (__gnu_cxx::_Lock_policy)2>::_M_dispose() */

void __thiscall
std::_Sp_counted_ptr_inplace<std::mutex,std::allocator<std::mutex>,(__gnu_cxx::_Lock_policy)2>::
_M_dispose(_Sp_counted_ptr_inplace<std::mutex,std::allocator<std::mutex>,(__gnu_cxx::_Lock_policy)2>
           *this)

{
  allocator *paVar1;
  mutex *pmVar2;

  paVar1 = (allocator *)_Impl::_M_alloc((_Impl *)(this + 0xc));
  pmVar2 = (mutex *)_M_ptr(this);
  allocator_traits<std::allocator<std::mutex>>::destroy<std::mutex>(paVar1,pmVar2);
  return;
}
