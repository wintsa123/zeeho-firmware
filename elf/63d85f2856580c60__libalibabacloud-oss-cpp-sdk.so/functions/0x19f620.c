// 功能：析构 CredentialsProvider 对象。
// 名称：~CredentialsProvider
// 地址：0x19f620
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::CredentialsProvider::~CredentialsProvider() */

CredentialsProvider * __thiscall
AlibabaCloud::OSS::CredentialsProvider::~CredentialsProvider(CredentialsProvider *this)

{
  ~CredentialsProvider(this);
  operator_delete(this);
  return this;
}
