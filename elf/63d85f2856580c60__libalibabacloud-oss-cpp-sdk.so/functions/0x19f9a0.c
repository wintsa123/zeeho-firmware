// 功能：析构 SimpleCredentialsProvider 对象。
// 名称：~SimpleCredentialsProvider
// 地址：0x19f9a0
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::SimpleCredentialsProvider::~SimpleCredentialsProvider() */

SimpleCredentialsProvider * __thiscall
AlibabaCloud::OSS::SimpleCredentialsProvider::~SimpleCredentialsProvider
          (SimpleCredentialsProvider *this)

{
  ~SimpleCredentialsProvider(this);
  operator_delete(this);
  return this;
}
