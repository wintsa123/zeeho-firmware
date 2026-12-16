// 功能：构造 _Impl 对象。
// 名称：_Impl
// 地址：0x4013c4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::_Sp_counted_deleter<aws_tls_ctx*, void (*)(aws_tls_ctx*), std::allocator<void>,
   (__gnu_cxx::_Lock_policy)2>::_Impl::_Impl(aws_tls_ctx*, void (*)(aws_tls_ctx*),
   std::allocator<void> const&) */

allocator * __thiscall
std::
_Sp_counted_deleter<aws_tls_ctx*,void(*)(aws_tls_ctx*),std::allocator<void>,(__gnu_cxx::_Lock_policy)2>
::_Impl::_Impl(_Impl *this,aws_tls_ctx *param_1,_func_void_aws_tls_ctx_ptr *param_2,
              allocator *param_3)

{
  type *ptVar1;
  _func_void_aws_tls_ctx_ptr *local_1c;
  aws_tls_ctx *local_18;
  _Impl *local_14;

  local_1c = param_2;
  local_18 = param_1;
  local_14 = this;
  ptVar1 = move<void(*&)(aws_tls_ctx*)>((_func_void_aws_tls_ctx_ptr *)&local_1c);
  _Sp_ebo_helper<0,void(*)(aws_tls_ctx*),false>::_Sp_ebo_helper
            ((_Sp_ebo_helper<0,void(*)(aws_tls_ctx*),false> *)this,
             (_func_void_aws_tls_ctx_ptr *)ptVar1);
  _Sp_ebo_helper<1,std::allocator<void>,true>::_Sp_ebo_helper((allocator *)local_14);
  *(aws_tls_ctx **)(local_14 + 4) = local_18;
  return (allocator *)local_14;
}
