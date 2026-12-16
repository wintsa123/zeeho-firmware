// 功能：_Sp_counted_deleter：释放受管理的资源。
// 名称：_M_dispose
// 地址：0x3e59c6
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::_Sp_counted_deleter<Aws::Auth::DefaultAuthSignerProvider*,
   Aws::Deleter<Aws::Auth::DefaultAuthSignerProvider>, std::allocator<void>,
   (__gnu_cxx::_Lock_policy)2>::_M_dispose() */

void __thiscall
std::
_Sp_counted_deleter<Aws::Auth::DefaultAuthSignerProvider*,Aws::Deleter<Aws::Auth::DefaultAuthSignerProvider>,std::allocator<void>,(__gnu_cxx::_Lock_policy)2>
::_M_dispose(_Sp_counted_deleter<Aws::Auth::DefaultAuthSignerProvider*,Aws::Deleter<Aws::Auth::DefaultAuthSignerProvider>,std::allocator<void>,(__gnu_cxx::_Lock_policy)2>
             *this)

{
  Deleter<Aws::Auth::DefaultAuthSignerProvider> *this_00;

  this_00 = (Deleter<Aws::Auth::DefaultAuthSignerProvider> *)_Impl::_M_del((_Impl *)(this + 0xc));
  Aws::Deleter<Aws::Auth::DefaultAuthSignerProvider>::operator()
            (this_00,*(DefaultAuthSignerProvider **)(this + 0xc));
  return;
}
