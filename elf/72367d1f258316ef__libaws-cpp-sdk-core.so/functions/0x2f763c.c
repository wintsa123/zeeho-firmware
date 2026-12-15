// 功能：通过过程链接表转发对 std::__addressof 的调用。
// 名称：__addressof<Aws::Crt::MakeShared<Aws::Crt::Auth::CredentialsProvider,aws_credentials_provider*&,aws_allocator*&>(aws_allocator*,aws_credentials_provider*&,aws_allocator*&)::{lambda(Aws::Crt::Auth::CredentialsProvider*)#1}>
// 地址：0x2f763c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

_lambda_Aws__Crt__Auth__CredentialsProvider___1_ *
std::
__addressof<Aws::Crt::MakeShared<Aws::Crt::Auth::CredentialsProvider,aws_credentials_provider*&,aws_allocator*&>(aws_allocator*,aws_credentials_provider*&,aws_allocator*&)::_lambda(Aws::Crt::Auth::CredentialsProvider*)_1_>
          (_lambda_Aws__Crt__Auth__CredentialsProvider___1_ *param_1)

{
  _lambda_Aws__Crt__Auth__CredentialsProvider___1_ *p_Var1;

  p_Var1 = __addressof<Aws::Crt::MakeShared<Aws::Crt::Auth::CredentialsProvider,aws_credentials_provider*&,aws_allocator*&>(aws_allocator*,aws_credentials_provider*&,aws_allocator*&)::_lambda(Aws::Crt::Auth::CredentialsProvider*)_1_>
                     (param_1);
  return p_Var1;
}
