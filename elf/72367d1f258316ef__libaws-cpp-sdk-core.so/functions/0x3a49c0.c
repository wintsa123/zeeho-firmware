// 功能：Profile::SetCredentials：用给定 AWSCredentials 拷贝赋值 credentials 成员（+0x30）。
// 名称：SetCredentials
// 地址：0x3a49c0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Config::Profile::SetCredentials(Aws::Auth::AWSCredentials const&) */

void __thiscall Aws::Config::Profile::SetCredentials(Profile *this,AWSCredentials *param_1)

{
  Auth::AWSCredentials::operator=((AWSCredentials *)(this + 0x30),param_1);
  return;
}
