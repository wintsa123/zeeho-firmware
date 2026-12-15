// 功能：构造 __allocated_ptr 对象。
// 名称：__allocated_ptr
// 地址：0x401368
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::__allocated_ptr<std::allocator<std::_Sp_counted_deleter<aws_tls_ctx*, void
   (*)(aws_tls_ctx*), std::allocator<void>, (__gnu_cxx::_Lock_policy)2> >
   >::__allocated_ptr(std::allocator<std::_Sp_counted_deleter<aws_tls_ctx*, void (*)(aws_tls_ctx*),
   std::allocator<void>, (__gnu_cxx::_Lock_policy)2> >&, std::_Sp_counted_deleter<aws_tls_ctx*, void
   (*)(aws_tls_ctx*), std::allocator<void>, (__gnu_cxx::_Lock_policy)2>*) */

__allocated_ptr<std::allocator<std::_Sp_counted_deleter<aws_tls_ctx*,void(*)(aws_tls_ctx*),std::allocator<void>,(__gnu_cxx::_Lock_policy)2>>>
* __thiscall
std::
__allocated_ptr<std::allocator<std::_Sp_counted_deleter<aws_tls_ctx*,void(*)(aws_tls_ctx*),std::allocator<void>,(__gnu_cxx::_Lock_policy)2>>>
::__allocated_ptr(__allocated_ptr<std::allocator<std::_Sp_counted_deleter<aws_tls_ctx*,void(*)(aws_tls_ctx*),std::allocator<void>,(__gnu_cxx::_Lock_policy)2>>>
                  *this,allocator *param_1,_Sp_counted_deleter *param_2)

{
  allocator *paVar1;

  paVar1 = __addressof<std::allocator<std::_Sp_counted_deleter<aws_tls_ctx*,void(*)(aws_tls_ctx*),std::allocator<void>,(__gnu_cxx::_Lock_policy)2>>>
                     (param_1);
  *(allocator **)this = paVar1;
  *(_Sp_counted_deleter **)(this + 4) = param_2;
  return this;
}
