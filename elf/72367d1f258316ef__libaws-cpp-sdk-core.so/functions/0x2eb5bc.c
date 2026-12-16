// 功能：通过过程链接表转发对 std::_Sp_counted_deleter::_Impl::_Impl 的调用。
// 名称：_Impl
// 地址：0x2eb5bc
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall
std::
_Sp_counted_deleter<aws_tls_ctx*,void(*)(aws_tls_ctx*),std::allocator<void>,(__gnu_cxx::_Lock_policy)2>
::_Impl::_Impl(_Impl *this,aws_tls_ctx *param_1,_func_void_aws_tls_ctx_ptr *param_2,
              allocator *param_3)

{
  _Impl(this,param_1,param_2,param_3);
  return;
}
