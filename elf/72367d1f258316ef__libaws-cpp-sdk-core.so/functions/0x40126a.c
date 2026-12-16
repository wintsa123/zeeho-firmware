// 功能：返回 __allocated_ptr 持有的指针。
// 名称：get
// 地址：0x40126a
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::__allocated_ptr<std::allocator<std::_Sp_counted_deleter<aws_tls_ctx*, void
   (*)(aws_tls_ctx*), std::allocator<void>, (__gnu_cxx::_Lock_policy)2> > >::get() */

_Sp_counted_deleter * __thiscall
std::
__allocated_ptr<std::allocator<std::_Sp_counted_deleter<aws_tls_ctx*,void(*)(aws_tls_ctx*),std::allocator<void>,(__gnu_cxx::_Lock_policy)2>>>
::get(__allocated_ptr<std::allocator<std::_Sp_counted_deleter<aws_tls_ctx*,void(*)(aws_tls_ctx*),std::allocator<void>,(__gnu_cxx::_Lock_policy)2>>>
      *this)

{
  _Sp_counted_deleter *p_Var1;

  p_Var1 = __to_address<std::_Sp_counted_deleter<aws_tls_ctx*,void(*)(aws_tls_ctx*),std::allocator<void>,(__gnu_cxx::_Lock_policy)2>>
                     (*(_Sp_counted_deleter **)(this + 4));
  return p_Var1;
}
