// 功能：构造 TlsContext 对象。
// 名称：TlsContext
// 地址：0x4007f8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Crt::Io::TlsContext::TlsContext(Aws::Crt::Io::TlsContextOptions&, Aws::Crt::Io::TlsMode,
   aws_allocator*) */

TlsContext * __thiscall
Aws::Crt::Io::TlsContext::TlsContext(TlsContext *this,int param_1,int param_3,undefined4 param_4)

{
  bool bVar1;
  aws_tls_ctx *paVar2;
  undefined4 uVar3;

  std::shared_ptr<aws_tls_ctx>::shared_ptr((_func_decltype_nullptr *)this);
  *(undefined4 *)(this + 8) = 0;
  if (param_3 == 0) {
    paVar2 = (aws_tls_ctx *)aws_tls_client_ctx_new(param_4,param_1 + 4);
    if (paVar2 != (aws_tls_ctx *)0x0) {
      std::__shared_ptr<aws_tls_ctx,(__gnu_cxx::_Lock_policy)2>::
      reset<aws_tls_ctx,void(*)(aws_tls_ctx*)>
                ((__shared_ptr<aws_tls_ctx,(__gnu_cxx::_Lock_policy)2> *)this,paVar2,
                 aws_tls_ctx_release);
    }
  }
  else {
    paVar2 = (aws_tls_ctx *)aws_tls_server_ctx_new(param_4,param_1 + 4);
    if (paVar2 != (aws_tls_ctx *)0x0) {
      std::__shared_ptr<aws_tls_ctx,(__gnu_cxx::_Lock_policy)2>::
      reset<aws_tls_ctx,void(*)(aws_tls_ctx*)>
                ((__shared_ptr<aws_tls_ctx,(__gnu_cxx::_Lock_policy)2> *)this,paVar2,
                 aws_tls_ctx_release);
    }
  }
  bVar1 = std::__shared_ptr::operator_cast_to_bool((__shared_ptr *)this);
  if (!bVar1) {
    uVar3 = LastErrorOrUnknown();
    *(undefined4 *)(this + 8) = uVar3;
  }
  return this;
}
