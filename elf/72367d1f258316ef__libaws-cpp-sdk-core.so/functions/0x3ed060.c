// 功能：构造 Credentials 对象。
// 名称：Credentials
// 地址：0x3ed060
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Crt::Auth::Credentials::Credentials(aws_credentials const*) */

Credentials * __thiscall
Aws::Crt::Auth::Credentials::Credentials(Credentials *this,aws_credentials *param_1)

{
  *(aws_credentials **)this = param_1;
  if (param_1 != (aws_credentials *)0x0) {
    aws_credentials_acquire(param_1);
  }
  return this;
}
