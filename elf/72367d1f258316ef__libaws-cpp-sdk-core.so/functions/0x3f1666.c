// 功能：取得对象地址。
// 名称：__addressof<Aws::Crt::MakeShared<Aws::Crt::Auth::CredentialsProvider,aws_credentials_provider*&,aws_allocator*&>(aws_allocator*,aws_credentials_provider*&,aws_allocator*&)::{lambda(Aws::Crt::Auth::CredentialsProvider*)#1}>
// 地址：0x3f1666
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Aws::Crt::MakeShared<Aws::Crt::Auth::CredentialsProvider, aws_credentials_provider*&,
   aws_allocator*&>(aws_allocator*, aws_credentials_provider*&,
   aws_allocator*&)::{lambda(Aws::Crt::Auth::CredentialsProvider*)#1}*
   std::__addressof<Aws::Crt::MakeShared<Aws::Crt::Auth::CredentialsProvider,
   aws_credentials_provider*&, aws_allocator*&>(aws_allocator*, aws_credentials_provider*&,
   aws_allocator*&)::{lambda(Aws::Crt::Auth::CredentialsProvider*)#1}>(Aws::Crt::MakeShared<Aws::Crt::Auth::CredentialsProvider,
   aws_credentials_provider*&, aws_allocator*&>(aws_allocator*, aws_credentials_provider*&,
   aws_allocator*&)::{lambda(Aws::Crt::Auth::CredentialsProvider*)#1}&) */

_lambda_Aws__Crt__Auth__CredentialsProvider___1_ *
std::
__addressof<Aws::Crt::MakeShared<Aws::Crt::Auth::CredentialsProvider,aws_credentials_provider*&,aws_allocator*&>(aws_allocator*,aws_credentials_provider*&,aws_allocator*&)::_lambda(Aws::Crt::Auth::CredentialsProvider*)_1_>
          (_lambda_Aws__Crt__Auth__CredentialsProvider___1_ *param_1)

{
  return param_1;
}
