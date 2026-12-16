// 功能：析构 AWSAuthSignerProvider 对象。
// 名称：~AWSAuthSignerProvider
// 地址：0x3a61f4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Auth::AWSAuthSignerProvider::~AWSAuthSignerProvider() */

AWSAuthSignerProvider * __thiscall
Aws::Auth::AWSAuthSignerProvider::~AWSAuthSignerProvider(AWSAuthSignerProvider *this)

{
  ~AWSAuthSignerProvider(this);
  operator_delete(this);
  return this;
}
