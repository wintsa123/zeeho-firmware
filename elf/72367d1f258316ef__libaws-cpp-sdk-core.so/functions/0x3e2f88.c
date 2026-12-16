// 功能：析构 SSOBearerTokenProvider 对象。
// 名称：~SSOBearerTokenProvider
// 地址：0x3e2f88
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Auth::SSOBearerTokenProvider::~SSOBearerTokenProvider() */

SSOBearerTokenProvider * __thiscall
Aws::Auth::SSOBearerTokenProvider::~SSOBearerTokenProvider(SSOBearerTokenProvider *this)

{
  ~SSOBearerTokenProvider(this);
  operator_delete(this);
  return this;
}
