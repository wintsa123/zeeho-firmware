// 功能：构造 __shared_count 对象。
// 名称：__shared_count<aws_tls_ctx*,void(*)(aws_tls_ctx*),void>
// 地址：0x400f9e
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::__shared_count<(__gnu_cxx::_Lock_policy)2>::__shared_count<aws_tls_ctx*, void
   (*)(aws_tls_ctx*), void>(aws_tls_ctx*, void (*)(aws_tls_ctx*)) */

__shared_count<(__gnu_cxx::_Lock_policy)2> * __thiscall
std::__shared_count<(__gnu_cxx::_Lock_policy)2>::
__shared_count<aws_tls_ctx*,void(*)(aws_tls_ctx*),void>
          (__shared_count<(__gnu_cxx::_Lock_policy)2> *this,aws_tls_ctx *param_1,
          _func_void_aws_tls_ctx_ptr *param_2)

{
  type *ptVar1;
  _func_void_aws_tls_ctx_ptr *local_24;
  aws_tls_ctx *local_20;
  __shared_count<(__gnu_cxx::_Lock_policy)2> *local_1c;

  local_24 = param_2;
  local_20 = param_1;
  local_1c = this;
  ptVar1 = move<void(*&)(aws_tls_ctx*)>((_func_void_aws_tls_ctx_ptr *)&local_24);
  __shared_count<aws_tls_ctx*,void(*)(aws_tls_ctx*),std::allocator<void>,void>
            (local_1c,local_20,*(undefined4 *)ptVar1);
  return local_1c;
}
