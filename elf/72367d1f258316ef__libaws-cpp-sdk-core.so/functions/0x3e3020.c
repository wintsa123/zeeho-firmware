// 功能：析构 STSAssumeRoleWebIdentityCredentialsProvider 对象。
// 名称：~STSAssumeRoleWebIdentityCredentialsProvider
// 地址：0x3e3020
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Auth::STSAssumeRoleWebIdentityCredentialsProvider::~STSAssumeRoleWebIdentityCredentialsProvider()
    */

STSAssumeRoleWebIdentityCredentialsProvider * __thiscall
Aws::Auth::STSAssumeRoleWebIdentityCredentialsProvider::~STSAssumeRoleWebIdentityCredentialsProvider
          (STSAssumeRoleWebIdentityCredentialsProvider *this)

{
  ~STSAssumeRoleWebIdentityCredentialsProvider(this);
  operator_delete(this);
  return this;
}
